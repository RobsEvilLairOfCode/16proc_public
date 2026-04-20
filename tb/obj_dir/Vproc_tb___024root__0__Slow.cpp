// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vproc_tb.h for the primary calling header

#include "Vproc_tb__pch.h"

VL_ATTR_COLD void Vproc_tb___024root___eval_static__TOP(Vproc_tb___024root* vlSelf);
void Vproc_tb___024root___timing_ready(Vproc_tb___024root* vlSelf);

VL_ATTR_COLD void Vproc_tb___024root___eval_static(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_static\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vproc_tb___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0 
        = vlSelfRef.proc_tb__DOT__clk;
    Vproc_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vproc_tb___024root___eval_static__TOP(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_static__TOP\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(368, vlSelf->proc_tb__DOT__unnamedblk4__DOT__checks[__Vi0], __VscopeHash, 15533906445543958671ull);
    }
    vlSelf->proc_tb__DOT__unnamedblk4__DOT__all_checks_passed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11089095975293083831ull);
    vlSelf->proc_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__unnamedblk6__DOT__check_passed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14551300742790187458ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14452801630658876069ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 199246487165881724ull);
}

VL_ATTR_COLD void Vproc_tb___024root___eval_final(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_final\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vproc_tb___024root___eval_phase__stl(Vproc_tb___024root* vlSelf);

VL_ATTR_COLD void Vproc_tb___024root___eval_settle(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_settle\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vproc_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("proc_tb.sv", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vproc_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vproc_tb___024root___eval_triggers_vec__stl(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_triggers_vec__stl\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vproc_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vproc_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vproc_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vproc_tb___024root___stl_sequent__TOP__0(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___stl_sequent__TOP__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__register_file__stall 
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
                          : vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U]))];
    vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__override_enable 
        = ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
            >> 0x00000016U) & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output));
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
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble = 0U;
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register = 0U;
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
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble = 1U;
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
                    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                        = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                                 >> 0x00000018U)));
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
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 
                    = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                      >> 0x00000014U));
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                    = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                             >> 0x00000018U)));
            }
        } else {
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble = 1U;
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
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                    = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                             >> 0x00000018U)));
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
                vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                    = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                             >> 0x00000018U)));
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
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                         >> 0x00000018U)));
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
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                         >> 0x00000018U)));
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
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                         >> 0x00000018U)));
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
            vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
                = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                         >> 0x00000018U)));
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
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
            = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                     >> 0x00000018U)));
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
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register 
            = (0U == (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                     >> 0x00000018U)));
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 0U;
    }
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
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading = 0U;
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[0U] 
         == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading 
            = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[0U];
    }
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[1U] 
         == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading 
            = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[1U];
    }
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[2U] 
         == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading 
            = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[2U];
    }
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading = 0U;
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[0U] 
         == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading 
            = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[0U];
    }
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[1U] 
         == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading 
            = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[1U];
    }
    if ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[2U] 
         == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2))) {
        vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading 
            = vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[2U];
    }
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
    vlSelfRef.proc_tb__DOT__dut__DOT__stall_pc = ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading) 
                                                  | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading));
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
    vlSelfRef.proc_tb__DOT__dut__DOT__id_stage_pipeline_register__DOT__bubble_propagate_out 
        = ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__override_enable) 
           | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall_pc) 
              | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble)));
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__pc_register_input 
        = (0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__override_enable)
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
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[0U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[1U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[1U];
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0U] 
        = vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B;
    vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1U] 
        = (0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                          >> 0x0000000eU));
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

VL_ATTR_COLD void Vproc_tb___024root____Vm_traceActivitySetAll(Vproc_tb___024root* vlSelf);
void Vproc_tb_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0(Vproc_tb_proc_memory_inf* vlSelf);

VL_ATTR_COLD void Vproc_tb___024root___eval_stl(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_stl\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vproc_tb___024root___stl_sequent__TOP__0(vlSelf);
        Vproc_tb___024root____Vm_traceActivitySetAll(vlSelf);
        Vproc_tb_proc_memory_inf___act_sequent__TOP__proc_tb__DOT__data_cache_inf__0((&vlSymsp->TOP__proc_tb__DOT__data_cache_inf));
    }
}

VL_ATTR_COLD bool Vproc_tb___024root___eval_phase__stl(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___eval_phase__stl\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vproc_tb___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vproc_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vproc_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vproc_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vproc_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vproc_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vproc_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge proc_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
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
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
}

VL_ATTR_COLD void Vproc_tb___024root___ctor_var_reset(Vproc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root___ctor_var_reset\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->proc_tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10545873024383887021ull);
    vlSelf->proc_tb__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16964101271662511402ull);
    vlSelf->proc_tb__DOT__service_mode = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13301510242700529114ull);
    for (int __Vi0 = 0; __Vi0 < 24; ++__Vi0) {
        vlSelf->proc_tb__DOT__program_instructions[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 758411052700203326ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10169447850692668964ull);
    vlSelf->proc_tb__DOT__dut__DOT__stall_pc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1801903058810412440ull);
    vlSelf->proc_tb__DOT__dut__DOT__compare_register_output = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2679008263408279616ull);
    vlSelf->proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out = 0;
    VL_ZERO_RESET_W(91, vlSelf->proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out);
    VL_ZERO_RESET_W(90, vlSelf->proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out);
    VL_ZERO_RESET_W(71, vlSelf->proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out);
    vlSelf->proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address = 0;
    vlSelf->proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__override_enable = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13222171169939316875ull);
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
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10973369396287184824ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4560725458222549306ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10276157278566022551ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1275750895756195761ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16389592028268346233ull);
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2 = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1 = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A[__Vi0] = 0;
    }
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__register_file__stall = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT____Vlvbound_hf81c420f__0 = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT____Vlvbound_ha82e6aaa__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[__Vi0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7006666344148719829ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16755520186483835386ull);
    }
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
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out = 0;
    vlSelf->proc_tb__DOT__dut__DOT__id_stage_pipeline_register__DOT__bubble_propagate_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18193445291316564305ull);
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
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17580472626058749460ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A[__Vi0] = 0;
    }
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y = 0;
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
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_h06b03a3c__0 = 0;
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_ha82e6aaa__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[__Vi0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2592948709841485111ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9769028896209337180ull);
    }
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1496645351325917026ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11448769854798815698ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7894775431744641457ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4785836164270293005ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10816000950569446659ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18164349141132172309ull);
    vlSelf->proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12416892849284172308ull);
    VL_SCOPED_RAND_RESET_W(90, vlSelf->proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in, __VscopeHash, 4172693331618964809ull);
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8139494636409976168ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__proc_tb__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
