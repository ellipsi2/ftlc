// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// A resource compiler: the statements of a preprocessed resource script (.rc) as resources of the executable (see
// os/windows/rsrc.h). It takes what Microsoft's rc writes for ICON, CURSOR, BITMAP, RCDATA, HTML, MESSAGETABLE,
// FONT and user-defined resources (from a file or inline data), DIALOG, DIALOGEX, VERSIONINFO, STRINGTABLE and
// LANGUAGE. Text is UTF-8 (#pragma code_page(65001)) whatever the code page. MENU, MENUEX, ACCELERATORS and
// TOOLBAR are not taken.
#pragma once
#include "os/windows/rsrc.h"

namespace Ftl::Windows {

class RcCompiler {
   public:
    // text: the script after preprocessing, with the lines of included headers blanked (line k is line k of path).
    // dirs: where file names are looked for after the script's directory.
    RcCompiler(StringView text, String path, const Vec<String>& dirs, Vec<Resource>& out)
        : src_(text), path_(std::move(path)), dirs_(dirs), out_(out) {
        usize slash = path_.find_last_of("/\\");
        dir_ = slash == String::npos ? String(".") : path_.substr(0, slash);
    }

    void run() {
        next();
        while (tok_.kind != End) statement();
        for (auto& [key, strs] : strings_) {
            Resource r;
            r.type.id = 6, r.name.id = u16((key & 0xFFFF) + 1), r.lang = u16(key >> 16);
            for (const auto& s : strs) {
                put16(r.data, u16(s.size()));
                for (u16 c : s) put16(r.data, c);
            }
            add(std::move(r));
        }
    }

   private:
    enum Kind { End, Num, Str, Ident, Punct };
    struct Tok {
        Vec<u16> str;
        String text;  // identifier, or the punctuation
        Kind kind = End;
        u32 num = 0;
        u32 line = 1;
        bool lng = false;
    };
    struct Val {
        u32 v = 0;
        bool lng = false;
    };

    StringView src_;
    String path_, dir_;
    const Vec<String>& dirs_;
    Vec<Resource>& out_;
    usize at_ = 0;
    u32 line_ = 1;
    Tok tok_, ahead_;
    bool has_ahead_ = false;
    u16 lang_ = 0x409;
    u16 icon_id_ = 1, cursor_id_ = 1;
    // (lang << 16 | bundle) -> the 16 strings of the bundle
    OrderedMap<u32, Array<Vec<u16>, 16>> strings_;

    [[noreturn]] void fail(const String& what) { fatal("%s:%u: %s", path_.c_str(), tok_.line, what.c_str()); }
    static void put16(String& o, u16 v) { o.append(reinterpret_cast<const char*>(&v), 2); }
    static void put32(String& o, u32 v) { o.append(reinterpret_cast<const char*>(&v), 4); }
    static void pad4(String& o) { o.append((4 - o.size() % 4) % 4, '\0'); }
    static void put_wide(String& o, const Vec<u16>& s) {
        for (u16 c : s) put16(o, c);
        put16(o, 0);
    }

    static String upper(StringView s) {
        String r(s);
        for (char& c : r) c = c >= 'a' && c <= 'z' ? char(c - 32) : c;
        return r;
    }
    static Vec<u16> widen(StringView s) {
        Vec<u16> w;
        for (usize k = 0; k < s.size();) {
            u8 c = u8(s[k]);
            u32 cp = c, n = 0;
            if (c >= 0xF0 && c < 0xF8) cp = c & 7, n = 3;
            else if (c >= 0xE0) cp = c & 15, n = 2;
            else if (c >= 0xC0) cp = c & 31, n = 1;
            ++k;
            for (; n && k < s.size() && (u8(s[k]) & 0xC0) == 0x80; --n, ++k) cp = cp << 6 | (u8(s[k]) & 63);
            if (cp >= 0x10000) cp -= 0x10000, w.push_back(u16(0xD800 + (cp >> 10))), w.push_back(u16(0xDC00 + (cp & 1023)));
            else w.push_back(u16(cp));
        }
        return w;
    }

