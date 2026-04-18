// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vproc_opcode_pkg__pch.h"
#include "Vproc_opcode_pkg.h"
#include "Vproc_opcode_pkg___024root.h"
#include "Vproc_opcode_pkg___024unit.h"
#include "Vproc_opcode_pkg_proc_memory_inf.h"

// FUNCTIONS
Vproc_opcode_pkg__Syms::~Vproc_opcode_pkg__Syms()
{
}

Vproc_opcode_pkg__Syms::Vproc_opcode_pkg__Syms(VerilatedContext* contextp, const char* namep, Vproc_opcode_pkg* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__proc_tb__DOT__data_cache_inf{this, Verilated::catName(namep, "proc_tb.data_cache_inf")}
    , TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf{this, Verilated::catName(namep, "proc_tb.dut.if_stage.instruction_cache_inf")}
    , TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf{this, Verilated::catName(namep, "proc_tb.dut.mem_stage.data_cache_inf")}
    , TOP__proc_tb__DOT__instruction_cache_inf{this, Verilated::catName(namep, "proc_tb.instruction_cache_inf")}
{
    // Check resources
    Verilated::stackCheck(115);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__proc_tb__DOT__data_cache_inf = &TOP__proc_tb__DOT__data_cache_inf;
    TOP.__PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf = &TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf;
    TOP.__PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf = &TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf;
    TOP.__PVT__proc_tb__DOT__instruction_cache_inf = &TOP__proc_tb__DOT__instruction_cache_inf;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__proc_tb__DOT__data_cache_inf.__Vconfigure(true);
    TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.__Vconfigure(false);
    TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.__Vconfigure(false);
    TOP__proc_tb__DOT__instruction_cache_inf.__Vconfigure(false);
}
