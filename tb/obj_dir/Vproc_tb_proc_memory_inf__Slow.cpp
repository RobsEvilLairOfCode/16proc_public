// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

void Vproc_tb_proc_memory_inf___ctor_var_reset(Vproc_tb_proc_memory_inf* vlSelf);

Vproc_tb_proc_memory_inf::Vproc_tb_proc_memory_inf(Vproc_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vproc_tb_proc_memory_inf___ctor_var_reset(this);
}

void Vproc_tb_proc_memory_inf::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vproc_tb_proc_memory_inf::~Vproc_tb_proc_memory_inf() {
}
