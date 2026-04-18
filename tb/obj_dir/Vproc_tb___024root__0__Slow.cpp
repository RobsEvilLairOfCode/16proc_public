// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

VL_ATTR_COLD void Vproc_tb___024root___eval_static__TOP(Vproc_tb___024root* vlSelf);
VL_ATTR_COLD void Vproc_tb___024root____Vm_traceActivitySetAll(Vproc_tb___024root* vlSelf);

VL_ATTR_COLD void Vproc_tb___024root___eval_static(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_static\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vproc_tb___024root___eval_static__TOP(vlSelf);
    Vproc_tb___024root____Vm_traceActivitySetAll(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0 
        = vlSelfRef.proc_tb__DOT__clk;
}

VL_ATTR_COLD void Vproc_tb___024root___eval_static__TOP(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_static__TOP\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.proc_tb__DOT__program_instructions[0U] = 0x00001105U;
    vlSelfRef.proc_tb__DOT__program_instructions[1U] = 0x00011203U;
    vlSelfRef.proc_tb__DOT__program_instructions[2U] = 0x00020312U;
    vlSelfRef.proc_tb__DOT__program_instructions[3U] = 0x0003e430U;
    vlSelfRef.proc_tb__DOT__program_instructions[4U] = 0x00042542U;
    vlSelfRef.proc_tb__DOT__program_instructions[5U] = 0x0005b510U;
    vlSelfRef.proc_tb__DOT__program_instructions[6U] = 0x0006a610U;
}

VL_ATTR_COLD void Vproc_tb___024root___eval_final(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_final\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__stl(Vproc_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vproc_tb___024root___eval_phase__stl(Vproc_tb___024root* vlSelf);

VL_ATTR_COLD void Vproc_tb___024root___eval_settle(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_settle\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vproc_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("proc_tb.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vproc_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

VL_ATTR_COLD void Vproc_tb___024root___eval_triggers__stl(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_triggers__stl\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.setBit(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vproc_tb___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__stl(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___dump_triggers__stl\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vproc_tb___024root___stl_sequent__TOP__0(Vproc_tb___024root* vlSelf);
void Vproc_tb_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0(Vproc_tb_proc_memory_inf* vlSelf);

VL_ATTR_COLD void Vproc_tb___024root___eval_stl(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_stl\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vproc_tb___024root___stl_sequent__TOP__0(vlSelf);
        Vproc_tb___024root____Vm_traceActivitySetAll(vlSelf);
        Vproc_tb_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0((&vlSymsp->TOP__proc_tb__DOT__data_cache_inf));
    }
}

VL_ATTR_COLD void Vproc_tb___024root___stl_sequent__TOP__0(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___stl_sequent__TOP__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable 
        = ((0U == (0x0000000fU & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                          >> 0x00000010U))))
            ? 0U : (0x0000ffffU & ((- (IData)((1U & (IData)(
                                                            (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                                             >> 0x00000014U))))) 
                                   & ((IData)(1U) << 
                                      (0x0000000fU 
                                       & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                                  >> 0x00000010U)))))));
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
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array
        [vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[0U] 
        = (0x0000ffffU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                           << 0x0000000eU) | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                              >> 0x00000012U)));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1;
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
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1U] 
        = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                          >> 0x0000000eU));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array
        [1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array
        [vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1];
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
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A
        [0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A
        [1U];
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
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in 
        = (((QData)((IData)(((0x0000000cU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                             >> 0x00000017U)) 
                             | ((2U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                       >> 0x00000016U)) 
                                | (1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                         >> 0x00000015U)))))) 
            << 0x00000036U) | (((QData)((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y)) 
                                << 0x00000026U) | (
                                                   ((QData)((IData)(
                                                                    (1U 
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
                                                                           < (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B)))))))) 
                                                    << 0x00000025U) 
                                                   | (((QData)((IData)(
                                                                       (0x0000001fU 
                                                                        & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                                           >> 0x0000000aU)))) 
                                                       << 0x00000020U) 
                                                      | (QData)((IData)(
                                                                        ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                                          << 0x0000001eU) 
                                                                         | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                                                            >> 2U))))))));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[0U] 
        = (0x0000ffffU & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in 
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

VL_ATTR_COLD bool Vproc_tb___024root___eval_phase__stl(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_phase__stl\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vproc_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vproc_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__act(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___dump_triggers__act\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge proc_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__nba(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___dump_triggers__nba\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge proc_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vproc_tb___024root____Vm_traceActivitySetAll(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root____Vm_traceActivitySetAll\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vproc_tb___024root___ctor_var_reset(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___ctor_var_reset\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->proc_tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10545873024383887021ull);
    vlSelf->proc_tb__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16964101271662511402ull);
    vlSelf->proc_tb__DOT__service_mode = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13301510242700529114ull);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->proc_tb__DOT__program_instructions[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 758411052700203326ull);
    }
    vlSelf->proc_tb__DOT__stored_value = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3617909294795621695ull);
    vlSelf->proc_tb__DOT__dut__DOT__branch_create_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13175774663695402240ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_create_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15412300306494289642ull);
    vlSelf->proc_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10169447850692668964ull);
    vlSelf->proc_tb__DOT__dut__DOT__compare_register_output = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2679008263408279616ull);
    vlSelf->proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12772312150295330368ull);
    VL_SCOPED_RAND_RESET_W(91, vlSelf->proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out, __VscopeHash, 14455324596996027296ull);
    vlSelf->proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out = VL_SCOPED_RAND_RESET_Q(58, __VscopeHash, 17048902916109834523ull);
    vlSelf->proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out = VL_SCOPED_RAND_RESET_Q(55, __VscopeHash, 12396297072585558981ull);
    vlSelf->proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16231782698453932860ull);
    vlSelf->proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12998093592912579ull);
    vlSelf->proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__pc_register_input = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6712788713461158767ull);
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13607550563769602600ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4129378865556947928ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13945773855976608320ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8991053235492913885ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15452805240280084688ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14304553552566477918ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3560625022605946973ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15164519430151761905ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4560725458222549306ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 1461288854204068578ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15141433688634343014ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13598213395293619470ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3849860667192603930ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18276558726238700498ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16196692999718640575ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7704825374345092723ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10054000668820942881ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11880313678955550039ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 31607152245417534ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2828664801033007853ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14452801630658876069ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14934726386121352725ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15068921756783886778ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 955877439476706751ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4081853554515986357ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12420450809936289273ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15673158626380167460ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2398408267912185706ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16176335745704780763ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10186305861126720001ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1786142917203269735ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16015480372206988072ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2129871161319062923ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5796248172170899944ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5420933579579603567ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18111537979650681926ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4052359875252568758ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11126276387222500512ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2035631808449516256ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12058056605625701754ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8146464783019676208ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8830631992723376074ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4818152349141827339ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6072347449848283068ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17310287600039526058ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3993981094911944605ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4301995744684994947ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4490231836890769890ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11729631152071869ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14336586659406326840ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6583569418251993520ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 427819546325947055ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5916526285385461728ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 718245278329425580ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10390063664234015606ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3594756074217333273ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8000777201117365790ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12956913408804758153ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14044692230067765642ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13062736794284241353ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[__Vi0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2592948709841485111ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9769028896209337180ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1496645351325917026ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11448769854798815698ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7894775431744641457ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4785836164270293005ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10816000950569446659ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 199246487165881724ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18164349141132172309ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12416892849284172308ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__comp_result = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6216864175863510167ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in = VL_SCOPED_RAND_RESET_Q(58, __VscopeHash, 4172693331618964809ull);
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8139494636409976168ull);
    }
    vlSelf->__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13761742231767267325ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
