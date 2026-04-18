// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

void Vproc_tb___024root___ctor_var_reset(Vproc_tb___024root* vlSelf);

Vproc_tb___024root::Vproc_tb___024root(Vproc_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vproc_tb___024root___ctor_var_reset(this);
}

void Vproc_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vproc_tb___024root::~Vproc_tb___024root() {
}
