// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VPROC_OPCODE_PKG__SYMS_H_
#define VERILATED_VPROC_OPCODE_PKG__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vproc_opcode_pkg.h"

// INCLUDE MODULE CLASSES
#include "Vproc_opcode_pkg___024root.h"
#include "Vproc_opcode_pkg___024unit.h"
#include "Vproc_opcode_pkg_proc_memory_inf.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vproc_opcode_pkg__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vproc_opcode_pkg* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vproc_opcode_pkg___024root     TOP;
    Vproc_opcode_pkg_proc_memory_inf TOP__proc_tb__DOT__data_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf TOP__proc_tb__DOT__instruction_cache_inf;

    // CONSTRUCTORS
    Vproc_opcode_pkg__Syms(VerilatedContext* contextp, const char* namep, Vproc_opcode_pkg* modelp);
    ~Vproc_opcode_pkg__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
