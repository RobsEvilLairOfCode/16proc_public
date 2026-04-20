// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vproc_tb__pch.h"

Vproc_tb__Syms::Vproc_tb__Syms(VerilatedContext* contextp, const char* namep, Vproc_tb* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(783);
    // Setup sub module instances
    TOP__proc_tb__DOT__data_cache_inf.ctor(this, "proc_tb.data_cache_inf");
    TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.ctor(this, "proc_tb.dut.if_stage.instruction_cache_inf");
    TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.ctor(this, "proc_tb.dut.mem_stage.data_cache_inf");
    TOP__proc_tb__DOT__instruction_cache_inf.ctor(this, "proc_tb.instruction_cache_inf");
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
    // Setup scopes
}

Vproc_tb__Syms::~Vproc_tb__Syms() {
    if (__Vm_dumping) _traceDumpClose();
    // Tear down scopes
    // Tear down sub module instances
    TOP__proc_tb__DOT__instruction_cache_inf.dtor();
    TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.dtor();
    TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.dtor();
    TOP__proc_tb__DOT__data_cache_inf.dtor();
}

void Vproc_tb__Syms::_traceDump() {
    const VerilatedLockGuard lock{__Vm_dumperMutex};
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vproc_tb__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock{__Vm_dumperMutex};
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        const std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vproc_tb__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock{__Vm_dumperMutex};
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}
