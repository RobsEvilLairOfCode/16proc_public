// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

VlCoroutine Vproc_tb___024root___eval_initial__TOP__Vtiming__0(Vproc_tb___024root* vlSelf);
VlCoroutine Vproc_tb___024root___eval_initial__TOP__Vtiming__1(Vproc_tb___024root* vlSelf);

void Vproc_tb___024root___eval_initial(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_initial\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vproc_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vproc_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vproc_tb___024root___eval_initial__TOP__Vtiming__0(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.proc_tb__DOT__clk = 0U;
    while (true) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "proc_tb.sv", 
                                             92);
        vlSelfRef.proc_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.proc_tb__DOT__clk)));
    }
    co_return;
}

void Vproc_tb___024root____VbeforeTrig_he5f78cea__0(Vproc_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vproc_tb___024root___eval_initial__TOP__Vtiming__1(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1;
    proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i;
    __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_proc_tb__DOT__issue_instruction_write__1__transaction;
    __Vtask_proc_tb__DOT__issue_instruction_write__1__transaction = 0;
    IData/*31:0*/ __Vtask_proc_tb__DOT__run_cycles__2__count;
    __Vtask_proc_tb__DOT__run_cycles__2__count = 0;
    IData/*31:0*/ __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i;
    __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i = 0;
    SData/*15:0*/ __Vtask_proc_tb__DOT__issue_data_read__3__address;
    __Vtask_proc_tb__DOT__issue_data_read__3__address = 0;
    SData/*15:0*/ __Vtask_proc_tb__DOT__issue_data_read__3__data;
    __Vtask_proc_tb__DOT__issue_data_read__3__data = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("waveform.vcd"s);
    vlSymsp->_traceDumpOpen();
    Vproc_tb___024root____VbeforeTrig_he5f78cea__0(vlSelf, 
                                                   "@(posedge proc_tb.clk)");
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_await vlSelfRef.__VtrigSched_he5f78cea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge proc_tb.clk)", 
                                                         "proc_tb.sv", 
                                                         99);
    vlSelfRef.proc_tb__DOT__rst = 1U;
    vlSelfRef.proc_tb__DOT__service_mode = 1U;
    vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable = 0U;
    vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address = 0U;
    vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in = 0U;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable = 0U;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address = 0U;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in = 0U;
    proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vproc_tb___024root____VbeforeTrig_he5f78cea__0(vlSelf, 
                                                       "@(posedge proc_tb.clk)");
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        co_await vlSelfRef.__VtrigSched_he5f78cea__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             110);
        proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.proc_tb__DOT__rst = 0U;
    VL_WRITEF_NX("[%0t] Loading program into instruction memory\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9);
    __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i = 0;
    __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i = 0U;
    while ((7U > __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i)) {
        __Vtask_proc_tb__DOT__issue_instruction_write__1__transaction 
            = vlSelfRef.proc_tb__DOT__program_instructions
            [((6U >= (7U & __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i))
               ? (7U & __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i)
               : 0U)];
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable = 1U;
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address 
            = (__Vtask_proc_tb__DOT__issue_instruction_write__1__transaction 
               >> 0x00000010U);
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address 
            = (__Vtask_proc_tb__DOT__issue_instruction_write__1__transaction 
               >> 0x00000010U);
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in 
            = (0x0000ffffU & __Vtask_proc_tb__DOT__issue_instruction_write__1__transaction);
        Vproc_tb___024root____VbeforeTrig_he5f78cea__0(vlSelf, 
                                                       "@(posedge proc_tb.clk)");
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        co_await vlSelfRef.__VtrigSched_he5f78cea__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             59);
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable = 0U;
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in = 0U;
        __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i 
            = ((IData)(1U) + __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i);
    }
    vlSelfRef.proc_tb__DOT__service_mode = 0U;
    VL_WRITEF_NX("[%0t] Releasing service mode, letting processor run\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9);
    __Vtask_proc_tb__DOT__run_cycles__2__count = 0x00000078U;
    __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i = 0;
    __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i = 0U;
    while (VL_LTS_III(32, __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i, __Vtask_proc_tb__DOT__run_cycles__2__count)) {
        Vproc_tb___024root____VbeforeTrig_he5f78cea__0(vlSelf, 
                                                       "@(posedge proc_tb.clk)");
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        co_await vlSelfRef.__VtrigSched_he5f78cea__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             79);
        __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i 
            = ((IData)(1U) + __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i);
    }
    vlSelfRef.proc_tb__DOT__service_mode = 1U;
    __Vtask_proc_tb__DOT__issue_data_read__3__address = 5U;
    __Vtask_proc_tb__DOT__issue_data_read__3__data = 0;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable = 0U;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address 
        = __Vtask_proc_tb__DOT__issue_data_read__3__address;
    Vproc_tb___024root____VbeforeTrig_he5f78cea__0(vlSelf, 
                                                   "@(posedge proc_tb.clk)");
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_await vlSelfRef.__VtrigSched_he5f78cea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge proc_tb.clk)", 
                                                         "proc_tb.sv", 
                                                         72);
    __Vtask_proc_tb__DOT__issue_data_read__3__data 
        = vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_out;
    vlSelfRef.proc_tb__DOT__stored_value = __Vtask_proc_tb__DOT__issue_data_read__3__data;
    if (VL_UNLIKELY(((5U != (IData)(vlSelfRef.proc_tb__DOT__stored_value))))) {
        VL_WRITEF_NX("[%0t] %%Error: proc_tb.sv:124: Assertion failed in %Nproc_tb: Memory sanity check failed (addr 5 = 0x%0x, expected 0x5)\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     16,(IData)(vlSelfRef.proc_tb__DOT__stored_value));
        VL_STOP_MT("proc_tb.sv", 124, "");
    } else {
        VL_WRITEF_NX("Memory sanity check passed: addr 5 = 0x%0x\n",0,
                     16,vlSelfRef.proc_tb__DOT__stored_value);
    }
    proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 4U;
    while (VL_LTS_III(32, 0U, proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vproc_tb___024root____VbeforeTrig_he5f78cea__0(vlSelf, 
                                                       "@(posedge proc_tb.clk)");
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        co_await vlSelfRef.__VtrigSched_he5f78cea__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             130);
        proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    VL_FINISH_MT("proc_tb.sv", 131, "");
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_return;
}

void Vproc_tb___024root___eval_triggers_vec__act(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_triggers_vec__act\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                      << 1U) 
                                                     | ((IData)(vlSelfRef.proc_tb__DOT__clk) 
                                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0 
        = vlSelfRef.proc_tb__DOT__clk;
}

bool Vproc_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vproc_tb___024root___act_sequent__TOP__0(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___act_sequent__TOP__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall 
        = ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
           | (IData)(vlSelfRef.proc_tb__DOT__service_mode));
    vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out 
        = vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory
        [((IData)(vlSelfRef.proc_tb__DOT__service_mode)
           ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address)
           : (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))];
    vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out 
        = vlSelfRef.proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory
        [(0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                          ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address)
                          : ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                              << 0x00000010U) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                 >> 0x00000010U))))];
}

