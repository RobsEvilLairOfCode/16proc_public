// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_opcode_pkg.h for the primary calling header

#include "Vproc_opcode_pkg__pch.h"

void Vproc_opcode_pkg_proc_memory_inf___ctor_var_reset(Vproc_opcode_pkg_proc_memory_inf* vlSelf);

Vproc_opcode_pkg_proc_memory_inf::Vproc_opcode_pkg_proc_memory_inf(Vproc_opcode_pkg__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vproc_opcode_pkg_proc_memory_inf___ctor_var_reset(this);
}

void Vproc_opcode_pkg_proc_memory_inf::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vproc_opcode_pkg_proc_memory_inf::~Vproc_opcode_pkg_proc_memory_inf() {
}
