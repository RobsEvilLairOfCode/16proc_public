// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

void Vproc_tb___024unit___ctor_var_reset(Vproc_tb___024unit* vlSelf);

Vproc_tb___024unit::Vproc_tb___024unit() = default;
Vproc_tb___024unit::~Vproc_tb___024unit() = default;

void Vproc_tb___024unit::ctor(Vproc_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vproc_tb___024unit___ctor_var_reset(this);
}

void Vproc_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vproc_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