    // ---- tokens
    void lex(Tok& t) {
        for (;;) {
            while (at_ < src_.size() && (src_[at_] == ' ' || src_[at_] == '\t' || src_[at_] == '\r' || src_[at_] == '\n'
                                         || src_[at_] == '\f' || src_[at_] == '\v'))
                line_ += src_[at_++] == '\n';
            // Preprocessor lines left in the output (#pragma code_page, #line): skipped.
            if (at_ < src_.size() && src_[at_] == '#') {
                while (at_ < src_.size() && src_[at_] != '\n') ++at_;
                continue;
            }
            break;
        }
        t = Tok{};
        t.line = line_;
        if (at_ >= src_.size()) return;
        char c = src_[at_];
        bool wide = (c == 'L' || c == 'l') && at_ + 1 < src_.size() && src_[at_ + 1] == '"';
        if (c == '"' || wide) {
            at_ += wide ? 2 : 1;
            t.kind = Str;
            String bytes;
            for (;;) {
                if (at_ >= src_.size() || src_[at_] == '\n') fail("unterminated string");
                char d = src_[at_++];
                if (d == '"') {
                    if (at_ < src_.size() && src_[at_] == '"') {
                        bytes += '"', ++at_;
                        continue;
                    }
                    break;
                }
                if (d != '\\' || at_ >= src_.size()) {
                    bytes += d;
                    continue;
                }
                char e = src_[at_++];
                switch (e) {
                    case 'n': bytes += '\n'; break;
                    case 't': bytes += '\t'; break;
                    case 'r': bytes += '\r'; break;
                    case 'a': bytes += '\b'; break;
                    case '\\': bytes += '\\'; break;
                    case '"': bytes += '"'; break;
                    case '\'': bytes += '\''; break;
                    case 'x':
                    case 'X': {
                        u32 v = 0, n = 0;
                        for (; at_ < src_.size() && n < (wide ? 4u : 2u) && std::isxdigit(u8(src_[at_])); ++n, ++at_)
                            v = v * 16 + u32(std::isdigit(u8(src_[at_])) ? src_[at_] - '0' : (src_[at_] | 32) - 'a' + 10);
                        append_unit(bytes, v);
                        break;
                    }
                    default:
                        if (e >= '0' && e <= '7') {
                            u32 v = u32(e - '0');
                            for (u32 n = 1; n < 3 && at_ < src_.size() && src_[at_] >= '0' && src_[at_] <= '7'; ++n)
                                v = v * 8 + u32(src_[at_++] - '0');
                            append_unit(bytes, v);
                        } else {
                            bytes += '\\', bytes += e;
                        }
                }
            }
            t.lng = wide;
            t.str = widen(bytes);
            t.text = bytes;
            return;
        }
        if (std::isdigit(u8(c))) {
            usize s = at_;
            u64 v = 0;
            if (c == '0' && at_ + 1 < src_.size() && (src_[at_ + 1] | 32) == 'x') {
                at_ += 2;
                for (; at_ < src_.size() && std::isxdigit(u8(src_[at_])); ++at_)
                    v = v * 16 + u64(std::isdigit(u8(src_[at_])) ? src_[at_] - '0' : (src_[at_] | 32) - 'a' + 10);
            } else if (c == '0' && at_ + 1 < src_.size() && (src_[at_ + 1] | 32) == 'o') {
                at_ += 2;
                for (; at_ < src_.size() && src_[at_] >= '0' && src_[at_] <= '7'; ++at_) v = v * 8 + u64(src_[at_] - '0');
            } else {
                for (; at_ < src_.size() && std::isdigit(u8(src_[at_])); ++at_) v = v * 10 + u64(src_[at_] - '0');
            }
            for (; at_ < src_.size() && std::isalpha(u8(src_[at_])); ++at_)
                if ((src_[at_] | 32) == 'l') t.lng = true;
                else if ((src_[at_] | 32) != 'u') fail("bad number '" + String(src_.substr(s, at_ - s + 1)) + "'");
            t.kind = Num, t.num = u32(v);
            return;
        }
        if (std::isalpha(u8(c)) || c == '_') {
            usize s = at_;
            while (at_ < src_.size() && (std::isalnum(u8(src_[at_])) || src_[at_] == '_' || src_[at_] == '.')) ++at_;
            t.kind = Ident, t.text = String(src_.substr(s, at_ - s));
            return;
        }
        t.kind = Punct;
        for (StringView op : {"<<", ">>"})
            if (src_.substr(at_).starts_with(op)) {
                t.text = String(op), at_ += 2;
                return;
            }
        t.text = String(1, c), ++at_;
        if (c == '{') t.kind = Ident, t.text = "BEGIN";
        else if (c == '}') t.kind = Ident, t.text = "END";
    }
    static void append_unit(String& bytes, u32 v) {
        // A code unit given by number: stored as UTF-8 so that widen() gives it back.
        if (v < 0x80) bytes += char(v);
        else if (v < 0x800) bytes += char(0xC0 | v >> 6), bytes += char(0x80 | (v & 63));
        else bytes += char(0xE0 | v >> 12), bytes += char(0x80 | (v >> 6 & 63)), bytes += char(0x80 | (v & 63));
    }
    void next() {
        if (has_ahead_) tok_ = std::move(ahead_), has_ahead_ = false;
        else lex(tok_);
    }
    const Tok& peek() {
        if (!has_ahead_) lex(ahead_), has_ahead_ = true;
        return ahead_;
    }
    bool is_punct(char c) const { return tok_.kind == Punct && tok_.text.size() == 1 && tok_.text[0] == c; }
    bool accept_punct(char c) {
        if (!is_punct(c)) return false;
        next();
        return true;
    }
    bool is_word(StringView w) const { return tok_.kind == Ident && upper(tok_.text) == w; }
    bool accept_word(StringView w) {
        if (!is_word(w)) return false;
        next();
        return true;
    }
    void comma() { accept_punct(','); }
    String shown() const {
        switch (tok_.kind) {
            case End: return "the end of the file";
            case Num: return "'" + std::to_string(tok_.num) + "'";
            case Str: return "\"" + tok_.text + "\"";
            default: return "'" + tok_.text + "'";
        }
    }
    void expect_begin() {
        if (!accept_word("BEGIN")) fail("expected BEGIN or '{' but found " + shown());
    }
    Vec<u16> string() {
        if (tok_.kind != Str) fail("expected a string but found " + shown());
        Vec<u16> s = std::move(tok_.str);
        next();
        // Adjacent strings join.
        while (tok_.kind == Str) s.insert(s.end(), tok_.str.begin(), tok_.str.end()), next();
        return s;
    }

