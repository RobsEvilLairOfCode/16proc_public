// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vproc_tb.h for the primary calling header

#ifndef VERILATED_VPROC_TB___024UNIT_H_
#define VERILATED_VPROC_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vproc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vproc_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vproc_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vproc_tb___024unit();
    ~Vproc_tb___024unit();
    void ctor(Vproc_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vproc_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