void Vproc_tb_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0(Vproc_tb_proc_memory_inf* vlSelf);

void Vproc_tb___024root___eval_act(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_act\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        Vproc_tb___024root___act_sequent__TOP__0(vlSelf);
        Vproc_tb_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0((&vlSymsp->TOP__proc_tb__DOT__data_cache_inf));
    }
}

void Vproc_tb___024root___nba_sequent__TOP__0(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___nba_sequent__TOP__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0;
    __VdlyVal__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 0;
    SData/*15:0*/ __VdlyDim0__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0;
    __VdlyDim0__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0;
    __VdlySet__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0 = 0;
    CData/*3:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3 = 0;
    CData/*3:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4 = 0;
    CData/*3:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v5;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v5 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0 = 0;
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3 = 0;
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4 = 0;
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v5;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v5 = 0;
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0;
    __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0;
    SData/*15:0*/ __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0;
    __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0;
    __VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    __VdlySet__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4 = 0U;
    if (((IData)(vlSelfRef.proc_tb__DOT__service_mode) 
         & (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable))) {
        if (vlSelfRef.proc_tb__DOT__service_mode) {
            __VdlyVal__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 
                = vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in;
            __VdlyDim0__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 
                = vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address;
        } else {
            __VdlyVal__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 0U;
            __VdlyDim0__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 0U;
        }
        __VdlySet__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 1U;
    }
    if ((1U & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable)
                : (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                   >> 0x00000017U)))) {
        if (vlSelfRef.proc_tb__DOT__service_mode) {
            __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in));
            __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_address));
        } else {
            __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U]);
            __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                     >> 0x00000010U)));
        }
        __VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 1U;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0) {
        vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory[__VdlyDim0__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0) {
        vlSelfRef.proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory[__VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0;
    }
    if (vlSelfRef.proc_tb__DOT__rst) {
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0 = 1U;
    } else if ((2U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_ha82e6aaa__0 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1U];
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_ha82e6aaa__0;
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_ha82e6aaa__0 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0U];
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_ha82e6aaa__0;
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4 = 1U;
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v5 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                              >> 0x0000000aU));
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[2U] = 0U;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[2U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v4;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v5;
    }
    if (vlSelfRef.proc_tb__DOT__rst) {
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0 = 1U;
    } else if ((2U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_h06b03a3c__0 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1U];
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_h06b03a3c__0;
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_h06b03a3c__0 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0U];
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_h06b03a3c__0;
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4 = 1U;
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v5 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array
            [(1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])];
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[2U] = 0U;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[2U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v4;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v5;
    }
    __Vtemp_4[1U] = (((IData)((((QData)((IData)((((
                                                   (((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type)
                                                        ? 1U
                                                        : 
                                                       ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)
                                                         ? 2U
                                                         : 
                                                        (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                          | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type))
                                                          ? 0U
                                                          : 3U))) 
                                                      << 3U) 
                                                     | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                        << 2U)) 
                                                    | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type) 
                                                        << 1U) 
                                                       | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type))) 
                                                   << 0x00000010U) 
                                                  | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type) 
                                                      << 0x0000000fU) 
                                                     | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode) 
                                                        << 0x0000000cU))) 
                                                 | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate) 
                                                     << 8U) 
                                                    | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode) 
                                                        << 5U) 
                                                       | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select) 
                                                           << 4U) 
                                                          | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id))))))) 
                                << 0x00000018U) | (QData)((IData)(
                                                                  (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset) 
                                                                    << 0x00000011U) 
                                                                   | ((0x0001fffeU 
                                                                       & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                                                          << 1U)) 
                                                                      | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable))))))) 
                      << 0x0000000eU) | (IData)(((((QData)((IData)(
                                                                   (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select) 
                                                                     << 8U) 
                                                                    | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1) 
                                                                        << 4U) 
                                                                       | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2))))) 
                                                   << 0x00000022U) 
                                                  | (((QData)((IData)(
                                                                      ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                                                        [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1] 
                                                                        << 0x00000010U) 
                                                                       | vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                                                       [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2]))) 
                                                      << 2U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                                                          | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                             | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type))) 
                                                                         << 1U) 
                                                                        | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))))) 
                                                 >> 0x00000020U)));
    __Vtemp_4[2U] = (((IData)((((QData)((IData)((((
                                                   (((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type)
                                                        ? 1U
                                                        : 
                                                       ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)
                                                         ? 2U
                                                         : 
                                                        (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                          | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type))
                                                          ? 0U
                                                          : 3U))) 
                                                      << 3U) 
                                                     | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                        << 2U)) 
                                                    | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type) 
                                                        << 1U) 
                                                       | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type))) 
                                                   << 0x00000010U) 
                                                  | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type) 
                                                      << 0x0000000fU) 
                                                     | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode) 
                                                        << 0x0000000cU))) 
                                                 | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate) 
                                                     << 8U) 
                                                    | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode) 
                                                        << 5U) 
                                                       | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select) 
                                                           << 4U) 
                                                          | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id))))))) 
                                << 0x00000018U) | (QData)((IData)(
                                                                  (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset) 
                                                                    << 0x00000011U) 
                                                                   | ((0x0001fffeU 
                                                                       & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                                                          << 1U)) 
                                                                      | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable))))))) 
                      >> 0x00000012U) | ((IData)(((
                                                   ((QData)((IData)(
                                                                    ((((((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type)
                                                                            ? 1U
                                                                            : 
                                                                           ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)
                                                                             ? 2U
                                                                             : 
                                                                            (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                              | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type))
                                                                              ? 0U
                                                                              : 3U))) 
                                                                          << 3U) 
                                                                         | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                            << 2U)) 
                                                                        | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type) 
                                                                            << 1U) 
                                                                           | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type))) 
                                                                       << 0x00000010U) 
                                                                      | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type) 
                                                                          << 0x0000000fU) 
                                                                         | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode) 
                                                                            << 0x0000000cU))) 
                                                                     | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate) 
                                                                         << 8U) 
                                                                        | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode) 
                                                                            << 5U) 
                                                                           | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select) 
                                                                               << 4U) 
                                                                              | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id))))))) 
                                                    << 0x00000018U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset) 
                                                                       << 0x00000011U) 
                                                                      | ((0x0001fffeU 
                                                                          & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                                                             << 1U)) 
                                                                         | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable)))))) 
                                                  >> 0x00000020U)) 
                                         << 0x0000000eU));
    if (vlSelfRef.proc_tb__DOT__rst) {
        vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[1U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[2U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address = 0U;
    } else {
        if ((1U & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                    >> 0x00000016U) & (~ ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
                                          | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__branch_create_bubble) 
                                             | (IData)(vlSelfRef.proc_tb__DOT__service_mode))))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output 
                = (1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                         >> 5U));
        }
        if ((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                   & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 1U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 2U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 3U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 4U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 5U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 6U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 7U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 8U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 9U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000aU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000bU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000cU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000dU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000eU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14U];
        }
        if ((IData)((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                      >> 0x0000000fU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15U];
        }
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
            = (IData)((((QData)((IData)(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                          ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)))) 
                        << 0x00000015U) | (QData)((IData)(
                                                          ((0x001f0000U 
                                                            & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                               << 0x00000010U)) 
                                                           | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[0U] 
                                                              >> 0x00000010U))))));
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[1U] 
            = (((IData)((((QData)((IData)((3U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                 >> 0x00000018U)))) 
                          << 0x00000020U) | (QData)((IData)(
                                                            ((0xffff0000U 
                                                              & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                                 << 0x0000000aU)) 
                                                             | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                                >> 0x00000010U)))))) 
                << 5U) | (IData)(((((QData)((IData)(
                                                    ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                                      ? 0U
                                                      : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)))) 
                                    << 0x00000015U) 
                                   | (QData)((IData)(
                                                     ((0x001f0000U 
                                                       & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                          << 0x00000010U)) 
                                                      | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[0U] 
                                                         >> 0x00000010U))))) 
                                  >> 0x00000020U)));
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[2U] 
            = (((IData)((((QData)((IData)((3U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                 >> 0x00000018U)))) 
                          << 0x00000020U) | (QData)((IData)(
                                                            ((0xffff0000U 
                                                              & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                                 << 0x0000000aU)) 
                                                             | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                                >> 0x00000010U)))))) 
                >> 0x0000001bU) | ((IData)(((((QData)((IData)(
                                                              (3U 
                                                               & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                                  >> 0x00000018U)))) 
                                              << 0x00000020U) 
                                             | (QData)((IData)(
                                                               ((0xffff0000U 
                                                                 & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                                    << 0x0000000aU)) 
                                                                | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                                   >> 0x00000010U))))) 
                                            >> 0x00000020U)) 
                                   << 5U));
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
            = (IData)((((QData)((IData)((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select) 
                                          << 8U) | 
                                         (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1) 
                                           << 4U) | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2))))) 
                        << 0x00000022U) | (((QData)((IData)(
                                                            ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                                              [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1] 
                                                              << 0x00000010U) 
                                                             | vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                                             [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2]))) 
                                            << 2U) 
                                           | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                                                | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                   | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type))) 
                                                               << 1U) 
                                                              | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))))));
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
            = __Vtemp_4[1U];
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
            = __Vtemp_4[2U];
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[0U] 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[0U];
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[1U];
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[2U];
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
            = ((((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                  ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out)) 
                << 0x00000010U) | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address));
        if ((1U & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall)))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address 
                = vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__pc_register_input;
        }
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable 
        = ((0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                  >> 0x00000010U)))
            ? 0U : (0x0000ffffU & ((- (IData)((1U & 
                                               (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                                >> 0x00000014U)))) 
                                   & ((IData)(1U) << 
                                      (0x0000000fU 
                                       & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                          >> 0x00000010U))))));
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[0U] 
        = (0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[2U] 
                           << 0x0000000bU) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[1U] 
                                              >> 0x00000015U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[1U] 
        = (0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[1U] 
                           << 0x0000000bU) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                              >> 0x00000015U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[2U] 
        = (0x0000ffffU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[1U] 
                          >> 5U));
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[3U] = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[4U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[5U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[6U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[7U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[8U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[9U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[10U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[11U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[12U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[13U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[14U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[15U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[3U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array
        [(3U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[2U] 
                >> 5U))];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[3U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[4U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[4U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[5U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[5U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[6U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[6U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[7U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[7U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[8U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[8U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[9U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[9U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[10U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[10U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[11U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[11U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[12U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[12U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[13U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[13U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[14U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[14U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[15U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[15U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 = 0U;
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0U] 
         == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                            >> 6U)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0U];
    }
    if (((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1U] 
          == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                             >> 6U))) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1U];
    }
    if (((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[2U] 
          == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                             >> 6U))) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[2U];
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2 = 0U;
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0U] 
         == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                            >> 2U)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0U];
    }
    if (((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1U] 
          == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                             >> 2U))) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1U];
    }
    if (((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[2U] 
          == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                             >> 2U))) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[2U];
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[3U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out 
        = vlSelfRef.proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory
        [(0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                          ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address)
                          : ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                              << 0x00000010U) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                 >> 0x00000010U))))];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[0U] 
        = (0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                           << 0x0000000eU) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                              >> 0x00000012U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[0U] 
        = (0x0000ffffU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                          >> 2U));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[4U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[5U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[6U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[7U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[8U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[9U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[10U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[11U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[12U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[13U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[14U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[15U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode 
        = (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
           >> 0x0000001cU);
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_create_bubble = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset = 0U;
    if ((8U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
        if ((4U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
            if ((2U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
                if ((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_create_bubble = 1U;
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 0U;
                } else {
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type = 1U;
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                        = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                          >> 0x00000018U));
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                        = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                          >> 0x00000014U));
                }
            } else if ((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 0U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000017U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select 
                    = (1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                             >> 0x0000001bU));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000017U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset 
                    = (0x0000007fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000010U));
            } else {
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 0U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000014U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000010U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode 
                    = (7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                             >> 0x00000019U));
            }
        } else if ((2U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
            if ((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 0U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000018U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000014U));
            } else {
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000018U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000014U));
            }
        } else {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_create_bubble = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 0U;
        }
    } else if ((4U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
        if ((2U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
            if ((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000018U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000014U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000010U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 5U;
            } else {
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000018U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000014U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000010U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 4U;
            }
        } else if ((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000018U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000014U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000010U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 3U;
        } else {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000018U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000014U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000010U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 2U;
        }
    } else if ((2U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
        if ((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000018U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000014U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000010U));
        } else {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000018U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000014U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000010U));
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 1U;
        }
    } else if ((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                              >> 0x00000018U));
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                              >> 0x00000014U));
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                              >> 0x00000010U));
    } else {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                              >> 0x00000018U));
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                              >> 0x00000014U));
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                              >> 0x00000010U));
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 0U;
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array
        [vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array
        [vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2];
    vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall 
        = ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
           | (IData)(vlSelfRef.proc_tb__DOT__service_mode));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1U] 
        = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                          >> 0x0000000eU));
    vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out 
        = vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory
        [((IData)(vlSelfRef.proc_tb__DOT__service_mode)
           ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address)
           : (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))];
    vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__pc_register_input 
        = (0x0000ffffU & (((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                            >> 0x00000016U) & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output))
                           ? ((0x00000400U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                               ? ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                  + (0x0000007fU & 
                                     ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                       << 1U) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                 >> 0x0000001fU))))
                               : (((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                    << 0x00000011U) 
                                   | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                      >> 0x0000000fU)) 
                                  + ((0x000007f0U & 
                                      ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                        << 5U) | (0x00000010U 
                                                  & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                     >> 0x0000001bU)))) 
                                     | (0x0000000fU 
                                        & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                           >> 6U)))))
                           : ((IData)(1U) + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array
        [(1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                >> 0x00000018U))];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V = 0U;
    if ((0x00100000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y 
            = (0x0000ffffU & ((0x00080000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                               ? ((0x00040000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                   ? ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                      >> (0x0000000fU 
                                          & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B)))
                                   : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                      << (0x0000000fU 
                                          & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B))))
                               : ((0x00040000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                   ? (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A))
                                   : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                      ^ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B)))));
    } else if ((0x00080000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y 
            = ((0x00040000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                ? ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                   | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B))
                : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                   & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B)));
    } else if ((0x00040000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome 
            = (0x0001ffffU & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                               + (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B))) 
                              + (1U == (7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                              >> 0x00000012U)))));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y 
            = (0x0000ffffU & vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome);
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout 
            = (1U & (vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome 
                     >> 0x10U));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z 
            = (1U & (~ (0U != (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y))));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N 
            = (1U & (vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome 
                     >> 0x0fU));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V 
            = (((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                       >> 0x0fU)) != (1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B) 
                                            >> 0x0fU))) 
               & ((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y) 
                         >> 0x0fU)) != (1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                              >> 0x0fU))));
    } else {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome 
            = (0x0001ffffU & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                               + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B)) 
                              + (1U == (7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                              >> 0x00000012U)))));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y 
            = (0x0000ffffU & vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome);
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout 
            = (1U & (vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome 
                     >> 0x10U));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z 
            = (1U & (~ (0U != (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y))));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N 
            = (1U & (vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome 
                     >> 0x0fU));
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V 
            = (((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                       >> 0x0fU)) == (1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B) 
                                            >> 0x0fU))) 
               & ((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y) 
                         >> 0x0fU)) != (1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                              >> 0x0fU))));
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[0U] 
        = (IData)((((QData)((IData)((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                      << 0x00000010U) 
                                     | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B)))) 
                    << 0x00000020U) | (QData)((IData)(
                                                      ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                        << 0x0000001eU) 
                                                       | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                                          >> 2U))))));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[1U] 
        = (IData)(((((QData)((IData)((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                       << 0x00000010U) 
                                      | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B)))) 
                     << 0x00000020U) | (QData)((IData)(
                                                       ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                         << 0x0000001eU) 
                                                        | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                                           >> 2U))))) 
                   >> 0x00000020U));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[2U] 
        = (0x03ffffffU & ((((0x0000000cU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                            >> 0x00000017U)) 
                            | ((2U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                      >> 0x00000016U)) 
                               | (1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                        >> 0x00000015U)))) 
                           << 0x00000016U) | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y) 
                                               << 6U) 
                                              | ((0x00000020U 
                                                  & (((0x00002000U 
                                                       & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                       ? 
                                                      ((0x00001000U 
                                                        & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                        ? 
                                                       (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                        >> 0x0000000bU)
                                                        : 
                                                       ((0x00000800U 
                                                         & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                         ? 
                                                        ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                         != (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))
                                                         : 
                                                        ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                         == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))))
                                                       : 
                                                      ((0x00001000U 
                                                        & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                        ? 
                                                       ((0x00000800U 
                                                         & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                         ? 
                                                        ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                         >= (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))
                                                         : 
                                                        ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                         > (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B)))
                                                        : 
                                                       ((0x00000800U 
                                                         & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                         ? 
                                                        ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                         <= (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))
                                                         : 
                                                        ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                         < (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))))) 
                                                     << 5U)) 
                                                 | (0x0000001fU 
                                                    & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                       >> 0x0000000aU))))));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[0U] 
        = (0x0000ffffU & (vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[2U] 
                          >> 6U));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[1U] 
        = (vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in[1U] 
           >> 0x00000010U);
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[1U];
}

