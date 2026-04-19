// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vproc_tb.h for the primary calling header

#ifndef VERILATED_VPROC_TB_PROC_MEMORY_INF_H_
#define VERILATED_VPROC_TB_PROC_MEMORY_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vproc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vproc_tb_proc_memory_inf final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ write_enable;
    SData/*15:0*/ write_address;
    SData/*15:0*/ read_address;
    SData/*15:0*/ data_in;
    SData/*15:0*/ data_out;

    // INTERNAL VARIABLES
    Vproc_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vproc_tb_proc_memory_inf();
    ~Vproc_tb_proc_memory_inf();
    void ctor(Vproc_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vproc_tb_proc_memory_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vproc_tb_proc_memory_inf* obj);

#endif  // guard
