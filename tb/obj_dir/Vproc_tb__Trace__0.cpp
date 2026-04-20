// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vproc_tb__Syms.h"


void Vproc_tb___024root__trace_chg_0_sub_0(Vproc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vproc_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_chg_0\n"); );
    // Body
    Vproc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vproc_tb___024root*>(voidSelf);
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vproc_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vproc_tb___024root__trace_chg_0_sub_0(Vproc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_chg_0_sub_0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[1U] 
                       | vlSelfRef.__Vm_traceActivity[2U]) 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgWData(oldp+0,(vlSelfRef.proc_tb__DOT__unnamedblk4__DOT__checks[0U]),368);
        bufp->chgWData(oldp+12,(vlSelfRef.proc_tb__DOT__unnamedblk4__DOT__checks[1U]),368);
        bufp->chgWData(oldp+24,(vlSelfRef.proc_tb__DOT__unnamedblk4__DOT__checks[2U]),368);
        bufp->chgWData(oldp+36,(vlSelfRef.proc_tb__DOT__unnamedblk4__DOT__checks[3U]),368);
        bufp->chgBit(oldp+48,(vlSelfRef.proc_tb__DOT__unnamedblk4__DOT__all_checks_passed));
        bufp->chgBit(oldp+49,(vlSelfRef.proc_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__unnamedblk6__DOT__check_passed));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgBit(oldp+50,(vlSelfRef.proc_tb__DOT__rst));
        bufp->chgBit(oldp+51,(vlSelfRef.proc_tb__DOT__service_mode));
        bufp->chgIData(oldp+52,(vlSelfRef.proc_tb__DOT__program_instructions[0U]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.proc_tb__DOT__program_instructions[1U]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.proc_tb__DOT__program_instructions[2U]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.proc_tb__DOT__program_instructions[3U]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.proc_tb__DOT__program_instructions[4U]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.proc_tb__DOT__program_instructions[5U]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.proc_tb__DOT__program_instructions[6U]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.proc_tb__DOT__program_instructions[7U]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.proc_tb__DOT__program_instructions[8U]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.proc_tb__DOT__program_instructions[9U]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.proc_tb__DOT__program_instructions[10U]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.proc_tb__DOT__program_instructions[11U]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.proc_tb__DOT__program_instructions[12U]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.proc_tb__DOT__program_instructions[13U]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.proc_tb__DOT__program_instructions[14U]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.proc_tb__DOT__program_instructions[15U]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.proc_tb__DOT__program_instructions[16U]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.proc_tb__DOT__program_instructions[17U]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.proc_tb__DOT__program_instructions[18U]),32);
        bufp->chgIData(oldp+71,(vlSelfRef.proc_tb__DOT__program_instructions[19U]),32);
        bufp->chgIData(oldp+72,(vlSelfRef.proc_tb__DOT__program_instructions[20U]),32);
        bufp->chgIData(oldp+73,(vlSelfRef.proc_tb__DOT__program_instructions[21U]),32);
        bufp->chgIData(oldp+74,(vlSelfRef.proc_tb__DOT__program_instructions[22U]),32);
        bufp->chgIData(oldp+75,(vlSelfRef.proc_tb__DOT__program_instructions[23U]),32);
        bufp->chgBit(oldp+76,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable));
        bufp->chgSData(oldp+77,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address),16);
        bufp->chgSData(oldp+78,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address),16);
        bufp->chgSData(oldp+79,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in),16);
        bufp->chgBit(oldp+80,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable));
        bufp->chgSData(oldp+81,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_address),16);
        bufp->chgSData(oldp+82,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address),16);
        bufp->chgSData(oldp+83,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in),16);
        bufp->chgBit(oldp+84,(((IData)(vlSelfRef.proc_tb__DOT__service_mode) 
                               & (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable))));
        bufp->chgSData(oldp+85,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                  ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address)
                                  : 0U)),16);
        bufp->chgSData(oldp+86,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                  ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in)
                                  : 0U)),16);
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[2U] 
                       | vlSelfRef.__Vm_traceActivity[3U]) 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgBit(oldp+87,(((IData)(vlSelfRef.proc_tb__DOT__service_mode) 
                               | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
                                  | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall_pc)))));
        bufp->chgBit(oldp+88,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
                               | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage_pipeline_register__DOT__bubble_propagate_out) 
                                  | (IData)(vlSelfRef.proc_tb__DOT__service_mode)))));
        bufp->chgSData(oldp+89,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                  ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address)
                                  : (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))),16);
        bufp->chgBit(oldp+90,((1U & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                      ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable)
                                      : (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                         >> 0x00000017U)))));
        bufp->chgSData(oldp+91,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                                 ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_address)
                                                 : vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U]))),16);
        bufp->chgSData(oldp+92,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                                 ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address)
                                                 : vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U]))),16);
        bufp->chgSData(oldp+93,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                                 ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in)
                                                 : 
                                                ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                  << 0x00000010U) 
                                                 | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                    >> 0x00000010U))))),16);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgBit(oldp+94,(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__override_enable));
        bufp->chgBit(oldp+95,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall_pc) 
                               | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble))));
        bufp->chgBit(oldp+96,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage_pipeline_register__DOT__bubble_propagate_out));
        bufp->chgBit(oldp+97,(vlSelfRef.proc_tb__DOT__dut__DOT__stall_pc));
        bufp->chgSData(oldp+98,((0x0000ffffU & ((0x00000400U 
                                                 & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                 ? 
                                                ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                      << 1U) 
                                                     | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                        >> 0x0000001fU))))
                                                 : 
                                                (((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                   << 0x00000011U) 
                                                  | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                     >> 0x0000000fU)) 
                                                 + 
                                                 ((0x000007f0U 
                                                   & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                       << 5U) 
                                                      | (0x00000010U 
                                                         & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                            >> 0x0000001bU)))) 
                                                  | (0x0000000fU 
                                                     & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                        >> 6U))))))),16);
        bufp->chgBit(oldp+99,(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output));
        bufp->chgIData(oldp+100,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out),32);
        __Vtemp_1[0U] = (IData)((((QData)((IData)((
                                                   ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select) 
                                                    << 8U) 
                                                   | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1) 
                                                       << 4U) 
                                                      | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2))))) 
                                  << 0x00000022U) | 
                                 (((QData)((IData)(
                                                   ((vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                                     [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1] 
                                                     << 0x00000010U) 
                                                    | vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                                    [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2]))) 
                                   << 2U) | (QData)((IData)(
                                                            ((((~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register)) 
                                                               & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                                                  | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                     | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))) 
                                                              << 1U) 
                                                             | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))))));
        __Vtemp_1[1U] = (((IData)((((QData)((IData)(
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
                                                         | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable))))))) 
                          << 0x0000000eU) | (IData)(
                                                    ((((QData)((IData)(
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
                                                                           ((((~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register)) 
                                                                              & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                                                                | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                                | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))) 
                                                                             << 1U) 
                                                                            | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))))) 
                                                     >> 0x00000020U)));
        __Vtemp_1[2U] = (((IData)((((QData)((IData)(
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
                                                         | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable))))))) 
                          >> 0x00000012U) | ((IData)(
                                                     ((((QData)((IData)(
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
        bufp->chgWData(oldp+101,(__Vtemp_1),91);
        bufp->chgWData(oldp+104,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out),91);
        bufp->chgWData(oldp+107,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in),90);
        bufp->chgWData(oldp+110,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out),90);
        bufp->chgWData(oldp+113,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out),71);
        bufp->chgSData(oldp+116,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[0]),16);
        bufp->chgSData(oldp+117,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[1]),16);
        bufp->chgSData(oldp+118,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[0]),16);
        bufp->chgSData(oldp+119,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[1]),16);
        bufp->chgSData(oldp+120,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A),16);
        bufp->chgSData(oldp+121,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B),16);
        bufp->chgSData(oldp+122,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0]),16);
        bufp->chgSData(oldp+123,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1]),16);
        bufp->chgSData(oldp+124,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B),16);
        bufp->chgSData(oldp+125,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[0]),16);
        bufp->chgSData(oldp+126,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[1]),16);
        bufp->chgSData(oldp+127,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array
                                 [(1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])]),16);
        bufp->chgBit(oldp+128,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1));
        bufp->chgBit(oldp+129,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2));
        bufp->chgSData(oldp+130,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1),16);
        bufp->chgSData(oldp+131,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2),16);
        bufp->chgBit(oldp+132,((1U == (7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                             >> 0x00000012U)))));
        bufp->chgCData(oldp+133,((7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                        >> 0x00000012U))),3);
        bufp->chgSData(oldp+134,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y),16);
        bufp->chgBit(oldp+135,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout));
        bufp->chgBit(oldp+136,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z));
        bufp->chgBit(oldp+137,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N));
        bufp->chgBit(oldp+138,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V));
        bufp->chgSData(oldp+139,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+140,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[1]),16);
        bufp->chgBit(oldp+141,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                      >> 0x00000018U))));
        bufp->chgBit(oldp+142,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                      >> 0x00000016U))));
        bufp->chgBit(oldp+143,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                      >> 0x0000000aU))));
        bufp->chgSData(oldp+144,((0x0000ffffU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                 >> 0x0000000fU))),16);
        bufp->chgCData(oldp+145,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                 >> 6U))),4);
        bufp->chgCData(oldp+146,((0x0000007fU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                  << 1U) 
                                                 | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                    >> 0x0000001fU)))),7);
        bufp->chgSData(oldp+147,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                      << 1U) 
                                                     | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                        >> 0x0000001fU)))))),16);
        bufp->chgSData(oldp+148,((0x0000ffffU & (((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                   << 0x00000011U) 
                                                  | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                     >> 0x0000000fU)) 
                                                 + 
                                                 ((0x000007f0U 
                                                   & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                       << 5U) 
                                                      | (0x00000010U 
                                                         & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                            >> 0x0000001bU)))) 
                                                  | (0x0000000fU 
                                                     & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                        >> 6U)))))),16);
        bufp->chgCData(oldp+149,((7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                        >> 0x0000000bU))),3);
        bufp->chgBit(oldp+150,((1U & ((0x00002000U 
                                       & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                       ? ((0x00001000U 
                                           & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                           ? (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                              >> 0x0000000bU)
                                           : ((0x00000800U 
                                               & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                               ? ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                  != (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))
                                               : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                  == (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))))
                                       : ((0x00001000U 
                                           & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                           ? ((0x00000800U 
                                               & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                               ? ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                  >= (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))
                                               : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                  > (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B)))
                                           : ((0x00000800U 
                                               & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                               ? ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                  <= (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))
                                               : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                  < (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B))))))));
        bufp->chgSData(oldp+151,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+152,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[1]),16);
        bufp->chgSData(oldp+153,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+154,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[1]),16);
        bufp->chgBit(oldp+155,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                      >> 1U))));
        bufp->chgCData(oldp+156,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                 >> 0x0000000aU))),4);
        bufp->chgCData(oldp+157,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                 >> 2U))),4);
        bufp->chgCData(oldp+158,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0]),4);
        bufp->chgCData(oldp+159,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1]),4);
        bufp->chgCData(oldp+160,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[2]),4);
        bufp->chgSData(oldp+161,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0]),16);
        bufp->chgSData(oldp+162,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1]),16);
        bufp->chgSData(oldp+163,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[2]),16);
        bufp->chgSData(oldp+164,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+165,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[1]),16);
        bufp->chgBit(oldp+166,((1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])));
        bufp->chgBit(oldp+167,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type));
        bufp->chgBit(oldp+168,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type));
        bufp->chgBit(oldp+169,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type));
        bufp->chgBit(oldp+170,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type));
        bufp->chgBit(oldp+171,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type));
        bufp->chgBit(oldp+172,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type));
        bufp->chgBit(oldp+173,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type));
        bufp->chgBit(oldp+174,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register));
        bufp->chgSData(oldp+175,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[0]),16);
        bufp->chgSData(oldp+176,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[1]),16);
        bufp->chgSData(oldp+177,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[2]),16);
        bufp->chgSData(oldp+178,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[3]),16);
        bufp->chgSData(oldp+179,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in),16);
        bufp->chgBit(oldp+180,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading));
        bufp->chgBit(oldp+181,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading));
        bufp->chgBit(oldp+182,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble));
        bufp->chgCData(oldp+183,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type)
                                   ? 1U : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)
                                            ? 2U : 
                                           (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                             | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type))
                                             ? 0U : 3U)))),2);
        bufp->chgBit(oldp+184,(((~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register)) 
                                & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                   | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                      | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type))))));
        bufp->chgSData(oldp+185,((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000010U)),16);
        bufp->chgBit(oldp+186,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable));
        bufp->chgCData(oldp+187,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select),4);
        bufp->chgCData(oldp+188,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1),4);
        bufp->chgCData(oldp+189,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2),4);
        bufp->chgCData(oldp+190,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode),3);
        bufp->chgCData(oldp+191,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate),4);
        bufp->chgCData(oldp+192,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode),3);
        bufp->chgBit(oldp+193,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select));
        bufp->chgCData(oldp+194,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id),4);
        bufp->chgCData(oldp+195,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset),7);
        bufp->chgBit(oldp+196,(((~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register)) 
                                & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type))));
        bufp->chgCData(oldp+197,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[0]),4);
        bufp->chgCData(oldp+198,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[1]),4);
        bufp->chgCData(oldp+199,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids[2]),4);
        bufp->chgBit(oldp+200,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[0]));
        bufp->chgBit(oldp+201,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[1]));
        bufp->chgBit(oldp+202,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading[2]));
        bufp->chgBit(oldp+203,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                      >> 0x00000014U))));
        bufp->chgCData(oldp+204,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                                 >> 0x00000010U))),4);
        bufp->chgSData(oldp+205,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                 [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1]),16);
        bufp->chgSData(oldp+206,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                 [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2]),16);
        bufp->chgSData(oldp+207,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable),16);
        bufp->chgSData(oldp+208,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0]),16);
        bufp->chgSData(oldp+209,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1]),16);
        bufp->chgSData(oldp+210,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2]),16);
        bufp->chgSData(oldp+211,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3]),16);
        bufp->chgSData(oldp+212,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4]),16);
        bufp->chgSData(oldp+213,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5]),16);
        bufp->chgSData(oldp+214,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6]),16);
        bufp->chgSData(oldp+215,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7]),16);
        bufp->chgSData(oldp+216,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8]),16);
        bufp->chgSData(oldp+217,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9]),16);
        bufp->chgSData(oldp+218,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10]),16);
        bufp->chgSData(oldp+219,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11]),16);
        bufp->chgSData(oldp+220,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12]),16);
        bufp->chgSData(oldp+221,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13]),16);
        bufp->chgSData(oldp+222,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14]),16);
        bufp->chgSData(oldp+223,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15]),16);
        bufp->chgSData(oldp+224,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0]),16);
        bufp->chgSData(oldp+225,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[1]),16);
        bufp->chgSData(oldp+226,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[2]),16);
        bufp->chgSData(oldp+227,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[3]),16);
        bufp->chgSData(oldp+228,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[4]),16);
        bufp->chgSData(oldp+229,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[5]),16);
        bufp->chgSData(oldp+230,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[6]),16);
        bufp->chgSData(oldp+231,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[7]),16);
        bufp->chgSData(oldp+232,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[8]),16);
        bufp->chgSData(oldp+233,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[9]),16);
        bufp->chgSData(oldp+234,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[10]),16);
        bufp->chgSData(oldp+235,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[11]),16);
        bufp->chgSData(oldp+236,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[12]),16);
        bufp->chgSData(oldp+237,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[13]),16);
        bufp->chgSData(oldp+238,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[14]),16);
        bufp->chgSData(oldp+239,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[15]),16);
        bufp->chgSData(oldp+240,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0]),16);
        bufp->chgSData(oldp+241,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[1]),16);
        bufp->chgSData(oldp+242,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[2]),16);
        bufp->chgSData(oldp+243,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[3]),16);
        bufp->chgSData(oldp+244,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[4]),16);
        bufp->chgSData(oldp+245,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[5]),16);
        bufp->chgSData(oldp+246,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[6]),16);
        bufp->chgSData(oldp+247,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[7]),16);
        bufp->chgSData(oldp+248,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[8]),16);
        bufp->chgSData(oldp+249,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[9]),16);
        bufp->chgSData(oldp+250,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[10]),16);
        bufp->chgSData(oldp+251,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[11]),16);
        bufp->chgSData(oldp+252,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[12]),16);
        bufp->chgSData(oldp+253,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[13]),16);
        bufp->chgSData(oldp+254,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[14]),16);
        bufp->chgSData(oldp+255,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[15]),16);
        bufp->chgSData(oldp+256,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0]),16);
        bufp->chgSData(oldp+257,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[1]),16);
        bufp->chgSData(oldp+258,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[2]),16);
        bufp->chgSData(oldp+259,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[3]),16);
        bufp->chgSData(oldp+260,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[4]),16);
        bufp->chgSData(oldp+261,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[5]),16);
        bufp->chgSData(oldp+262,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[6]),16);
        bufp->chgSData(oldp+263,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[7]),16);
        bufp->chgSData(oldp+264,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[8]),16);
        bufp->chgSData(oldp+265,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[9]),16);
        bufp->chgSData(oldp+266,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[10]),16);
        bufp->chgSData(oldp+267,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[11]),16);
        bufp->chgSData(oldp+268,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[12]),16);
        bufp->chgSData(oldp+269,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[13]),16);
        bufp->chgSData(oldp+270,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[14]),16);
        bufp->chgSData(oldp+271,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[15]),16);
        bufp->chgBit(oldp+272,((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable))));
        bufp->chgSData(oldp+273,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0U]),16);
        bufp->chgSData(oldp+274,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+275,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000aU))));
        bufp->chgSData(oldp+276,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10U]),16);
        bufp->chgSData(oldp+277,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+278,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000bU))));
        bufp->chgSData(oldp+279,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11U]),16);
        bufp->chgSData(oldp+280,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+281,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000cU))));
        bufp->chgSData(oldp+282,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12U]),16);
        bufp->chgSData(oldp+283,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+284,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000dU))));
        bufp->chgSData(oldp+285,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13U]),16);
        bufp->chgSData(oldp+286,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+287,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000eU))));
        bufp->chgSData(oldp+288,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14U]),16);
        bufp->chgSData(oldp+289,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+290,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000fU))));
        bufp->chgSData(oldp+291,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15U]),16);
        bufp->chgSData(oldp+292,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+293,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 1U))));
        bufp->chgSData(oldp+294,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1U]),16);
        bufp->chgSData(oldp+295,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+296,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 2U))));
        bufp->chgSData(oldp+297,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2U]),16);
        bufp->chgSData(oldp+298,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+299,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 3U))));
        bufp->chgSData(oldp+300,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3U]),16);
        bufp->chgSData(oldp+301,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+302,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 4U))));
        bufp->chgSData(oldp+303,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4U]),16);
        bufp->chgSData(oldp+304,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+305,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 5U))));
        bufp->chgSData(oldp+306,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5U]),16);
        bufp->chgSData(oldp+307,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+308,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 6U))));
        bufp->chgSData(oldp+309,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6U]),16);
        bufp->chgSData(oldp+310,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+311,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 7U))));
        bufp->chgSData(oldp+312,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7U]),16);
        bufp->chgSData(oldp+313,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+314,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 8U))));
        bufp->chgSData(oldp+315,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8U]),16);
        bufp->chgSData(oldp+316,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+317,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 9U))));
        bufp->chgSData(oldp+318,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9U]),16);
        bufp->chgSData(oldp+319,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out),16);
        bufp->chgSData(oldp+320,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+321,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[1]),16);
        bufp->chgSData(oldp+322,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[2]),16);
        bufp->chgSData(oldp+323,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[3]),16);
        bufp->chgCData(oldp+324,((3U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[2U] 
                                        >> 5U))),2);
        bufp->chgBit(oldp+325,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
                                | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall_pc))));
        bufp->chgSData(oldp+326,(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address),16);
        bufp->chgSData(oldp+327,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__override_enable)
                                                  ? 
                                                 ((0x00000400U 
                                                   & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                                   ? 
                                                  ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                   + 
                                                   (0x0000007fU 
                                                    & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                        << 1U) 
                                                       | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                          >> 0x0000001fU))))
                                                   : 
                                                  (((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                     << 0x00000011U) 
                                                    | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                       >> 0x0000000fU)) 
                                                   + 
                                                   ((0x000007f0U 
                                                     & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                         << 5U) 
                                                        | (0x00000010U 
                                                           & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                              >> 0x0000001bU)))) 
                                                    | (0x0000000fU 
                                                       & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                          >> 6U)))))
                                                  : 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))))),16);
        bufp->chgSData(oldp+328,((0x0000ffffU & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address)))),16);
        bufp->chgBit(oldp+329,((1U & (~ (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall_pc)))));
        bufp->chgBit(oldp+330,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                      >> 5U))));
        bufp->chgBit(oldp+331,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                      >> 0x00000016U))));
        bufp->chgBit(oldp+332,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                      >> 0x00000017U))));
        bufp->chgSData(oldp+333,((0x0000ffffU & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U])),16);
        bufp->chgSData(oldp+334,((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                  >> 0x00000010U)),16);
    }
    bufp->chgBit(oldp+335,(vlSelfRef.proc_tb__DOT__clk));
    bufp->chgIData(oldp+336,(((((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                 ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out)) 
                               << 0x00000010U) | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))),32);
    __Vtemp_2[0U] = (IData)((((QData)((IData)(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                                ? 0U
                                                : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)))) 
                              << 0x00000015U) | (QData)((IData)(
                                                                ((0x001f0000U 
                                                                  & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                                     << 0x00000010U)) 
                                                                 | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[0U] 
                                                                    >> 0x00000010U))))));
    __Vtemp_2[1U] = (((IData)((((QData)((IData)((3U 
                                                 & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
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
    __Vtemp_2[2U] = (((IData)((((QData)((IData)((3U 
                                                 & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                    >> 0x00000018U)))) 
                                << 0x00000020U) | (QData)((IData)(
                                                                  ((0xffff0000U 
                                                                    & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                                                       << 0x0000000aU)) 
                                                                   | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                                      >> 0x00000010U)))))) 
                      >> 0x0000001bU) | ((IData)(((
                                                   ((QData)((IData)(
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
    bufp->chgWData(oldp+337,(__Vtemp_2),71);
    bufp->chgIData(oldp+340,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome),17);
    bufp->chgCData(oldp+341,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode),4);
    bufp->chgBit(oldp+342,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__register_file__stall));
    bufp->chgSData(oldp+343,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out))),16);
    bufp->chgSData(oldp+344,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out))),16);
    bufp->chgSData(oldp+345,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out)
                               : 0U)),16);
    bufp->chgSData(oldp+346,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)
                               : 0U)),16);
    bufp->chgSData(oldp+347,(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out),16);
    bufp->chgSData(oldp+348,(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out),16);
}

void Vproc_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_cleanup\n"); );
    // Body
    Vproc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vproc_tb___024root*>(voidSelf);
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