void Vproc_tb___024root___eval_nba(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_nba\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vproc_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        Vproc_tb_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0((&vlSymsp->TOP__proc_tb__DOT__data_cache_inf));
    }
}

void Vproc_tb___024root___timing_ready(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___timing_ready\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_he5f78cea__0.ready("@(posedge proc_tb.clk)");
    }
}

void Vproc_tb___024root___timing_resume(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___timing_resume\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_he5f78cea__0.moveToResumeQueue(
                                                          "@(posedge proc_tb.clk)");
    vlSelfRef.__VtrigSched_he5f78cea__0.resume("@(posedge proc_tb.clk)");
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vproc_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vproc_tb___024root___eval_phase__act(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_phase__act\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vproc_tb___024root___eval_triggers_vec__act(vlSelf);
    Vproc_tb___024root___timing_ready(vlSelf);
    Vproc_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vproc_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vproc_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vproc_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vproc_tb___024root___timing_resume(vlSelf);
        Vproc_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vproc_tb___024root___eval_phase__inact(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_phase__inact\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("proc_tb.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vproc_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vproc_tb___024root___eval_phase__nba(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_phase__nba\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vproc_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vproc_tb___024root___eval_nba(vlSelf);
        Vproc_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vproc_tb___024root___eval(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vproc_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("proc_tb.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("proc_tb.sv", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 100 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vproc_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("proc_tb.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 100 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vproc_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vproc_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vproc_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vproc_tb___024root____VbeforeTrig_he5f78cea__0(Vproc_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root____VbeforeTrig_he5f78cea__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.proc_tb__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0 
        = vlSelfRef.proc_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_he5f78cea__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_he5f78cea__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_he5f78cea__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_he5f78cea__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_he5f78cea__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_he5f78cea__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vproc_tb___024root___eval_debug_assertions(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_debug_assertions\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
