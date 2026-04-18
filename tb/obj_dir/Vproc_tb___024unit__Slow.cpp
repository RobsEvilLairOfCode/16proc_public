// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

void Vproc_tb___024unit___ctor_var_reset(Vproc_tb___024unit* vlSelf);

Vproc_tb___024unit::Vproc_tb___024unit(Vproc_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vproc_tb___024unit___ctor_var_reset(this);
}

void Vproc_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vproc_tb___024unit::~Vproc_tb___024unit() {
}