    // ---- numbers: rc's integer expressions (casts the headers wrap numbers in are skipped)
    bool starts_value() const {
        return tok_.kind == Num || is_punct('(') || is_punct('-') || is_punct('~') || is_punct('+') || is_punct('!')
            || is_word("NOT");
    }
    Val primary() {
        if (tok_.kind == Num) {
            Val v{tok_.num, tok_.lng};
            next();
            return v;
        }
        if (accept_punct('(')) {
            // A cast: '(' type-name words ['*'...] ')' before an operand.
            if (tok_.kind == Ident) {
                usize save_at = at_;
                u32 save_line = line_;
                Tok save_tok = tok_, save_ahead = ahead_;
                bool save_has = has_ahead_;
                while (tok_.kind == Ident || is_punct('*')) next();
                if (accept_punct(')') && starts_value()) return unary();
                at_ = save_at, line_ = save_line, tok_ = save_tok, ahead_ = save_ahead, has_ahead_ = save_has;
            }
            Val v = expr();
            if (!accept_punct(')')) fail("expected ')' but found " + shown());
            return v;
        }
        if (tok_.kind == Ident) fail("'" + tok_.text + "' is not a number: no #define gives it a value");
        fail("expected a number but found " + shown());
    }
    Val unary() {
        if (accept_punct('-')) {
            Val v = unary();
            return {u32(-v.v), v.lng};
        }
        if (accept_punct('+')) return unary();
        if (accept_punct('~') || accept_word("NOT")) {
            Val v = unary();
            return {~v.v, v.lng};
        }
        if (accept_punct('!')) {
            Val v = unary();
            return {u32(!v.v), v.lng};
        }
        return primary();
    }
    template <class Next>
    Val binary(Next sub, std::initializer_list<StringView> ops, auto apply) {
        Val v = sub();
        for (;;) {
            if (tok_.kind != Punct) return v;
            StringView op;
            for (StringView o : ops)
                if (tok_.text == o) op = o;
            if (op.empty()) return v;
            next();
            Val r = sub();
            v = {apply(op, v.v, r.v), v.lng || r.lng};
        }
    }
    Val mul() {
        return binary([&] { return unary(); }, {"*", "/", "%"}, [&](StringView op, u32 a, u32 b) {
            if (op != "*" && b == 0) fail("division by zero");
            return op == "*" ? a * b : op == "/" ? u32(i32(a) / i32(b)) : u32(i32(a) % i32(b));
        });
    }
    Val add() {
        return binary([&] { return mul(); }, {"+", "-"}, [](StringView op, u32 a, u32 b) { return op == "+" ? a + b : a - b; });
    }
    Val shift() {
        return binary([&] { return add(); }, {"<<", ">>"}, [](StringView op, u32 a, u32 b) { return op == "<<" ? a << (b & 31) : a >> (b & 31); });
    }
    Val band() {
        return binary([&] { return shift(); }, {"&"}, [](StringView, u32 a, u32 b) { return a & b; });
    }
    Val bxor() {
        return binary([&] { return band(); }, {"^"}, [](StringView, u32 a, u32 b) { return a ^ b; });
    }
    Val expr() {
        return binary([&] { return bxor(); }, {"|"}, [](StringView, u32 a, u32 b) { return a | b; });
    }
    u32 number() { return expr().v; }
    // A style: terms joined by '|' added to the default, and NOT terms taken from it.
    u32 style_expr(u32 v) {
        do {
            if (accept_word("NOT")) v &= ~bxor().v;
            else v |= bxor().v;
        } while (accept_punct('|'));
        return v;
    }

