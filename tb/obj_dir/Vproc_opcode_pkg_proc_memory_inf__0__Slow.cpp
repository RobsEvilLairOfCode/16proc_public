// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_opcode_pkg.h for the primary calling header

#include "Vproc_opcode_pkg__pch.h"

VL_ATTR_COLD void Vproc_opcode_pkg_proc_memory_inf___ctor_var_reset(Vproc_opcode_pkg_proc_memory_inf* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vproc_opcode_pkg_proc_memory_inf___ctor_var_reset\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->write_enable = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3448544431963303041ull);
    vlSelf->write_address = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12560268353756672264ull);
    vlSelf->read_address = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10725272497334548543ull);
    vlSelf->data_in = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10574596302020702150ull);
    vlSelf->data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11675680895196038875ull);
}
