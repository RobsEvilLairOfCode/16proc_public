// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

void Vproc_tb_proc_memory_inf___ctor_var_reset(Vproc_tb_proc_memory_inf* vlSelf);

Vproc_tb_proc_memory_inf::Vproc_tb_proc_memory_inf() = default;
Vproc_tb_proc_memory_inf::~Vproc_tb_proc_memory_inf() = default;

void Vproc_tb_proc_memory_inf::ctor(Vproc_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vproc_tb_proc_memory_inf___ctor_var_reset(this);
}

void Vproc_tb_proc_memory_inf::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vproc_tb_proc_memory_inf::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