    // ---- names
    ResName name() {
        ResName n;
        if (tok_.kind == Str) n.name = string();
        else if (tok_.kind == Ident && !starts_value()) n.name = widen(upper(tok_.text)), next();
        else n.id = u16(number());
        return n;
    }
    // A control's text or a dialog's class: a string, or a number (0xFFFF then the number).
    void put_name(String& o, const ResName& n) {
        if (n.name.empty()) put16(o, 0xFFFF), put16(o, n.id);
        else put_wide(o, n.name);
    }

    // ---- files
    // A file name: a string, or a name not in quotes.
    Vec<u16> file_name() {
        if (tok_.kind == Ident) {
            Vec<u16> n = widen(tok_.text);
            next();
            return n;
        }
        return string();
    }
    String file(const Vec<u16>& wname) {
        String name;
        for (u16 c : wname) append_unit(name, c);
        Vec<String> tries;
        bool absolute = name.starts_with('/') || (name.size() > 2 && name[1] == ':');
        if (absolute) tries.push_back(name);
        else {
            tries.push_back(dir_ + "/" + name);
            for (const String& d : dirs_) tries.push_back(d + "/" + name);
            tries.push_back(name);
        }
        for (String& p : tries) {
            for (char& c : p) c = c == '\\' ? '/' : c;
            String data;
            if (read_regular_file(p, data)) {
                Track::read(p, data);
                return data;
            }
        }
        fail("cannot read '" + name + "'");
    }

    void add(Resource r) {
        for (const Resource& o : out_)
            if (o.type == r.type && o.name == r.name && o.lang == r.lang) fail("a resource of this type and name is defined twice");
        out_.push_back(std::move(r));
    }
    Resource make(u16 type, const ResName& n) {
        Resource r;
        r.type.id = type, r.name = n, r.lang = lang_;
        return r;
    }

    // Statements between a resource's type and its BEGIN that change only that resource.
    void options(u16& lang) {
        static constexpr StringView memory[] = {"MOVEABLE", "FIXED", "PURE", "IMPURE", "PRELOAD", "LOADONCALL", "DISCARDABLE",
                                                 "SHARED", "NONSHARED"};
        for (;;) {
            bool skipped = false;
            for (StringView m : memory) skipped |= accept_word(m);
            if (skipped) continue;
            if (accept_word("LANGUAGE")) {
                u32 p = number();
                comma();
                lang = u16(number() << 10 | p);
            } else if (accept_word("CHARACTERISTICS") || accept_word("VERSION")) {
                number();
            } else {
                return;
            }
        }
    }

