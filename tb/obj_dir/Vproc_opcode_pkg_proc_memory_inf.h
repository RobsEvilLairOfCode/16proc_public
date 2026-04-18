// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vproc_opcode_pkg.h for the primary calling header

#ifndef VERILATED_VPROC_OPCODE_PKG_PROC_MEMORY_INF_H_
#define VERILATED_VPROC_OPCODE_PKG_PROC_MEMORY_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vproc_opcode_pkg__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vproc_opcode_pkg_proc_memory_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ write_enable;
    SData/*15:0*/ write_address;
    SData/*15:0*/ read_address;
    SData/*15:0*/ data_in;
    SData/*15:0*/ data_out;

    // INTERNAL VARIABLES
    Vproc_opcode_pkg__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vproc_opcode_pkg_proc_memory_inf(Vproc_opcode_pkg__Syms* symsp, const char* v__name);
    ~Vproc_opcode_pkg_proc_memory_inf();
    VL_UNCOPYABLE(Vproc_opcode_pkg_proc_memory_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vproc_opcode_pkg_proc_memory_inf* obj);

#endif  // guard
