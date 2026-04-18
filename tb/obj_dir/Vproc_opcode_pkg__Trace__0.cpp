// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vproc_opcode_pkg__Syms.h"


void Vproc_opcode_pkg___024root__trace_chg_0_sub_0(Vproc_opcode_pkg___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vproc_opcode_pkg___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root__trace_chg_0\n"); );
    // Body
    Vproc_opcode_pkg___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vproc_opcode_pkg___024root*>(voidSelf);
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vproc_opcode_pkg___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vproc_opcode_pkg___024root__trace_chg_0_sub_0(Vproc_opcode_pkg___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root__trace_chg_0_sub_0\n"); );
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.proc_tb__DOT__program_instructions
                               [0U]),32);
        bufp->chgIData(oldp+1,(vlSelfRef.proc_tb__DOT__program_instructions
                               [1U]),32);
        bufp->chgIData(oldp+2,(vlSelfRef.proc_tb__DOT__program_instructions
                               [2U]),32);
        bufp->chgIData(oldp+3,(vlSelfRef.proc_tb__DOT__program_instructions
                               [3U]),32);
        bufp->chgIData(oldp+4,(vlSelfRef.proc_tb__DOT__program_instructions
                               [4U]),32);
        bufp->chgIData(oldp+5,(vlSelfRef.proc_tb__DOT__program_instructions
                               [5U]),32);
        bufp->chgIData(oldp+6,(vlSelfRef.proc_tb__DOT__program_instructions
                               [6U]),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgBit(oldp+7,(vlSelfRef.proc_tb__DOT__rst));
        bufp->chgBit(oldp+8,(vlSelfRef.proc_tb__DOT__service_mode));
        bufp->chgSData(oldp+9,(vlSelfRef.proc_tb__DOT__stored_value),16);
        bufp->chgBit(oldp+10,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
                               | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__branch_create_bubble) 
                                  | (IData)(vlSelfRef.proc_tb__DOT__service_mode)))));
        bufp->chgBit(oldp+11,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable));
        bufp->chgSData(oldp+12,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address),16);
        bufp->chgSData(oldp+13,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address),16);
        bufp->chgSData(oldp+14,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in),16);
        bufp->chgBit(oldp+15,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable));
        bufp->chgSData(oldp+16,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address),16);
        bufp->chgSData(oldp+17,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in),16);
        bufp->chgBit(oldp+18,(((IData)(vlSelfRef.proc_tb__DOT__service_mode) 
                               & (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable))));
        bufp->chgSData(oldp+19,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                  ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address)
                                  : 0U)),16);
        bufp->chgSData(oldp+20,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                  ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in)
                                  : 0U)),16);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgBit(oldp+21,(vlSelfRef.proc_tb__DOT__dut__DOT__id_create_bubble));
        bufp->chgBit(oldp+22,(((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                >> 0x00000016U) & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output))));
        bufp->chgSData(oldp+23,((0x0000ffffU & ((0x00000400U 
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
        bufp->chgBit(oldp+24,(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output));
        bufp->chgIData(oldp+25,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out),32);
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
                                                            ((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                                               | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                  | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type))) 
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
                                                                           ((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                                                              | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                                                | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type))) 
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
        bufp->chgWData(oldp+26,(__Vtemp_1),91);
        bufp->chgWData(oldp+29,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out),91);
        bufp->chgQData(oldp+32,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_signals_d),58);
        bufp->chgQData(oldp+34,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out),58);
        bufp->chgQData(oldp+36,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out),55);
        bufp->chgSData(oldp+38,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[0]),16);
        bufp->chgSData(oldp+39,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[1]),16);
        bufp->chgSData(oldp+40,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[0]),16);
        bufp->chgSData(oldp+41,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[1]),16);
        bufp->chgSData(oldp+42,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A),16);
        bufp->chgSData(oldp+43,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B),16);
        bufp->chgSData(oldp+44,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0]),16);
        bufp->chgSData(oldp+45,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1]),16);
        bufp->chgSData(oldp+46,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B),16);
        bufp->chgSData(oldp+47,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[0]),16);
        bufp->chgSData(oldp+48,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[1]),16);
        bufp->chgSData(oldp+49,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array
                                [(1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])]),16);
        bufp->chgBit(oldp+50,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1));
        bufp->chgBit(oldp+51,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2));
        bufp->chgSData(oldp+52,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1),16);
        bufp->chgBit(oldp+53,((1U == (7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                            >> 0x00000012U)))));
        bufp->chgCData(oldp+54,((7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                       >> 0x00000012U))),3);
        bufp->chgSData(oldp+55,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y),16);
        bufp->chgBit(oldp+56,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout));
        bufp->chgBit(oldp+57,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z));
        bufp->chgBit(oldp+58,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N));
        bufp->chgBit(oldp+59,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V));
        bufp->chgIData(oldp+60,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome),17);
        bufp->chgSData(oldp+61,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+62,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[1]),16);
        bufp->chgBit(oldp+63,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                     >> 0x00000018U))));
        bufp->chgBit(oldp+64,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                     >> 0x00000016U))));
        bufp->chgBit(oldp+65,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                     >> 0x0000000aU))));
        bufp->chgSData(oldp+66,((0x0000ffffU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                >> 0x0000000fU))),16);
        bufp->chgCData(oldp+67,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                >> 6U))),4);
        bufp->chgCData(oldp+68,((0x0000007fU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                 << 1U) 
                                                | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                   >> 0x0000001fU)))),7);
        bufp->chgCData(oldp+69,((7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                       >> 0x0000000bU))),3);
        bufp->chgBit(oldp+70,((1U & ((0x00002000U & 
                                      vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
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
        bufp->chgSData(oldp+71,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+72,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[1]),16);
        bufp->chgSData(oldp+73,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+74,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[1]),16);
        bufp->chgBit(oldp+75,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                     >> 1U))));
        bufp->chgCData(oldp+76,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                >> 0x0000000aU))),4);
        bufp->chgCData(oldp+77,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                >> 2U))),4);
        bufp->chgCData(oldp+78,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0]),4);
        bufp->chgCData(oldp+79,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1]),4);
        bufp->chgSData(oldp+80,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0]),16);
        bufp->chgSData(oldp+81,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1]),16);
        bufp->chgIData(oldp+82,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+83,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk2__DOT__i),32);
        bufp->chgSData(oldp+84,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+85,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[1]),16);
        bufp->chgBit(oldp+86,((1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])));
        bufp->chgBit(oldp+87,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type));
        bufp->chgBit(oldp+88,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type));
        bufp->chgBit(oldp+89,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type));
        bufp->chgBit(oldp+90,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type));
        bufp->chgBit(oldp+91,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type));
        bufp->chgBit(oldp+92,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type));
        bufp->chgBit(oldp+93,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type));
        bufp->chgSData(oldp+94,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[0]),16);
        bufp->chgSData(oldp+95,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[1]),16);
        bufp->chgSData(oldp+96,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[2]),16);
        bufp->chgSData(oldp+97,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[3]),16);
        bufp->chgSData(oldp+98,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in),16);
        bufp->chgCData(oldp+99,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type)
                                  ? 1U : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)
                                           ? 2U : (
                                                   ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                    | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type))
                                                    ? 0U
                                                    : 3U)))),2);
        bufp->chgBit(oldp+100,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                                | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                   | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))));
        bufp->chgSData(oldp+101,((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                                  >> 0x00000010U)),16);
        bufp->chgBit(oldp+102,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable));
        bufp->chgCData(oldp+103,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select),4);
        bufp->chgCData(oldp+104,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1),4);
        bufp->chgCData(oldp+105,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2),4);
        bufp->chgCData(oldp+106,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode),3);
        bufp->chgCData(oldp+107,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate),4);
        bufp->chgCData(oldp+108,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode),3);
        bufp->chgBit(oldp+109,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select));
        bufp->chgCData(oldp+110,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id),4);
        bufp->chgCData(oldp+111,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset),7);
        bufp->chgCData(oldp+112,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode),4);
        bufp->chgBit(oldp+113,((1U & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                              >> 0x00000014U)))));
        bufp->chgCData(oldp+114,((0x0000000fU & (IData)(
                                                        (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                                         >> 0x00000010U)))),4);
        bufp->chgSData(oldp+115,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                 [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1]),16);
        bufp->chgSData(oldp+116,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                                 [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2]),16);
        bufp->chgSData(oldp+117,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable),16);
        bufp->chgSData(oldp+118,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0]),16);
        bufp->chgSData(oldp+119,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1]),16);
        bufp->chgSData(oldp+120,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2]),16);
        bufp->chgSData(oldp+121,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3]),16);
        bufp->chgSData(oldp+122,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4]),16);
        bufp->chgSData(oldp+123,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5]),16);
        bufp->chgSData(oldp+124,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6]),16);
        bufp->chgSData(oldp+125,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7]),16);
        bufp->chgSData(oldp+126,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8]),16);
        bufp->chgSData(oldp+127,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9]),16);
        bufp->chgSData(oldp+128,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10]),16);
        bufp->chgSData(oldp+129,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11]),16);
        bufp->chgSData(oldp+130,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12]),16);
        bufp->chgSData(oldp+131,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13]),16);
        bufp->chgSData(oldp+132,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14]),16);
        bufp->chgSData(oldp+133,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15]),16);
        bufp->chgSData(oldp+134,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0]),16);
        bufp->chgSData(oldp+135,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[1]),16);
        bufp->chgSData(oldp+136,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[2]),16);
        bufp->chgSData(oldp+137,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[3]),16);
        bufp->chgSData(oldp+138,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[4]),16);
        bufp->chgSData(oldp+139,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[5]),16);
        bufp->chgSData(oldp+140,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[6]),16);
        bufp->chgSData(oldp+141,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[7]),16);
        bufp->chgSData(oldp+142,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[8]),16);
        bufp->chgSData(oldp+143,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[9]),16);
        bufp->chgSData(oldp+144,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[10]),16);
        bufp->chgSData(oldp+145,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[11]),16);
        bufp->chgSData(oldp+146,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[12]),16);
        bufp->chgSData(oldp+147,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[13]),16);
        bufp->chgSData(oldp+148,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[14]),16);
        bufp->chgSData(oldp+149,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[15]),16);
        bufp->chgSData(oldp+150,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0]),16);
        bufp->chgSData(oldp+151,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[1]),16);
        bufp->chgSData(oldp+152,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[2]),16);
        bufp->chgSData(oldp+153,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[3]),16);
        bufp->chgSData(oldp+154,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[4]),16);
        bufp->chgSData(oldp+155,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[5]),16);
        bufp->chgSData(oldp+156,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[6]),16);
        bufp->chgSData(oldp+157,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[7]),16);
        bufp->chgSData(oldp+158,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[8]),16);
        bufp->chgSData(oldp+159,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[9]),16);
        bufp->chgSData(oldp+160,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[10]),16);
        bufp->chgSData(oldp+161,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[11]),16);
        bufp->chgSData(oldp+162,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[12]),16);
        bufp->chgSData(oldp+163,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[13]),16);
        bufp->chgSData(oldp+164,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[14]),16);
        bufp->chgSData(oldp+165,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[15]),16);
        bufp->chgSData(oldp+166,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0]),16);
        bufp->chgSData(oldp+167,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[1]),16);
        bufp->chgSData(oldp+168,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[2]),16);
        bufp->chgSData(oldp+169,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[3]),16);
        bufp->chgSData(oldp+170,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[4]),16);
        bufp->chgSData(oldp+171,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[5]),16);
        bufp->chgSData(oldp+172,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[6]),16);
        bufp->chgSData(oldp+173,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[7]),16);
        bufp->chgSData(oldp+174,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[8]),16);
        bufp->chgSData(oldp+175,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[9]),16);
        bufp->chgSData(oldp+176,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[10]),16);
        bufp->chgSData(oldp+177,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[11]),16);
        bufp->chgSData(oldp+178,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[12]),16);
        bufp->chgSData(oldp+179,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[13]),16);
        bufp->chgSData(oldp+180,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[14]),16);
        bufp->chgSData(oldp+181,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[15]),16);
        bufp->chgBit(oldp+182,((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable))));
        bufp->chgSData(oldp+183,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [0U]),16);
        bufp->chgSData(oldp+184,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+185,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000aU))));
        bufp->chgSData(oldp+186,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [0x0aU]),16);
        bufp->chgSData(oldp+187,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+188,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000bU))));
        bufp->chgSData(oldp+189,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [0x0bU]),16);
        bufp->chgSData(oldp+190,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+191,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000cU))));
        bufp->chgSData(oldp+192,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [0x0cU]),16);
        bufp->chgSData(oldp+193,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+194,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000dU))));
        bufp->chgSData(oldp+195,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [0x0dU]),16);
        bufp->chgSData(oldp+196,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+197,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000eU))));
        bufp->chgSData(oldp+198,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [0x0eU]),16);
        bufp->chgSData(oldp+199,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+200,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 0x0000000fU))));
        bufp->chgSData(oldp+201,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [0x0fU]),16);
        bufp->chgSData(oldp+202,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+203,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 1U))));
        bufp->chgSData(oldp+204,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [1U]),16);
        bufp->chgSData(oldp+205,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+206,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 2U))));
        bufp->chgSData(oldp+207,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [2U]),16);
        bufp->chgSData(oldp+208,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+209,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 3U))));
        bufp->chgSData(oldp+210,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [3U]),16);
        bufp->chgSData(oldp+211,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+212,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 4U))));
        bufp->chgSData(oldp+213,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [4U]),16);
        bufp->chgSData(oldp+214,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+215,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 5U))));
        bufp->chgSData(oldp+216,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [5U]),16);
        bufp->chgSData(oldp+217,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+218,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 6U))));
        bufp->chgSData(oldp+219,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [6U]),16);
        bufp->chgSData(oldp+220,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+221,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 7U))));
        bufp->chgSData(oldp+222,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [7U]),16);
        bufp->chgSData(oldp+223,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+224,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 8U))));
        bufp->chgSData(oldp+225,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [8U]),16);
        bufp->chgSData(oldp+226,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out),16);
        bufp->chgBit(oldp+227,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                      >> 9U))));
        bufp->chgSData(oldp+228,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in
                                 [9U]),16);
        bufp->chgSData(oldp+229,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out),16);
        bufp->chgSData(oldp+230,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[0]),16);
        bufp->chgSData(oldp+231,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[1]),16);
        bufp->chgSData(oldp+232,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[2]),16);
        bufp->chgSData(oldp+233,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[3]),16);
        bufp->chgCData(oldp+234,((3U & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out 
                                                >> 0x00000035U)))),2);
        bufp->chgSData(oldp+235,(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address),16);
        bufp->chgSData(oldp+236,((0x0000ffffU & (((
                                                   vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                   >> 0x00000016U) 
                                                  & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output))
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
        bufp->chgSData(oldp+237,((0x0000ffffU & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address)))),16);
        bufp->chgBit(oldp+238,((1U & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                              >> 0x00000025U)))));
        bufp->chgBit(oldp+239,((1U & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                              >> 0x00000036U)))));
        bufp->chgBit(oldp+240,((1U & (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                              >> 0x00000037U)))));
        bufp->chgSData(oldp+241,((0x0000ffffU & (IData)(
                                                        (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                                         >> 0x00000010U)))),16);
        bufp->chgSData(oldp+242,((0x0000ffffU & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out))),16);
    }
    bufp->chgSData(oldp+243,(vlSelfRef.A),16);
    bufp->chgSData(oldp+244,(vlSelfRef.Y),16);
    bufp->chgBit(oldp+245,(vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__hit));
    bufp->chgIData(oldp+246,(vlSelfRef.proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
    bufp->chgBit(oldp+247,(vlSelfRef.proc_tb__DOT__clk));
    bufp->chgIData(oldp+248,(((((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                 ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out)) 
                               << 0x00000010U) | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))),32);
    bufp->chgQData(oldp+249,((((QData)((IData)(((0x00030000U 
                                                 & ((IData)(
                                                            (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                                             >> 0x00000038U)) 
                                                    << 0x00000010U)) 
                                                | (0x0000ffffU 
                                                   & (IData)(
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
                                                                                >> 0x00000010U)))))))),55);
    bufp->chgBit(oldp+251,(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall));
    bufp->chgSData(oldp+252,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out))),16);
    bufp->chgSData(oldp+253,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out))),16);
    bufp->chgSData(oldp+254,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out)
                               : 0U)),16);
    bufp->chgSData(oldp+255,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)
                               : 0U)),16);
    bufp->chgSData(oldp+256,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address)
                               : (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))),16);
    bufp->chgSData(oldp+257,(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out),16);
    bufp->chgBit(oldp+258,((1U & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                   ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable)
                                   : (IData)((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                              >> 0x00000037U))))));
    bufp->chgSData(oldp+259,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                              ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_address)
                                              : (IData)(
                                                        (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                                         >> 0x00000010U))))),16);
    bufp->chgSData(oldp+260,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                              ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address)
                                              : (IData)(
                                                        (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out 
                                                         >> 0x00000010U))))),16);
    bufp->chgSData(oldp+261,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                              ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in)
                                              : (IData)(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out)))),16);
    bufp->chgSData(oldp+262,(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out),16);
}

void Vproc_opcode_pkg___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_opcode_pkg___024root__trace_cleanup\n"); );
    // Body
    Vproc_opcode_pkg___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vproc_opcode_pkg___024root*>(voidSelf);
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