    void statement() {
        if (accept_word("LANGUAGE")) {
            u32 p = number();
            comma();
            lang_ = u16(number() << 10 | p);
            return;
        }
        if (accept_word("STRINGTABLE")) return string_table();
        if (accept_word("VERSION") || accept_word("CHARACTERISTICS")) {
            number();
            return;
        }
        ResName n = name();
        if (tok_.kind == End) fail("expected a resource type after the name");
        u16 lang = lang_;
        auto from_file_or_data = [&](u16 type_id, const ResName* type) {
            Resource r = make(type_id, n);
            if (type) r.type = *type;
            options(lang);
            r.lang = lang;
            if (!is_word("BEGIN")) r.data = file(file_name());
            else r.data = raw_data();
            add(std::move(r));
        };
        if (tok_.kind == Ident) {
            String w = upper(tok_.text);
            auto simple = [&](StringView k, u16 id) {
                if (w != k) return false;
                next();
                from_file_or_data(id, nullptr);
                return true;
            };
            if (w == "ICON" || w == "CURSOR") {
                next();
                options(lang);
                return icon_group(n, w == "CURSOR", lang);
            }
            if (w == "BITMAP") {
                next();
                options(lang);
                Resource r = make(2, n);
                r.lang = lang;
                String d = file(file_name());
                // Without its BITMAPFILEHEADER.
                if (d.size() < 14 || d[0] != 'B' || d[1] != 'M') fail("not a .bmp file");
                r.data = d.substr(14);
                return add(std::move(r));
            }
            if (simple("RCDATA", 10) || simple("HTML", 23) || simple("MESSAGETABLE", 11) || simple("FONT", 8)
                || simple("MANIFEST", 24))
                return;
            if (w == "DIALOG" || w == "DIALOGEX") {
                next();
                return dialog(n, w == "DIALOGEX");
            }
            if (w == "VERSIONINFO") {
                next();
                return version_info(n);
            }
            for (StringView k : {"MENU", "MENUEX", "ACCELERATORS", "TOOLBAR", "DLGINCLUDE", "TEXTINCLUDE"})
                if (w == k) fail("FTLC's resource compiler does not take " + w + " resources");
        }
        // A user-defined type: a number, a name or a string.
        ResName type = name();
        from_file_or_data(0, &type);
    }

    // Inline data: numbers (a WORD, or a DWORD with L), strings (narrow: their bytes; L"": UTF-16), no terminators.
    String raw_data() {
        expect_begin();
        String d;
        while (!accept_word("END")) {
            if (tok_.kind == End) fail("expected END");
            if (tok_.kind == Str) {
                if (tok_.lng)
                    for (u16 c : tok_.str) put16(d, c);
                else d += tok_.text;
                next();
            } else {
                Val v = expr();
                if (v.lng) put32(d, v.v);
                else put16(d, u16(v.v));
            }
            comma();
        }
        return d;
    }

    void icon_group(const ResName& n, bool cursor, u16 lang) {
        String f = file(file_name());
        auto le16 = [&](usize at) { return u16(u8(f[at]) | u8(f[at + 1]) << 8); };
        auto le32 = [&](usize at) { return u32(le16(at)) | u32(le16(at + 2)) << 16; };
        if (f.size() < 6 || le16(0) != 0 || le16(2) != (cursor ? 2 : 1)) fail(cursor ? "not a .cur file" : "not a .ico file");
        u16 count = le16(4);
        if (f.size() < 6 + 16u * count) fail("truncated icon file");
        Resource group = make(cursor ? 12 : 14, n);
        group.lang = lang;
        put16(group.data, 0), put16(group.data, cursor ? 2 : 1), put16(group.data, count);
        for (u16 k = 0; k < count; ++k) {
            usize e = 6 + 16 * k;
            u8 w = u8(f[e]), h = u8(f[e + 1]), colors = u8(f[e + 2]);
            u16 planes = le16(e + 4), bits = le16(e + 6);
            u32 size = le32(e + 8), at = le32(e + 12);
            if (u64(at) + size > f.size() || size < 8) fail("truncated icon file");
            String image = f.substr(at, size);
            // The directory takes its planes and bit count from the image: a BITMAPINFOHEADER's, or 1 and 32 for a PNG.
            if (!cursor) {
                if (le32(at) == 40) planes = le16(at + 12), bits = le16(at + 14);
                else planes = 1, bits = 32;
            }
            u16 id = cursor ? cursor_id_++ : icon_id_++;
            Resource single;
            single.type.id = cursor ? 1 : 3, single.name.id = id, single.lang = lang;
            if (cursor) put16(single.data, planes), put16(single.data, bits);  // the hot spot
            single.data += image;
            add(std::move(single));
            if (cursor) {
                put16(group.data, w), put16(group.data, u16(h * 2)), put16(group.data, 1);
                put16(group.data, le32(at) == 40 ? le16(at + 14) : 32), put32(group.data, size + 4);
            } else {
                group.data += char(w), group.data += char(h), group.data += char(colors), group.data += '\0';
                put16(group.data, planes), put16(group.data, bits), put32(group.data, size);
            }
            put16(group.data, id);
        }
        add(std::move(group));
    }

