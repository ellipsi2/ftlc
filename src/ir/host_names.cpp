// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

#include "ir/builder.h"
#include "ir/lower.h"

namespace Ftl::IR {

static Function* host_wrapper(Function* f) {
    Function* w = arena().make<Function>();
    w->name = "__ftl_export." + f->name;
    w->params = f->params, w->ret_ty = f->ret_ty, w->ret_bool = f->ret_bool;
    IRBuilder b(*w, w->new_block());
    Inst* call = b.make(Op::Call, f->ret_ty);
    call->callee = f;
    for (usize k = 0; k < f->params.size(); ++k) {
        bool narrow = arch_info.arch == Arch::A64
            && f->params[k] == Ty::I32;
        Inst* arg = w->new_inst(Op::Arg, narrow ? w->params[k] = Ty::I64 : f->params[k]);
        arg->imm = i64(k);
        w->blocks[0]->insert_at(k, arg);
        call->ops.push_back(narrow ? b.make(Op::Trunc, Ty::I32, {arg}) : arg);
    }
    if (f->ret_ty == Ty::None) b.make(Op::Ret, Ty::None);
    else b.make(Op::Ret, Ty::None, {call});
    return w;
}

void lower_host_names(const Program& prog, Module& mod, Function* (*irf_of)(const Func*)) {
    // A declaration in one unit links to the entity another unit defines or declares: the names of all of them
    // belong to that one.
    auto canon = [](const Func* f) {
        while (f->link) f = f->link;
        return f;
    };
    UnorderedMap<const Func*, Array<u32, 3>> merged;
    for (const auto& [f, names] : prog.host_names) {
        Array<u32, 3>& m = merged[canon(f)];
        for (usize k = 0; k < 3; ++k)
            if (!m[k]) m[k] = names[k];
    }
    Vec<Pair<Function*, const Func*>> named;
    for (const auto& [f, names] : merged)
        if (Function* irf = irf_of(f)) named.push_back({irf, f});
    sort(named, [](const auto& a, const auto& b) { return a.first->name < b.first->name; });
    auto text = [](u32 sym) { return String(interner().name(sym - 1)); };
    for (auto [irf, f] : named) {
        const Array<u32, 3>& names = merged.at(f);
        auto number = [](const Type* t) { return t->is_scalar() && t->size <= 8; };
        // A Windows import that takes a reference, a struct or more arguments, or returns a struct, is called
        // through its address (see Parser::ms_call).
        bool adapted = target_os_windows && !f->body && (names[0] || names[1]);
        auto param = [&](const Type* t) { return number(t) || (adapted && (t->kind == TypeKind::Ref || t->is_class())); };
        bool numbers = (f->ty->base->kind == TypeKind::Void || number(f->ty->base) || (adapted && f->ty->base->is_class()))
            && std::ranges::all_of(f->ty->params, param);
        if ((f->va && !adapted) || !numbers)
            fatal(f->loc, "'{}' is imported or exported: its parameters and result must be numbers or pointers",
                  irf->name);
        if constexpr (target_os_unix) {
            auto code = [](const Type* t) {
                return t->kind == TypeKind::Ptr && t->base->kind == TypeKind::Func && !t->base->ms_abi;
            };
            // Windows passes a callback FTLC exports native addresses, which its function pointers call in Windows'
            // convention (see Parser::native_address).
            if (any_of(f->ty->params, code) && !(target_os_windows && f->body))
                fatal(
                    f->loc,
                    "'{}' is named to the host: a function pointer of FTLC's is no address the host can call: "
                    "declare the parameter void* and pass the address the system finds for a function with "
                    "export_name ({})",
                    irf->name, arch_info.arch == Arch::A64 ? "dlsym" : "GetProcAddress");
            for (int left[2] = {8, 8}; const Type* t : f->ty->params)
                if (arch_info.arch == Arch::A64 && --left[t->is_float()] < 0 && t->size < 8)
                    fatal(
                        f->loc, "'{}' is named to the host: a parameter passed on the stack must have 8 bytes",
                        irf->name);
        }
        if (!f->body && (names[0] || names[1]))
            mod.host_imports[irf] = {names[0] ? text(names[0]) : String("env"), names[1] ? text(names[1]) : irf->name};
        if (f->body && names[2]) {
            Function* w = host_wrapper(irf);
            mod.funcs.push_back(w);
            mod.host_exports.push_back({w, text(names[2])});
        }
    }
    for (auto [getter, from] : prog.native_addrs) {
        const Func* f = canon(from);
        Function* g = irf_of(getter);
        Function* t = irf_of(f);
        if (!g || !t) continue;
        auto it = merged.find(f);
        Module::NativeAddress a;
        if (f->body && it != merged.end() && it->second[2]) a.export_name = text(it->second[2]);
        else a.target = t;
        mod.native_addresses[g] = std::move(a);
    }
}

}
