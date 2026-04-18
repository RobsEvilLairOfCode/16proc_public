// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_opcode_pkg.h for the primary calling header

#include "Vproc_opcode_pkg__pch.h"

VlCoroutine Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__0(Vproc_opcode_pkg___024root* vlSelf);
VlCoroutine Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__1(Vproc_opcode_pkg___024root* vlSelf);

void Vproc_opcode_pkg___024root___eval_initial(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_initial\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__0(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.proc_tb__DOT__clk = 0U;
    while (true) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "proc_tb.sv", 
                                             92);
        vlSelfRef.proc_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.proc_tb__DOT__clk)));
    }
}

VlCoroutine Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__1(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    SData/*15:0*/ __Vtask_proc_tb__DOT__issue_data_read__3__data;
    __Vtask_proc_tb__DOT__issue_data_read__3__data = 0;
    // Body
    vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable = 0U;
    vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address = 0U;
    vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in = 0U;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in = 0U;
    proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        co_await vlSelfRef.__VtrigSched_h90bf90a6__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             105);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (proc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.proc_tb__DOT__rst = 0U;
    VL_WRITEF_NX("[%0t] Loading program into instruction memory\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9);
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
        co_await vlSelfRef.__VtrigSched_h90bf90a6__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             59);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable = 0U;
        vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in = 0U;
        __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i 
            = ((IData)(1U) + __Vtask_proc_tb__DOT__load_program__0__unnamedblk2__DOT__i);
    }
    VL_WRITEF_NX("[%0t] Releasing service mode, letting processor run\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9);
    __Vtask_proc_tb__DOT__run_cycles__2__count = 0x00000078U;
    __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i = 0U;
    while (VL_LTS_III(32, __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i, __Vtask_proc_tb__DOT__run_cycles__2__count)) {
        co_await vlSelfRef.__VtrigSched_h90bf90a6__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             79);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i 
            = ((IData)(1U) + __Vtask_proc_tb__DOT__run_cycles__2__unnamedblk1__DOT__i);
    }
    vlSelfRef.proc_tb__DOT__service_mode = 1U;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable = 0U;
    vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address = 5U;
    co_await vlSelfRef.__VtrigSched_h90bf90a6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge proc_tb.clk)", 
                                                         "proc_tb.sv", 
                                                         72);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_proc_tb__DOT__issue_data_read__3__data 
        = vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_out;
    vlSelfRef.proc_tb__DOT__stored_value = __Vtask_proc_tb__DOT__issue_data_read__3__data;
    if (VL_UNLIKELY(((5U != (IData)(vlSelfRef.proc_tb__DOT__stored_value))))) {
        VL_WRITEF_NX("[%0t] %%Error: proc_tb.sv:119: Assertion failed in %Nproc_tb: Memory sanity check failed (addr 5 = 0x%0x, expected 0x5)\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     16,(IData)(vlSelfRef.proc_tb__DOT__stored_value));
        VL_STOP_MT("proc_tb.sv", 119, "");
    } else {
        VL_WRITEF_NX("Memory sanity check passed: addr 5 = 0x%0x\n",0,
                     16,vlSelfRef.proc_tb__DOT__stored_value);
    }
    proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 4U;
    while (VL_LTS_III(32, 0U, proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        co_await vlSelfRef.__VtrigSched_h90bf90a6__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge proc_tb.clk)", 
                                                             "proc_tb.sv", 
                                                             125);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (proc_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    VL_FINISH_MT("proc_tb.sv", 126, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_opcode_pkg___024root___dump_triggers__ico(Vproc_opcode_pkg___024root* vlSelf);
#endif  // VL_DEBUG

void Vproc_opcode_pkg___024root___eval_triggers__ico(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_triggers__ico\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.setBit(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vproc_opcode_pkg___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vproc_opcode_pkg___024root___ico_sequent__TOP__0(Vproc_opcode_pkg___024root* vlSelf);

void Vproc_opcode_pkg___024root___eval_ico(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_ico\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vproc_opcode_pkg___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vproc_opcode_pkg___024root___ico_sequent__TOP__0(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___ico_sequent__TOP__0\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__hit = 0U;
    vlSelfRef.Y = 0U;
    vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0x0000000fU;
    while (VL_LTES_III(32, 0U, vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
        if ((1U & (((IData)(vlSelfRef.A) >> (0x0000000fU 
                                             & vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) 
                   & (~ (IData)(vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__hit))))) {
            vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__hit = 1U;
            vlSelfRef.Y = ((IData)(vlSelfRef.Y) | (0x0000ffffU 
                                                   & ((IData)(1U) 
                                                      << 
                                                      (0x0000000fU 
                                                       & vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))));
        }
        vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
            = ((IData)(1U) + vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
    }
}

bool Vproc_opcode_pkg___024root___eval_phase__ico(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_phase__ico\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vproc_opcode_pkg___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vproc_opcode_pkg___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_opcode_pkg___024root___dump_triggers__act(Vproc_opcode_pkg___024root* vlSelf);
#endif  // VL_DEBUG

void Vproc_opcode_pkg___024root___eval_triggers__act(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_triggers__act\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.proc_tb__DOT__clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0))));
    vlSelfRef.__VactTriggered.setBit(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0 
        = vlSelfRef.proc_tb__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vproc_opcode_pkg___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vproc_opcode_pkg___024root___act_sequent__TOP__0(Vproc_opcode_pkg___024root* vlSelf);
void Vproc_opcode_pkg_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0(Vproc_opcode_pkg_proc_memory_inf* vlSelf);

void Vproc_opcode_pkg___024root___eval_act(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_act\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vproc_opcode_pkg___024root___act_sequent__TOP__0(vlSelf);
        Vproc_opcode_pkg_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0((&vlSymsp->TOP__proc_tb__DOT__data_cache_inf));
    }
}

void Vproc_opcode_pkg___024root___act_sequent__TOP__0(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___act_sequent__TOP__0\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
                          : (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                     >> 0x00000010U))))];
}

void Vproc_opcode_pkg___024root___nba_sequent__TOP__0(Vproc_opcode_pkg___024root* vlSelf);

void Vproc_opcode_pkg___024root___eval_nba(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_nba\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vproc_opcode_pkg___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        Vproc_opcode_pkg_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0((&vlSymsp->TOP__proc_tb__DOT__data_cache_inf));
    }
}

void Vproc_opcode_pkg___024root___nba_sequent__TOP__0(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___nba_sequent__TOP__0\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    CData/*3:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2 = 0;
    CData/*3:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0 = 0;
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2 = 0;
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3;
    __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3 = 0;
    SData/*15:0*/ __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0;
    __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0;
    SData/*15:0*/ __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0;
    __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0;
    CData/*0:0*/ __VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0;
    __VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_2;
    // Body
    __VdlySet__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0 = 0U;
    __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.proc_tb__DOT__rst)))) {
        if ((2U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])) {
            vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk2__DOT__i = 0U;
        }
    }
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
                : (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                           >> 0x00000037U))))) {
        if (vlSelfRef.proc_tb__DOT__service_mode) {
            __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in));
            __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_address));
        } else {
            __VdlyVal__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out));
            __VdlyDim0__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory__v0 
                = (0x0000ffffU & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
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
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk1__DOT__i = 2U;
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0 = 1U;
    } else if ((2U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])) {
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids
            [0U];
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2 = 1U;
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3 
            = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                              >> 0x0000000aU));
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v0) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1U] = 0U;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v2;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids__v3;
    }
    if (vlSelfRef.proc_tb__DOT__rst) {
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0 = 1U;
    } else if ((2U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])) {
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values
            [0U];
        __VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2 = 1U;
        __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array
            [(1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])];
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v0) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1U] = 0U;
    }
    if (__VdlySet__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v2;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0U] 
            = __VdlyVal__proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values__v3;
    }
    if (vlSelfRef.proc_tb__DOT__rst) {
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
    } else {
        if ((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                   & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [0U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 1U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [1U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 2U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [2U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 3U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [3U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 4U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [4U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 5U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [5U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 6U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [6U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 7U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [7U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 8U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [8U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 9U) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [9U];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000aU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [0x0aU];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000bU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [0x0bU];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000cU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [0x0cU];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000dU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [0x0dU];
        }
        if ((1U & (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                    >> 0x0000000eU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [0x0eU];
        }
        if ((IData)((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                      >> 0x0000000fU) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out 
                = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                [0x0fU];
        }
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall 
        = ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
           | (IData)(vlSelfRef.proc_tb__DOT__service_mode));
    __Vtemp_2[1U] = (((IData)((((QData)((IData)((((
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
    __Vtemp_2[2U] = (((IData)((((QData)((IData)((((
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
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out = 0ULL;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out = 0ULL;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out = 0U;
        vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address = 0U;
    } else {
        if ((1U & ((IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                            >> 0x00000036U)) & (~ ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
                                                   | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__branch_create_bubble) 
                                                      | (IData)(vlSelfRef.proc_tb__DOT__service_mode))))))) {
            vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output 
                = (1U & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                 >> 0x00000025U)));
        }
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
            = (((QData)((IData)(((0x00030000U & ((IData)(
                                                         (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                                          >> 0x00000038U)) 
                                                 << 0x00000010U)) 
                                 | (0x0000ffffU & (IData)(
                                                          (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                                           >> 0x00000026U)))))) 
                << 0x00000025U) | (((QData)((IData)(
                                                    ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                                      ? 0U
                                                      : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)))) 
                                    << 0x00000015U) 
                                   | (QData)((IData)(
                                                     (0x001fffffU 
                                                      & (IData)(
                                                                (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                                                 >> 0x00000010U)))))));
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
            = __Vtemp_2[1U];
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
            = __Vtemp_2[2U];
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_signals_d;
        vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
            = ((((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                  ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out)) 
                << 0x00000010U) | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address));
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable 
        = ((0U == (0x0000000fU & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                          >> 0x00000010U))))
            ? 0U : (1U & ((IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                   >> 0x00000014U)) 
                          & ((IData)(1U) << (0x0000000fU 
                                             & (IData)(
                                                       (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                                        >> 0x00000010U)))))));
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[0U] 
        = (0x0000ffffU & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                  >> 0x00000025U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[1U] 
        = (0x0000ffffU & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                  >> 0x00000015U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[2U] 
        = (0x0000ffffU & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out));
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
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0x0000000aU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0x0000000bU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0x0000000cU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0x0000000dU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0x0000000eU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0x0000000fU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array
        [2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array
        [3U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array
        [(3U & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                        >> 0x00000035U)))];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [3U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[4U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [4U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[5U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [5U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[6U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [6U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[7U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [7U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[8U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [8U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[9U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [9U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0x0000000aU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [0x0000000aU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0x0000000bU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [0x0000000bU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0x0000000cU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [0x0000000cU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0x0000000dU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [0x0000000dU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0x0000000eU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [0x0000000eU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0x0000000fU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
        [0x0000000fU];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_signals_d 
        = ((0x03ffffff0000ffffULL & vlSelfRef.proc_tb__DOT__dut__DOT__exe_signals_d) 
           | ((QData)((IData)((0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                               << 0x0000000eU) 
                                              | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                                 >> 0x00000012U))))) 
              << 0x00000010U));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[0U] 
        = (0x0000ffffU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                          >> 2U));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[1U] = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 = 0U;
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids
         [0U] == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                 >> 6U)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values
            [0U];
    }
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids
         [0U] == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                 >> 2U)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values
            [0U];
    }
    if (((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids
          [1U] == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                  >> 6U))) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values
            [1U];
    }
    if (((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids
          [1U] == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                  >> 2U))) & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2)))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = 1U;
        vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 
            = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values
            [1U];
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A
        [2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A
        [3U];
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
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0x0aU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0x0bU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0x0cU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0x0dU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0x0eU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0x0fU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
    vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out 
        = vlSelfRef.proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory
        [(0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                          ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address)
                          : (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                     >> 0x00000010U))))];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[0U] 
        = (0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                           << 0x0000000eU) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                              >> 0x00000012U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array
        [vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[2U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [2U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[3U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [3U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[4U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [4U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[5U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [5U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[6U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [6U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[7U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [7U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[8U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [8U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[9U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [9U];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0x0000000aU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [0x0000000aU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0x0000000bU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [0x0000000bU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0x0000000cU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [0x0000000cU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0x0000000dU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [0x0000000dU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0x0000000eU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [0x0000000eU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0x0000000fU] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
        [0x0000000fU];
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode 
        = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                          >> 0x00000010U));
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
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array
        [vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1U] 
        = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                          >> 0x0000000eU));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array
        [(1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                >> 0x00000018U))];
    vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out 
        = vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory
        [((IData)(vlSelfRef.proc_tb__DOT__service_mode)
           ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address)
           : (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A
        [1U];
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
                               + (~ ((IData)(1U) + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B)))) 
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
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_signals_d 
        = ((0x0000001fffffffffULL & vlSelfRef.proc_tb__DOT__dut__DOT__exe_signals_d) 
           | ((QData)((IData)(((((0x0000000cU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                 >> 0x00000017U)) 
                                 | ((2U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                           >> 0x00000016U)) 
                                    | (1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                             >> 0x00000015U)))) 
                                << 0x00000011U) | (
                                                   ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y) 
                                                    << 1U) 
                                                   | (1U 
                                                      & ((0x00002000U 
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
                                                            < (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B)))))))))) 
              << 0x00000025U));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[0U] 
        = (0x0000ffffU & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT__exe_signals_d 
                                  >> 0x00000026U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[1U] 
        = (0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                           << 0x0000000eU) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                              >> 0x00000012U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A
        [1U];
}

void Vproc_opcode_pkg___024root___timing_resume(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___timing_resume\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h90bf90a6__0.resume(
                                                   "@(posedge proc_tb.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vproc_opcode_pkg___024root___timing_commit(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___timing_commit\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h90bf90a6__0.commit(
                                                   "@(posedge proc_tb.clk)");
    }
}

bool Vproc_opcode_pkg___024root___eval_phase__act(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_phase__act\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vproc_opcode_pkg___024root___eval_triggers__act(vlSelf);
    Vproc_opcode_pkg___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vproc_opcode_pkg___024root___timing_resume(vlSelf);
        Vproc_opcode_pkg___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vproc_opcode_pkg___024root___eval_phase__nba(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_phase__nba\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vproc_opcode_pkg___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_opcode_pkg___024root___dump_triggers__nba(Vproc_opcode_pkg___024root* vlSelf);
#endif  // VL_DEBUG

void Vproc_opcode_pkg___024root___eval(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY(((0x00000064U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vproc_opcode_pkg___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../rtl/misc/proc_decoder.sv", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vproc_opcode_pkg___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vproc_opcode_pkg___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../rtl/misc/proc_decoder.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vproc_opcode_pkg___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../rtl/misc/proc_decoder.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vproc_opcode_pkg___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vproc_opcode_pkg___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vproc_opcode_pkg___024root___eval_debug_assertions(Vproc_opcode_pkg___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root___eval_debug_assertions\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