    void string_table() {
        u16 lang = lang_;
        options(lang);
        expect_begin();
        while (!accept_word("END")) {
            if (tok_.kind == End) fail("expected END");
            u32 id = number() & 0xFFFF;
            comma();
            Vec<u16> s = string();
            Array<Vec<u16>, 16>& bundle = strings_[u32(lang) << 16 | id >> 4];
            if (!bundle[id & 15].empty()) fail("string " + std::to_string(id) + " is defined twice");
            bundle[id & 15] = std::move(s);
        }
    }

    // ---- DIALOG, DIALOGEX
    void dialog(const ResName& n, bool ex) {
        u16 lang = lang_;
        options(lang);
        i32 x = i32(number());
        comma();
        i32 y = i32(number());
        comma();
        i32 cx = i32(number());
        comma();
        i32 cy = i32(number());
        u32 help = 0;
        if (ex && accept_punct(',')) help = number();
        bool has_style = false, has_font = false;
        u32 style = 0, exstyle = 0, font_size = 0, weight = 0, italic = 0, charset = 1;
        Vec<u16> caption, face;
        ResName menu, cls;
        bool has_menu = false, has_cls = false;
        for (;;) {
            if (accept_word("STYLE")) has_style = true, style = number();
            else if (accept_word("EXSTYLE")) exstyle = number();
            else if (accept_word("CAPTION")) caption = string();
            else if (accept_word("FONT")) {
                has_font = true;
                font_size = number();
                comma();
                face = string();
                if (ex && accept_punct(',')) {
                    weight = number();
                    if (accept_punct(',')) italic = number();
                    if (accept_punct(',')) charset = number();
                }
            } else if (accept_word("MENU")) has_menu = true, menu = name();
            else if (accept_word("CLASS")) has_cls = true, cls = name();
            else if (accept_word("LANGUAGE")) {
                u32 p = number();
                comma();
                lang = u16(number() << 10 | p);
            } else if (accept_word("CHARACTERISTICS") || accept_word("VERSION")) number();
            else break;
        }
        u32 used = has_style ? style : 0x80880000u;  // WS_POPUP | WS_BORDER | WS_SYSMENU
        used = has_font ? used | 0x40 : used & ~0x40u;  // DS_SETFONT
        if (!caption.empty()) used |= 0x00C00000;  // WS_CAPTION
        Resource r = make(5, n);
        r.lang = lang;
        String& d = r.data;
        if (ex) put16(d, 1), put16(d, 0xFFFF), put32(d, help), put32(d, exstyle), put32(d, used);
        else put32(d, used), put32(d, exstyle);
        usize count_at = d.size();
        put16(d, 0), put16(d, u16(x)), put16(d, u16(y)), put16(d, u16(cx)), put16(d, u16(cy));
        if (has_menu) put_name(d, menu);
        else put16(d, 0);
        if (has_cls) put_name(d, cls);
        else put16(d, 0);
        put_wide(d, caption);
        if (has_font) {
            put16(d, u16(font_size));
            if (ex) put16(d, u16(weight)), d += char(italic), d += char(charset);
            put_wide(d, face);
        }
        expect_begin();
        u16 count = 0;
        while (!accept_word("END")) {
            if (tok_.kind == End) fail("expected END");
            control(d, ex);
            ++count;
        }
        std::memcpy(d.data() + count_at, &count, 2);
        add(std::move(r));
    }

