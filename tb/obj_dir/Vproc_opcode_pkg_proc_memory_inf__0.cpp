// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_opcode_pkg.h for the primary calling header

#include "Vproc_opcode_pkg__pch.h"

void Vproc_opcode_pkg_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0(Vproc_opcode_pkg_proc_memory_inf* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vproc_opcode_pkg_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.data_out = ((IData)(vlSymsp->TOP.proc_tb__DOT__service_mode)
                           ? (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)
                           : 0U);
}

std::string VL_TO_STRING(const Vproc_opcode_pkg_proc_memory_inf* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vproc_opcode_pkg_proc_memory_inf::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}
