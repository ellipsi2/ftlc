// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// The functions a Windows DLL exports, read from its import library (an MSVC .lib), a module-definition file (.def)
// or the DLL itself, for an x64-windows program that calls them: a declaration without a body whose name a DLL
// exports is imported from that DLL by name (see Parser::declaration_attrs).

namespace Ftl::Windows {

// name -> DLL file name
using DllExports = UnorderedMap<String, String>;

inline u16 le16(const String& d, usize at) { return u16(u8(d[at]) | u8(d[at + 1]) << 8); }
inline u32 le32(const String& d, usize at) { return u32(le16(d, at)) | u32(le16(d, at + 2)) << 16; }

// An archive's members: the short import objects of an MSVC import library (one per function), or the objects of
// the long import format (dlltool's, as in MinGW's lib*.dll.a).
inline bool read_import_library(const String& d, DllExports& out, String& why) {
    usize n = 0;
    for (usize at = 8; at + 60 <= d.size();) {
        usize size = 0;
        for (usize k = 48; k < 58 && d[at + k] >= '0' && d[at + k] <= '9'; ++k) size = size * 10 + usize(d[at + k] - '0');
        usize body = at + 60;
        if (body + size > d.size()) break;
        // IMPORT_OBJECT_HEADER: Sig1 0, Sig2 0xFFFF, Version, Machine, TimeDateStamp, SizeOfData, Ordinal, Type
        if (size >= 20 && le16(d, body) == 0 && le16(d, body + 2) == 0xFFFF) {
            u16 info = le16(d, body + 18);
            u32 type = info & 3, name_type = (info >> 2) & 7;
            usize s = body + 20, e = d.find('\0', s);
            if (e == String::npos || e >= body + size) break;
            String symbol = d.substr(s, e - s);
            usize de = d.find('\0', e + 1);
            if (de == String::npos || de >= body + size) break;
            String dll = d.substr(e + 1, de - e - 1);
            String name = symbol;
            if (name_type == 2 || name_type == 3) {
                usize skip = 0;
                while (skip < name.size() && (name[skip] == '?' || name[skip] == '@' || name[skip] == '_')) ++skip;
                name = name.substr(skip);
                if (name_type == 3) name = name.substr(0, name.find('@'));
            } else if (name_type == 4) {
                usize xe = d.find('\0', de + 1);
                if (xe != String::npos && xe < body + size) name = d.substr(de + 1, xe - de - 1);
            }
            // Type 0 is code; data and const exports are variables, which a program cannot import.
            if (type == 0 && name_type != 0 && name == symbol) out.try_emplace(symbol, dll), ++n;
        }
        at = body + size + (size & 1);
    }
    if (n) return true;
    // The long import format (dlltool's, as in MinGW's lib*.dll.a): an object per function defines <name> and
    // __imp_<name> (a variable only __imp_<name>), and one object holds the DLL's name in .idata$7. The archive's
    // first member lists the symbols.
    if (d.size() < 68 || d[8] != '/' || d[9] != ' ') {
        why = "it is no import library";
        return false;
    }
    usize size = 0;
    for (usize k = 48; k < 58 && d[8 + k] >= '0' && d[8 + k] <= '9'; ++k) size = size * 10 + usize(d[8 + k] - '0');
    usize body = 68, end = min(d.size(), body + size);
    if (body + 4 > end) return why = "its symbol table is damaged", false;
    u32 count = u32(u8(d[body])) << 24 | u32(u8(d[body + 1])) << 16 | u32(u8(d[body + 2])) << 8 | u8(d[body + 3]);
    usize s = body + 4 + 4 * usize(count);
    UnorderedSet<String> symbols;
    for (u32 k = 0; k < count && s < end; ++k) {
        usize e = d.find('\0', s);
        if (e == String::npos || e > end) break;
        symbols.insert(d.substr(s, e - s));
        s = e + 1;
    }
    String dll;
    for (usize at = d.find(".dll"), lim = d.size(); at != String::npos && dll.empty(); at = d.find(".dll", at + 1)) {
        if (at + 4 >= lim || d[at + 4] != '\0') continue;
        usize b = at;
        while (b > 0 && (isalnum(u8(d[b - 1])) || d[b - 1] == '-' || d[b - 1] == '_' || d[b - 1] == '.')) --b;
        if (b < at) dll = d.substr(b, at + 4 - b);
    }
    if (dll.empty()) return why = "it names no DLL", false;
    for (const String& x : symbols)
        if (!x.starts_with("__imp_") && !x.starts_with("_head_") && symbols.contains("__imp_" + x)) out.try_emplace(x, dll), ++n;
    if (!n) why = "it imports no functions";
    return n != 0;
}

// The export directory of a PE image: each exported name whose address is in an executable section.
inline bool read_dll_image(const String& d, const String& file_name, DllExports& out, String& why) {
    if (d.size() < 64 || d[0] != 'M' || d[1] != 'Z') return why = "not a PE image", false;
    usize pe = le32(d, 60);
    if (pe + 24 > d.size() || d.compare(pe, 4, String("PE\0\0", 4)) != 0) return why = "not a PE image", false;
    u16 sections = le16(d, pe + 6), opt_size = le16(d, pe + 20);
    usize opt = pe + 24;
    if (opt + opt_size > d.size() || le16(d, opt) != 0x20B) return why = "not a 64-bit PE image", false;
    if (opt_size < 112 + 8) return why = "it has no export directory", false;
    u32 dir_rva = le32(d, opt + 112), dir_size = le32(d, opt + 116);
    usize sect = opt + opt_size;
    auto offset_of = [&](u32 rva, bool* code) -> usize {
        for (u16 k = 0; k < sections; ++k) {
            usize h = sect + 40 * usize(k);
            if (h + 40 > d.size()) break;
            u32 va = le32(d, h + 12), vsize = max(le32(d, h + 8), le32(d, h + 16)), raw = le32(d, h + 20);
            if (rva >= va && rva < va + vsize) {
                if (code) *code = (le32(d, h + 36) & 0x20000020) != 0;
                return raw + (rva - va);
            }
        }
        return SIZE_MAX;
    };
    usize ed = dir_rva ? offset_of(dir_rva, nullptr) : SIZE_MAX;
    if (ed == SIZE_MAX || ed + 40 > d.size()) return why = "it exports nothing", false;
    u32 names = le32(d, ed + 24);
    usize funcs = offset_of(le32(d, ed + 28), nullptr), name_ptrs = offset_of(le32(d, ed + 32), nullptr),
          ords = offset_of(le32(d, ed + 36), nullptr);
    if (funcs == SIZE_MAX || name_ptrs == SIZE_MAX || ords == SIZE_MAX) return why = "its export directory is damaged", false;
    usize n = 0;
    for (u32 k = 0; k < names && name_ptrs + 4 * k + 4 <= d.size() && ords + 2 * k + 2 <= d.size(); ++k) {
        usize s = offset_of(le32(d, name_ptrs + 4 * k), nullptr);
        if (s == SIZE_MAX || s >= d.size()) continue;
        String name(d.c_str() + s, strnlen(d.c_str() + s, d.size() - s));
        u32 rva = le32(d, funcs + 4 * usize(le16(d, ords + 2 * k)));
        bool code = false;
        // An address inside the export directory names a forwarder ("OTHER.name"), which is a function.
        bool forwarder = rva >= dir_rva && rva < dir_rva + dir_size;
        if (forwarder || (offset_of(rva, &code) != SIZE_MAX && code)) out.try_emplace(name, file_name), ++n;
    }
    if (!n) why = "it exports no functions";
    return n != 0;
}

// A module-definition file: LIBRARY <dll> and the names under EXPORTS (DATA ones are variables).
inline bool read_module_definition(const String& d, const String& file_name, DllExports& out, String& why) {
    String dll;
    bool exports = false;
    usize n = 0;
    for (usize at = 0; at < d.size();) {
        usize e = d.find('\n', at);
        if (e == String::npos) e = d.size();
        String line = d.substr(at, e - at);
        at = e + 1;
        if (usize c = line.find(';'); c != String::npos) line.resize(c);
        Vec<String> words;
        for (usize k = 0; k < line.size();) {
            while (k < line.size() && (line[k] == ' ' || line[k] == '\t' || line[k] == '\r')) ++k;
            usize s = k;
            while (k < line.size() && line[k] != ' ' && line[k] != '\t' && line[k] != '\r') ++k;
            if (k > s) words.push_back(line.substr(s, k - s));
        }
        if (words.empty()) continue;
        if (words[0] == "LIBRARY" || words[0] == "NAME") {
            exports = false;
            if (words.size() > 1) {
                dll = words[1];
                if (dll.size() > 1 && dll.front() == '"') dll = dll.substr(1, dll.size() - 2);
                if (dll.find('.') == String::npos) dll += ".dll";
            }
        } else if (words[0] == "EXPORTS") {
            exports = true;
        } else if (exports && !std::ranges::any_of(words, [](const String& w) { return w == "DATA"; })) {
            String name = words[0].substr(0, words[0].find('='));
            if (!name.empty() && name[0] != '@') out.try_emplace(name, dll.empty() ? file_name : dll), ++n;
        }
    }
    if (!n) why = "it exports no functions";
    return n != 0;
}

inline String base_name(const String& path) {
    usize s = path.find_last_of("/\\");
    return s == String::npos ? path : path.substr(s + 1);
}

// Reads the functions an import library, module-definition file or DLL names; false (with why) when it cannot.
inline bool read_dll_exports(const String& path, DllExports& out, String& why) {
    String d;
    if (!read_regular_file(path, d)) return why = "it cannot be read", false;
    if (d.starts_with("!<arch>\n")) return read_import_library(d, out, why);
    if (d.starts_with("MZ")) {
        String name = base_name(path);
        return read_dll_image(d, name, out, why);
    }
    String stem = base_name(path);
    stem = stem.substr(0, stem.rfind('.')) + ".dll";
    return read_module_definition(d, stem, out, why);
}

inline bool is_dll_input(StringView p) {
    auto ends = [&](StringView s) {
        if (p.size() < s.size()) return false;
        for (usize k = 0; k < s.size(); ++k)
            if ((p[p.size() - s.size() + k] | 0x20) != s[k]) return false;
        return true;
    };
    return ends(".lib") || ends(".dll") || ends(".def");
}

// Libraries of Windows itself: its headers name the DLL of each function, so -l<name> needs nothing.
inline bool system_library(StringView n) {
    String low;
    for (char c : n) low += char(c >= 'A' && c <= 'Z' ? c + 32 : c);
    if (low.ends_with(".lib")) low.resize(low.size() - 4);
    static constexpr StringView names[] = {
        "kernel32", "user32", "gdi32", "advapi32", "shell32", "ole32", "oleaut32", "uuid", "comctl32", "comdlg32",
        "ws2_32", "wsock32", "winmm", "iphlpapi", "crypt32", "bcrypt", "ncrypt", "d3d11", "d3d12", "dxgi", "dxguid",
        "d3dcompiler", "avrt", "shcore", "dnsapi", "secur32", "version", "winhttp", "wininet", "ntdll", "psapi",
        "dbghelp", "userenv", "setupapi", "mswsock", "rpcrt4", "shlwapi", "imm32", "dwmapi", "uxtheme", "mfplat",
        "mfuuid", "ksuser", "credui", "netapi32", "wtsapi32", "powrprof", "hid", "xinput", "dinput8", "winspool",
        "propsys", "runtimeobject", "synchronization", "msvcrt", "ucrt", "vcruntime"};
    for (StringView s : names)
        if (low == s) return true;
    return false;
}

}