    void control(String& d, bool ex) {
        struct Info {
            StringView word;
            u32 style;
            u16 cls;  // 0: CONTROL names its class
            bool text;
        };
        static constexpr Info infos[] = {
            {"LTEXT", 0x50020000, 0x82, true},          {"CTEXT", 0x50020001, 0x82, true},
            {"RTEXT", 0x50020002, 0x82, true},          {"ICON", 0x50000003, 0x82, true},
            {"PUSHBUTTON", 0x50010000, 0x80, true},     {"DEFPUSHBUTTON", 0x50010001, 0x80, true},
            {"AUTO3STATE", 0x50010006, 0x80, true},     {"AUTOCHECKBOX", 0x50010003, 0x80, true},
            {"AUTORADIOBUTTON", 0x50000009, 0x80, true}, {"CHECKBOX", 0x50010002, 0x80, true},
            {"GROUPBOX", 0x50000007, 0x80, true},       {"RADIOBUTTON", 0x50000004, 0x80, true},
            {"STATE3", 0x50010005, 0x80, true},         {"PUSHBOX", 0x5001000A, 0x80, true},
            {"EDITTEXT", 0x50810000, 0x81, false},      {"COMBOBOX", 0x50000000, 0x85, false},
            {"LISTBOX", 0x50800001, 0x83, false},       {"SCROLLBAR", 0x50000000, 0x84, false},
            {"CONTROL", 0x50000000, 0, true},
        };
        const Info* info = nullptr;
        if (tok_.kind == Ident)
            for (const Info& i : infos)
                if (upper(tok_.text) == i.word) info = &i;
        if (!info) fail("expected a control but found " + shown());
        bool icon = info->word == "ICON", generic = info->cls == 0;
        next();
        ResName text;
        bool text_string = false;
        if (info->text) {
            if (tok_.kind == Str) text.name = string(), text_string = true;
            else text = name();
            comma();
        }
        u32 id = number();
        comma();
        ResName cls;
        u32 style = info->style, exstyle = 0, help = 0;
        if (generic) {
            cls = name();
            comma();
            style = style_expr(info->style);
            comma();
        }
        i32 x = i32(number());
        comma();
        i32 y = i32(number());
        i32 cx = 0, cy = 0;
        bool sized = !icon || is_punct(',');
        if (sized) {
            comma();
            cx = i32(number());
            comma();
            cy = i32(number());
        }
        if (!generic && accept_punct(',')) style = style_expr(info->style);
        if (accept_punct(',')) exstyle = number();
        if (ex && accept_punct(',')) help = number();
        if (is_word("BEGIN")) raw_data();  // creation data: not kept
        if (!generic) cls.id = info->cls;
        else if (!cls.name.empty()) {
            static constexpr Pair<StringView, u16> known[] = {{"BUTTON", 0x80}, {"EDIT", 0x81}, {"STATIC", 0x82},
                                                               {"LISTBOX", 0x83}, {"SCROLLBAR", 0x84}, {"COMBOBOX", 0x85}};
            String narrow;
            for (u16 c : cls.name) narrow += c < 0x80 ? char(c) : '?';
            for (auto [k, ord] : known)
                if (upper(narrow) == k) cls = ResName{ord, {}};
        }
        d.append((4 - d.size() % 4) % 4, '\0');
        if (ex) put32(d, help), put32(d, exstyle), put32(d, style);
        else put32(d, style), put32(d, exstyle);
        put16(d, u16(x)), put16(d, u16(y)), put16(d, u16(cx)), put16(d, u16(cy));
        if (ex) put32(d, id);
        else put16(d, u16(id));
        put_name(d, cls);
        if (!info->text) put16(d, 0);
        else if (text_string) put_wide(d, text.name);
        else put_name(d, text);
        put16(d, 0);
    }

