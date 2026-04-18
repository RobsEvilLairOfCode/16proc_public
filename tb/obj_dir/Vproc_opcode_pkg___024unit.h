// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vproc_opcode_pkg.h for the primary calling header

#ifndef VERILATED_VPROC_OPCODE_PKG___024UNIT_H_
#define VERILATED_VPROC_OPCODE_PKG___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vproc_opcode_pkg__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vproc_opcode_pkg___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vproc_opcode_pkg__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vproc_opcode_pkg___024unit(Vproc_opcode_pkg__Syms* symsp, const char* v__name);
    ~Vproc_opcode_pkg___024unit();
    VL_UNCOPYABLE(Vproc_opcode_pkg___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
