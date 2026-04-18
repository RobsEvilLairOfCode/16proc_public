// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_opcode_pkg.h for the primary calling header

#include "Vproc_opcode_pkg__pch.h"

void Vproc_opcode_pkg___024root___ctor_var_reset(Vproc_opcode_pkg___024root* vlSelf);

Vproc_opcode_pkg___024root::Vproc_opcode_pkg___024root(Vproc_opcode_pkg__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vproc_opcode_pkg___024root___ctor_var_reset(this);
}

void Vproc_opcode_pkg___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vproc_opcode_pkg___024root::~Vproc_opcode_pkg___024root() {
}