    // ---- VERSIONINFO
    void version_info(const ResName& n) {
        u16 lang = lang_;
        u32 fixed[13] = {0xFEEF04BD, 0x10000};
        for (;;) {
            options(lang);
            auto version = [&](usize at) {
                u32 v[4] = {};
                for (int k = 0; k < 4; ++k) {
                    v[k] = number() & 0xFFFF;
                    if (k < 3 && !accept_punct(',')) break;
                }
                fixed[at] = v[0] << 16 | v[1], fixed[at + 1] = v[2] << 16 | v[3];
            };
            if (accept_word("FILEVERSION")) version(2);
            else if (accept_word("PRODUCTVERSION")) version(4);
            else if (accept_word("FILEFLAGSMASK")) fixed[6] = number();
            else if (accept_word("FILEFLAGS")) fixed[7] = number();
            else if (accept_word("FILEOS")) fixed[8] = number();
            else if (accept_word("FILETYPE")) fixed[9] = number();
            else if (accept_word("FILESUBTYPE")) fixed[10] = number();
            else break;
        }
        Resource r = make(16, n);
        r.lang = lang;
        String& d = r.data;
        put16(d, 0), put16(d, 52), put16(d, 0);
        put_wide(d, widen("VS_VERSION_INFO"));
        pad4(d);
        for (u32 v : fixed) put32(d, v);
        pad4(d);
        version_block_body(d);
        u16 len = u16(d.size());
        std::memcpy(d.data(), &len, 2);
        add(std::move(r));
    }
    // The statements of a BEGIN ... END.
    void version_block_body(String& d) {
        expect_begin();
        while (!accept_word("END")) {
            if (tok_.kind == End) fail("expected END");
            if (accept_word("BLOCK")) {
                Vec<u16> key = string();
                pad4(d);
                usize at = d.size();
                put16(d, 0), put16(d, 0), put16(d, 1);
                put_wide(d, key);
                pad4(d);
                version_block_body(d);
                u16 len = u16(d.size() - at);
                std::memcpy(d.data() + at, &len, 2);
            } else if (accept_word("VALUE")) {
                Vec<u16> key = string();
                // Items: numbers, or strings (a group of adjacent strings ends with a NUL unless it is empty).
                Vec<Val> nums;
                Vec<Vec<u16>> groups;
                bool strings = false, numbers = false;
                while (accept_punct(',')) {
                    if (tok_.kind == Str) strings = true, groups.push_back(string());
                    else numbers = true, nums.push_back(expr());
                }
                if (strings && numbers) fail("a VALUE takes either strings or numbers");
                pad4(d);
                usize at = d.size();
                put16(d, 0), put16(d, 0), put16(d, strings ? 1 : 0);
                put_wide(d, key);
                pad4(d);
                usize data = d.size();
                for (const Val& v : nums)
                    if (v.lng) put32(d, v.v);
                    else put16(d, u16(v.v));
                for (const Vec<u16>& g : groups)
                    if (!g.empty() && !(g.size() == 1 && g[0] == 0)) put_wide(d, g);
                u16 len = u16(d.size() - at), vlen = u16(strings ? (d.size() - data) / 2 : d.size() - data);
                std::memcpy(d.data() + at, &len, 2), std::memcpy(d.data() + at + 2, &vlen, 2);
            } else {
                fail("expected BLOCK or VALUE but found " + shown());
            }
        }
    }
};

// The lines of a preprocessed script that come from the script itself (not from the headers it includes), each at
// its own line number.
inline String rc_own_lines(StringView pp, StringView path) {
    String out;
    u32 line = 1, want = 1;
    bool own = true;
    for (StringView l : split(pp, '\n')) {
        if (l.starts_with("# ") && l.size() > 2 && l[2] >= '0' && l[2] <= '9') {
            want = u32(std::strtoul(String(l.substr(2)).c_str(), nullptr, 10));
            usize q = l.find('"');
            usize e = q == StringView::npos ? q : l.find('"', q + 1);
            own = q != StringView::npos && e != StringView::npos && l.substr(q + 1, e - q - 1) == path;
            continue;
        }
        // The headers of the C library the preprocessor names rather than expands, written before the first token.
        if (l.starts_with("#include <")) continue;
        if (own) {
            for (; line < want; ++line) out += '\n';
            out += l, out += '\n', ++line;
        }
        ++want;
    }
    return out;
}

}
