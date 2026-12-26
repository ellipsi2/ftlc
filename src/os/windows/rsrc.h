// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// The resources of an x64-windows executable (compiled from .rc scripts and .manifest files, see os/windows/rc.h)
// and the .rsrc section that holds them.
#pragma once

namespace Ftl::Windows {

// A resource type or name: a number, or a string (then id is unused).
struct ResName {
    u16 id = 0;
    Vec<u16> name;
    bool operator==(const ResName&) const = default;
};

struct Resource {
    ResName type, name;
    u16 lang = 0;
    String data;
};

// The resources of the executable being linked.
inline Vec<Resource> pe_resources;

// The .rsrc section at rva: the type / name / language directory tree (named entries first, in order of their
// UTF-16 code units, then numbered ones in ascending order), its data entries, the names, then the data.
inline String rsrc_section(const Vec<Resource>& res, u32 rva) {
    auto less = [](const ResName& a, const ResName& b) {
        if (a.name.empty() != b.name.empty()) return !a.name.empty();
        if (!a.name.empty()) return std::lexicographical_compare(a.name.begin(), a.name.end(), b.name.begin(), b.name.end());
        return a.id < b.id;
    };
    Vec<const Resource*> order;
    for (const Resource& r : res) order.push_back(&r);
    std::stable_sort(order.begin(), order.end(), [&](const Resource* a, const Resource* b) {
        if (!(a->type == b->type)) return less(a->type, b->type);
        if (!(a->name == b->name)) return less(a->name, b->name);
        return a->lang < b->lang;
    });
    // Groups at each level: [first, end) ranges of order.
    struct Dir {
        usize first, end;
        u32 at = 0;
    };
    auto group = [&](usize first, usize end, auto key) {
        Vec<Dir> out;
        for (usize k = first; k < end;) {
            usize e = k + 1;
            while (e < end && key(order[e]) == key(order[k])) ++e;
            out.push_back({k, e});
            k = e;
        }
        return out;
    };
    auto type_of = [](const Resource* r) -> const ResName& { return r->type; };
    auto name_of = [](const Resource* r) -> const ResName& { return r->name; };
    Vec<Dir> types = group(0, order.size(), type_of);
    Vec<Vec<Dir>> names;
    for (const Dir& t : types) names.push_back(group(t.first, t.end, name_of));
    // Layout: the root directory, the type directories (one per type, listing names), the name directories (one per
    // name, listing languages), the data entries, the strings, the data.
    auto dir_size = [](usize entries) { return u32(16 + 8 * entries); };
    u32 size = dir_size(types.size());
    for (usize t = 0; t < types.size(); ++t) types[t].at = size, size += dir_size(names[t].size());
    for (Vec<Dir>& ns : names)
        for (Dir& n : ns) n.at = size, size += dir_size(n.end - n.first);
    u32 entries = size;
    size += u32(16 * order.size());
    String out(size, '\0');
    auto put16 = [&](usize at, u16 v) { std::memcpy(out.data() + at, &v, 2); };
    auto put32 = [&](usize at, u32 v) { std::memcpy(out.data() + at, &v, 4); };
    UnorderedMap<String, u32> strings;
    auto string_at = [&](const Vec<u16>& s) {
        String key(reinterpret_cast<const char*>(s.data()), 2 * s.size());
        auto [it, fresh] = strings.try_emplace(key, 0);
        if (fresh) {
            it->second = u32(out.size());
            u16 n = u16(s.size());
            out.append(reinterpret_cast<const char*>(&n), 2);
            out += key;
        }
        return it->second;
    };
    auto directory = [&](u32 at, const Vec<Pair<const ResName*, u32>>& items) {
        u16 named = 0;
        for (const auto& [n, to] : items) named += !n->name.empty();
        put16(at + 12, named), put16(at + 14, u16(items.size() - named));
        for (usize k = 0; k < items.size(); ++k) {
            const ResName& n = *items[k].first;
            put32(at + 16 + 8 * k, n.name.empty() ? n.id : 0x80000000u | string_at(n.name));
            put32(at + 20 + 8 * k, items[k].second);
        }
    };
    Vec<Pair<const ResName*, u32>> items;
    for (usize t = 0; t < types.size(); ++t) items.push_back({&order[types[t].first]->type, 0x80000000u | types[t].at});
    directory(0, items);
    Vec<ResName> langs(order.size());
    for (usize t = 0; t < types.size(); ++t) {
        items.clear();
        for (const Dir& n : names[t]) items.push_back({&order[n.first]->name, 0x80000000u | n.at});
        directory(types[t].at, items);
        for (const Dir& n : names[t]) {
            items.clear();
            for (usize k = n.first; k < n.end; ++k) {
                langs[k].id = order[k]->lang;
                items.push_back({&langs[k], u32(entries + 16 * k)});
            }
            directory(n.at, items);
        }
    }
    for (usize k = 0; k < order.size(); ++k) {
        out.append((8 - out.size() % 8) % 8, '\0');
        put32(entries + 16 * k, rva + u32(out.size()));
        put32(entries + 16 * k + 4, u32(order[k]->data.size()));
        out += order[k]->data;
    }
    return out;
}

}
