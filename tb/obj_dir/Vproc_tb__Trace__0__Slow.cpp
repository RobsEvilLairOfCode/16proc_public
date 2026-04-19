// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vproc_tb__Syms.h"


VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_instruction_pkg__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_memory_pkg__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_opcode_pkg__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__data_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__instruction_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->pushPrefix("proc_instruction_pkg", VerilatedTracePrefixType::SCOPE_MODULE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_instruction_pkg__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("proc_memory_pkg", VerilatedTracePrefixType::SCOPE_MODULE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_memory_pkg__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("proc_opcode_pkg", VerilatedTracePrefixType::SCOPE_MODULE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_opcode_pkg__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("proc_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"service_mode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+264,0,"PROGRAM_LENGTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("program_instructions", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+0,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+4,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"[5]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"[6]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->declBus(c+265,0,"EXPECTED_STORE_VALUE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+265,0,"STORE_ADDRESS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+9,0,"stored_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("data_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"service_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"branch_create_bubble",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"id_create_bubble",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"id_bubble",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"exe_bubble",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"mem_bubble",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"wb_bubble",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"pc_override_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"pc_override_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+24,0,"compare_register_output",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+246,0,"if_signals_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"if_signals_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+26,0,"id_signals_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 90,0);
    tracep->declArray(c+29,0,"id_signals_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 90,0);
    tracep->declArray(c+32,0,"exe_signals_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 89,0);
    tracep->declArray(c+35,0,"exe_signals_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 89,0);
    tracep->declArray(c+247,0,"mem_signals_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 70,0);
    tracep->declArray(c+38,0,"mem_signals_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 70,0);
    tracep->pushPrefix("data_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("exe_stage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"service_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"bubble",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+29,0,"id_input_signals",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 90,0);
    tracep->declArray(c+38,0,"mem_input_signals",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 70,0);
    tracep->declBit(c+24,0,"compare_register_output",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+32,0,"output_signals",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 89,0);
    tracep->declBit(c+22,0,"do_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"branch_address",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("data_out_1_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+41+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("data_out_2_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+43+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+45,0,"data_out_1_post_forward_table",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+46,0,"data_out_2_post_forward_table",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("alu_b_input_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+47+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+49,0,"alu_b_input",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("forwarding_table_input_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+50+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+52,0,"forwarding_table_input",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+53,0,"forward_table_register_value_valid_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+54,0,"forward_table_register_value_valid_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+55,0,"forward_table_register_value_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+56,0,"forward_table_register_value_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("alu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+269,0,"SHIFT_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+45,0,"A",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+49,0,"B",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+57,0,"Cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+58,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+59,0,"Y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+60,0,"Cout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"Z",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+62,0,"N",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"V",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+250,0,"operation_outcome",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 16,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("alu_b_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+270,0,"NUM_INPUTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("A", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+64+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+66,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+49,0,"Y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("branch_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+67,0,"branch_instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+68,0,"source_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+69,0,"pc_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+45,0,"register_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+70,0,"register_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+71,0,"offset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+24,0,"compare_register_output",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"do_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"branch_address",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+22,0,"create_bubble",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("comparator", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+45,0,"A",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+46,0,"B",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+72,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+73,0,"Y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"comp_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("forward_table_data_out_1_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+270,0,"NUM_INPUTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("A", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+74+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+53,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+45,0,"Y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("forward_table_data_out_2_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+270,0,"NUM_INPUTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("A", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+76+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+54,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+46,0,"Y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("forwarding_table", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+272,0,"REG_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+273,0,"TABLE_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+79,0,"input_register_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+52,0,"input_register_value",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+70,0,"search_register_id_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+80,0,"search_register_id_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+53,0,"register_value_valid_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+55,0,"register_value_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+54,0,"register_value_valid_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+56,0,"register_value_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("register_ids", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 3; ++i) {
        tracep->declBus(c+81+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 3,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("register_values", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 3; ++i) {
        tracep->declBus(c+84+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("forwarding_table_src_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+270,0,"NUM_INPUTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("A", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+87+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+89,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+52,0,"Y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("exe_stage_pipeline_register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+274,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+275,0,"branch_bubble",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"bubble_propagate_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+32,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 89,0);
    tracep->declBit(c+266,0,"bubble_propagate_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+35,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 89,0);
    tracep->popPrefix();
    tracep->pushPrefix("id_stage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"service_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+25,0,"if_input_signals",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+38,0,"mem_input_signals",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 70,0);
    tracep->declArray(c+26,0,"output_signals",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 90,0);
    tracep->declBit(c+21,0,"bubble",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+90,0,"is_r_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+91,0,"is_i_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"is_l_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"is_s_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"is_c_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"is_b_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"is_m_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("wb_data_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+97+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+101,0,"wb_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("controller", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+90,0,"is_r_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+91,0,"is_i_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"is_l_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"is_s_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"is_c_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"is_b_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"is_m_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+102,0,"wb_selector",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+91,0,"alu_b_selector",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"data_cache_write_enable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"store_comparator_output",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"forwarding_table_write_enable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"forwarding_table_source",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("instruction_decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+104,0,"instruction",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+90,0,"is_r_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+91,0,"is_i_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"is_l_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"is_s_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"is_c_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"is_b_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"is_m_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"bubble",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"rf_write_enable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"rf_write_select",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+107,0,"rf_read_select_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+108,0,"rf_read_select_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+109,0,"alu_opcode",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+110,0,"alu_immediate",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+111,0,"comp_opcode",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+112,0,"branch_source_select",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+113,0,"branch_register_id",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+114,0,"branch_offset",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+251,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("register_file", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"NUM_REGISTERS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+115,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"write_select",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+107,0,"read_select_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+108,0,"read_select_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+101,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+117,0,"data_out_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+118,0,"data_out_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+119,0,"register_array_write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("register_array_data_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+120+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("register_array_data_out", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+136+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("register_array", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"NUM_REGISTERS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+119,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("data_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+152+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("data_out", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+168+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+184,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+185,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+186,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+187,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+188,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+189,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+190,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+191,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+192,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[12]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+193,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+194,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+195,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[13]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+196,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+197,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+198,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[14]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+199,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+200,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+201,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[15]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+202,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+203,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+204,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+205,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+206,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+207,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+208,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+209,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+210,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+211,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+212,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+213,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+214,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+215,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+216,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+217,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+218,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+219,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+220,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+221,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+222,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+223,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+224,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+225,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+226,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+227,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+228,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+229,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+230,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+231,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("wb_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+272,0,"NUM_INPUTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("A", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+232+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+236,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+101,0,"Y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("id_stage_pipeline_register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+276,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"branch_bubble",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"bubble_propagate_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+26,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 90,0);
    tracep->declBit(c+266,0,"bubble_propagate_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+29,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 90,0);
    tracep->popPrefix();
    tracep->pushPrefix("if_stage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"service_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"override_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"override_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+246,0,"output_signals",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("i_cache_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+8,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("in0", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("in1", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("out", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("instruction_cache", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+277,0,"NUM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"BYTES_IN_WORD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("instruction_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("internal_instruction_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("proc_pc_to_i_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+275,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+278,0,"write_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+237,0,"read_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+278,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+253,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("mem_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("program_counter", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+279,0,"INCREMENT_AMOUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"override_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"override_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+237,0,"next_address",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+238,0,"pc_register_input",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+239,0,"calculated_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("pc_register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+280,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+238,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+237,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("top_module_instruction_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("if_stage_pipeline_register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+281,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"branch_bubble",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+275,0,"bubble_propagate_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+246,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+266,0,"bubble_propagate_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+25,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("instruction_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("mem_stage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"service_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"bubble",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+35,0,"exe_input_signals",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 89,0);
    tracep->declArray(c+247,0,"output_signals",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 70,0);
    tracep->declBit(c+24,0,"comparator_register_output",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("comparator_register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+10,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+240,0,"compare_result_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+241,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"compare_result_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("comparator_register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+279,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+10,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+241,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+240,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+24,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("data_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("data_memory", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+277,0,"NUM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"BYTES_IN_WORD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("data_memory_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+8,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("in0", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("in1", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("out", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("internal_data_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("memory_inf_module", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+242,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+243,0,"write_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+243,0,"read_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+244,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+254,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("mem_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("top_module_data_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__data_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mem_stage_pipeline_register", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+282,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+245,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+275,0,"branch_bubble",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"bubble_propagate_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+247,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 70,0);
    tracep->declBit(c+266,0,"bubble_propagate_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+38,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 70,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("instruction_cache_inf", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__instruction_cache_inf__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_opcode_pkg__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_opcode_pkg__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+273,0,"ALU_OPCODE_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+273,0,"COMP_OPCODE_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+272,0,"OPCODE_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_instruction_pkg__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_instruction_pkg__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"INSTRUCTION_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"NUM_REGISTERS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+272,0,"REGISTER_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+264,0,"BRANCH_OFFSET_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_memory_pkg__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_memory_pkg__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"MEMORY_WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+277,0,"MEMORY_NUM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"MEMORY_ADDRESS_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__instruction_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__instruction_cache_inf__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"MEMORY_WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"MEMORY_ADDRESS_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+11,0,"write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+12,0,"write_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+13,0,"read_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+14,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+255,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__data_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__data_cache_inf__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"MEMORY_WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"MEMORY_ADDRESS_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+15,0,"write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+283,0,"write_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+16,0,"read_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+17,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+256,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"MEMORY_WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"MEMORY_ADDRESS_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+275,0,"write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+278,0,"write_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+237,0,"read_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+278,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+253,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"MEMORY_WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"MEMORY_ADDRESS_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+18,0,"write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+19,0,"write_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+257,0,"read_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+20,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+258,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"MEMORY_WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"MEMORY_ADDRESS_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+243,0,"write_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+243,0,"read_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+244,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+254,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf__0(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_sub__TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf__0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+268,0,"MEMORY_WORD_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+268,0,"MEMORY_ADDRESS_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+259,0,"write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+260,0,"write_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+261,0,"read_address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+262,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+263,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_init_top(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_init_top\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vproc_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vproc_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vproc_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vproc_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vproc_tb___024root__trace_register(Vproc_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_register\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vproc_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vproc_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vproc_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vproc_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_const_0_sub_0(Vproc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vproc_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_const_0\n"); );
    // Body
    Vproc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vproc_tb___024root*>(voidSelf);
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vproc_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_const_0_sub_0(Vproc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_const_0_sub_0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+264,(7U),32);
    bufp->fullSData(oldp+265,(5U),16);
    bufp->fullBit(oldp+266,(vlSelfRef.proc_tb__DOT__dut__DOT__branch_create_bubble));
    bufp->fullBit(oldp+267,(vlSelfRef.proc_tb__DOT__dut__DOT__stall));
    bufp->fullIData(oldp+268,(0x00000010U),32);
    bufp->fullIData(oldp+269,(4U),32);
    bufp->fullIData(oldp+270,(2U),32);
    bufp->fullBit(oldp+271,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__comp_result));
    bufp->fullIData(oldp+272,(4U),32);
    bufp->fullIData(oldp+273,(3U),32);
    bufp->fullIData(oldp+274,(0x0000005aU),32);
    bufp->fullBit(oldp+275,(0U));
    bufp->fullIData(oldp+276,(0x0000005bU),32);
    bufp->fullIData(oldp+277,(0x00010000U),32);
    bufp->fullSData(oldp+278,(0U),16);
    bufp->fullIData(oldp+279,(1U),32);
    bufp->fullBit(oldp+280,(1U));
    bufp->fullIData(oldp+281,(0x00000020U),32);
    bufp->fullIData(oldp+282,(0x00000047U),32);
    bufp->fullSData(oldp+283,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_address),16);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_full_0_sub_0(Vproc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vproc_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_full_0\n"); );
    // Body
    Vproc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vproc_tb___024root*>(voidSelf);
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vproc_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vproc_tb___024root__trace_full_0_sub_0(Vproc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vproc_tb___024root__trace_full_0_sub_0\n"); );
    Vproc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.proc_tb__DOT__program_instructions[0U]),32);
    bufp->fullIData(oldp+1,(vlSelfRef.proc_tb__DOT__program_instructions[1U]),32);
    bufp->fullIData(oldp+2,(vlSelfRef.proc_tb__DOT__program_instructions[2U]),32);
    bufp->fullIData(oldp+3,(vlSelfRef.proc_tb__DOT__program_instructions[3U]),32);
    bufp->fullIData(oldp+4,(vlSelfRef.proc_tb__DOT__program_instructions[4U]),32);
    bufp->fullIData(oldp+5,(vlSelfRef.proc_tb__DOT__program_instructions[5U]),32);
    bufp->fullIData(oldp+6,(vlSelfRef.proc_tb__DOT__program_instructions[6U]),32);
    bufp->fullBit(oldp+7,(vlSelfRef.proc_tb__DOT__rst));
    bufp->fullBit(oldp+8,(vlSelfRef.proc_tb__DOT__service_mode));
    bufp->fullSData(oldp+9,(vlSelfRef.proc_tb__DOT__stored_value),16);
    bufp->fullBit(oldp+10,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__stall) 
                            | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__branch_create_bubble) 
                               | (IData)(vlSelfRef.proc_tb__DOT__service_mode)))));
    bufp->fullBit(oldp+11,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable));
    bufp->fullSData(oldp+12,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address),16);
    bufp->fullSData(oldp+13,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address),16);
    bufp->fullSData(oldp+14,(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in),16);
    bufp->fullBit(oldp+15,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable));
    bufp->fullSData(oldp+16,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address),16);
    bufp->fullSData(oldp+17,(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in),16);
    bufp->fullBit(oldp+18,(((IData)(vlSelfRef.proc_tb__DOT__service_mode) 
                            & (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_enable))));
    bufp->fullSData(oldp+19,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.write_address)
                               : 0U)),16);
    bufp->fullSData(oldp+20,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.data_in)
                               : 0U)),16);
    bufp->fullBit(oldp+21,(vlSelfRef.proc_tb__DOT__dut__DOT__id_create_bubble));
    bufp->fullBit(oldp+22,(((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                             >> 0x00000016U) & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output))));
    bufp->fullSData(oldp+23,((0x0000ffffU & ((0x00000400U 
                                              & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
                                              ? ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                      << 1U) 
                                                     | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                        >> 0x0000001fU))))
                                              : (((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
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
    bufp->fullBit(oldp+24,(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output));
    bufp->fullIData(oldp+25,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out),32);
    __Vtemp_1[0U] = (IData)((((QData)((IData)((((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select) 
                                                << 8U) 
                                               | (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1) 
                                                   << 4U) 
                                                  | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2))))) 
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
    __Vtemp_1[1U] = (((IData)((((QData)((IData)((((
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
    __Vtemp_1[2U] = (((IData)((((QData)((IData)((((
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
    bufp->fullWData(oldp+26,(__Vtemp_1),91);
    bufp->fullWData(oldp+29,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out),91);
    bufp->fullWData(oldp+32,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in),90);
    bufp->fullWData(oldp+35,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out),90);
    bufp->fullWData(oldp+38,(vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out),71);
    bufp->fullSData(oldp+41,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[0]),16);
    bufp->fullSData(oldp+42,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array[1]),16);
    bufp->fullSData(oldp+43,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[0]),16);
    bufp->fullSData(oldp+44,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array[1]),16);
    bufp->fullSData(oldp+45,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A),16);
    bufp->fullSData(oldp+46,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B),16);
    bufp->fullSData(oldp+47,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[0]),16);
    bufp->fullSData(oldp+48,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array[1]),16);
    bufp->fullSData(oldp+49,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B),16);
    bufp->fullSData(oldp+50,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[0]),16);
    bufp->fullSData(oldp+51,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array[1]),16);
    bufp->fullSData(oldp+52,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array
                             [(1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])]),16);
    bufp->fullBit(oldp+53,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1));
    bufp->fullBit(oldp+54,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2));
    bufp->fullSData(oldp+55,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1),16);
    bufp->fullSData(oldp+56,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2),16);
    bufp->fullBit(oldp+57,((1U == (7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                         >> 0x00000012U)))));
    bufp->fullCData(oldp+58,((7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                    >> 0x00000012U))),3);
    bufp->fullSData(oldp+59,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y),16);
    bufp->fullBit(oldp+60,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout));
    bufp->fullBit(oldp+61,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z));
    bufp->fullBit(oldp+62,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N));
    bufp->fullBit(oldp+63,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V));
    bufp->fullSData(oldp+64,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[0]),16);
    bufp->fullSData(oldp+65,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A[1]),16);
    bufp->fullBit(oldp+66,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                  >> 0x00000018U))));
    bufp->fullBit(oldp+67,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                  >> 0x00000016U))));
    bufp->fullBit(oldp+68,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                  >> 0x0000000aU))));
    bufp->fullSData(oldp+69,((0x0000ffffU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                             >> 0x0000000fU))),16);
    bufp->fullCData(oldp+70,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                             >> 6U))),4);
    bufp->fullCData(oldp+71,((0x0000007fU & ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                              << 1U) 
                                             | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                                >> 0x0000001fU)))),7);
    bufp->fullCData(oldp+72,((7U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                    >> 0x0000000bU))),3);
    bufp->fullBit(oldp+73,((1U & ((0x00002000U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U])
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
    bufp->fullSData(oldp+74,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[0]),16);
    bufp->fullSData(oldp+75,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A[1]),16);
    bufp->fullSData(oldp+76,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[0]),16);
    bufp->fullSData(oldp+77,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A[1]),16);
    bufp->fullBit(oldp+78,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U] 
                                  >> 1U))));
    bufp->fullCData(oldp+79,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                             >> 0x0000000aU))),4);
    bufp->fullCData(oldp+80,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[1U] 
                                             >> 2U))),4);
    bufp->fullCData(oldp+81,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[0]),4);
    bufp->fullCData(oldp+82,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[1]),4);
    bufp->fullCData(oldp+83,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids[2]),4);
    bufp->fullSData(oldp+84,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[0]),16);
    bufp->fullSData(oldp+85,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[1]),16);
    bufp->fullSData(oldp+86,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values[2]),16);
    bufp->fullSData(oldp+87,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[0]),16);
    bufp->fullSData(oldp+88,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A[1]),16);
    bufp->fullBit(oldp+89,((1U & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[0U])));
    bufp->fullBit(oldp+90,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type));
    bufp->fullBit(oldp+91,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type));
    bufp->fullBit(oldp+92,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type));
    bufp->fullBit(oldp+93,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type));
    bufp->fullBit(oldp+94,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type));
    bufp->fullBit(oldp+95,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type));
    bufp->fullBit(oldp+96,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type));
    bufp->fullSData(oldp+97,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[0]),16);
    bufp->fullSData(oldp+98,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[1]),16);
    bufp->fullSData(oldp+99,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[2]),16);
    bufp->fullSData(oldp+100,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array[3]),16);
    bufp->fullSData(oldp+101,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in),16);
    bufp->fullCData(oldp+102,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type)
                                ? 1U : ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)
                                         ? 2U : (((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                                  | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type))
                                                  ? 0U
                                                  : 3U)))),2);
    bufp->fullBit(oldp+103,(((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type) 
                             | ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type) 
                                | (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type)))));
    bufp->fullSData(oldp+104,((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out 
                               >> 0x00000010U)),16);
    bufp->fullBit(oldp+105,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable));
    bufp->fullCData(oldp+106,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select),4);
    bufp->fullCData(oldp+107,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1),4);
    bufp->fullCData(oldp+108,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2),4);
    bufp->fullCData(oldp+109,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode),3);
    bufp->fullCData(oldp+110,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate),4);
    bufp->fullCData(oldp+111,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode),3);
    bufp->fullBit(oldp+112,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select));
    bufp->fullCData(oldp+113,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id),4);
    bufp->fullCData(oldp+114,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset),7);
    bufp->fullBit(oldp+115,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                   >> 0x00000014U))));
    bufp->fullCData(oldp+116,((0x0000000fU & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[0U] 
                                              >> 0x00000010U))),4);
    bufp->fullSData(oldp+117,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                              [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1]),16);
    bufp->fullSData(oldp+118,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out
                              [vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2]),16);
    bufp->fullSData(oldp+119,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable),16);
    bufp->fullSData(oldp+120,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0]),16);
    bufp->fullSData(oldp+121,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1]),16);
    bufp->fullSData(oldp+122,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2]),16);
    bufp->fullSData(oldp+123,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3]),16);
    bufp->fullSData(oldp+124,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4]),16);
    bufp->fullSData(oldp+125,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5]),16);
    bufp->fullSData(oldp+126,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6]),16);
    bufp->fullSData(oldp+127,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7]),16);
    bufp->fullSData(oldp+128,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8]),16);
    bufp->fullSData(oldp+129,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9]),16);
    bufp->fullSData(oldp+130,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10]),16);
    bufp->fullSData(oldp+131,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11]),16);
    bufp->fullSData(oldp+132,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12]),16);
    bufp->fullSData(oldp+133,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13]),16);
    bufp->fullSData(oldp+134,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14]),16);
    bufp->fullSData(oldp+135,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15]),16);
    bufp->fullSData(oldp+136,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[0]),16);
    bufp->fullSData(oldp+137,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[1]),16);
    bufp->fullSData(oldp+138,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[2]),16);
    bufp->fullSData(oldp+139,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[3]),16);
    bufp->fullSData(oldp+140,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[4]),16);
    bufp->fullSData(oldp+141,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[5]),16);
    bufp->fullSData(oldp+142,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[6]),16);
    bufp->fullSData(oldp+143,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[7]),16);
    bufp->fullSData(oldp+144,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[8]),16);
    bufp->fullSData(oldp+145,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[9]),16);
    bufp->fullSData(oldp+146,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[10]),16);
    bufp->fullSData(oldp+147,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[11]),16);
    bufp->fullSData(oldp+148,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[12]),16);
    bufp->fullSData(oldp+149,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[13]),16);
    bufp->fullSData(oldp+150,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[14]),16);
    bufp->fullSData(oldp+151,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out[15]),16);
    bufp->fullSData(oldp+152,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[0]),16);
    bufp->fullSData(oldp+153,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[1]),16);
    bufp->fullSData(oldp+154,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[2]),16);
    bufp->fullSData(oldp+155,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[3]),16);
    bufp->fullSData(oldp+156,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[4]),16);
    bufp->fullSData(oldp+157,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[5]),16);
    bufp->fullSData(oldp+158,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[6]),16);
    bufp->fullSData(oldp+159,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[7]),16);
    bufp->fullSData(oldp+160,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[8]),16);
    bufp->fullSData(oldp+161,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[9]),16);
    bufp->fullSData(oldp+162,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[10]),16);
    bufp->fullSData(oldp+163,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[11]),16);
    bufp->fullSData(oldp+164,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[12]),16);
    bufp->fullSData(oldp+165,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[13]),16);
    bufp->fullSData(oldp+166,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[14]),16);
    bufp->fullSData(oldp+167,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in[15]),16);
    bufp->fullSData(oldp+168,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[0]),16);
    bufp->fullSData(oldp+169,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[1]),16);
    bufp->fullSData(oldp+170,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[2]),16);
    bufp->fullSData(oldp+171,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[3]),16);
    bufp->fullSData(oldp+172,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[4]),16);
    bufp->fullSData(oldp+173,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[5]),16);
    bufp->fullSData(oldp+174,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[6]),16);
    bufp->fullSData(oldp+175,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[7]),16);
    bufp->fullSData(oldp+176,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[8]),16);
    bufp->fullSData(oldp+177,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[9]),16);
    bufp->fullSData(oldp+178,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[10]),16);
    bufp->fullSData(oldp+179,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[11]),16);
    bufp->fullSData(oldp+180,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[12]),16);
    bufp->fullSData(oldp+181,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[13]),16);
    bufp->fullSData(oldp+182,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[14]),16);
    bufp->fullSData(oldp+183,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out[15]),16);
    bufp->fullBit(oldp+184,((1U & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable))));
    bufp->fullSData(oldp+185,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[0U]),16);
    bufp->fullSData(oldp+186,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+187,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 0x0000000aU))));
    bufp->fullSData(oldp+188,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[10U]),16);
    bufp->fullSData(oldp+189,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+190,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 0x0000000bU))));
    bufp->fullSData(oldp+191,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[11U]),16);
    bufp->fullSData(oldp+192,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+193,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 0x0000000cU))));
    bufp->fullSData(oldp+194,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[12U]),16);
    bufp->fullSData(oldp+195,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+196,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 0x0000000dU))));
    bufp->fullSData(oldp+197,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[13U]),16);
    bufp->fullSData(oldp+198,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+199,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 0x0000000eU))));
    bufp->fullSData(oldp+200,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[14U]),16);
    bufp->fullSData(oldp+201,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+202,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 0x0000000fU))));
    bufp->fullSData(oldp+203,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[15U]),16);
    bufp->fullSData(oldp+204,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+205,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 1U))));
    bufp->fullSData(oldp+206,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[1U]),16);
    bufp->fullSData(oldp+207,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+208,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 2U))));
    bufp->fullSData(oldp+209,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[2U]),16);
    bufp->fullSData(oldp+210,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+211,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 3U))));
    bufp->fullSData(oldp+212,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[3U]),16);
    bufp->fullSData(oldp+213,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+214,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 4U))));
    bufp->fullSData(oldp+215,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[4U]),16);
    bufp->fullSData(oldp+216,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+217,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 5U))));
    bufp->fullSData(oldp+218,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[5U]),16);
    bufp->fullSData(oldp+219,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+220,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 6U))));
    bufp->fullSData(oldp+221,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[6U]),16);
    bufp->fullSData(oldp+222,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+223,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 7U))));
    bufp->fullSData(oldp+224,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[7U]),16);
    bufp->fullSData(oldp+225,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+226,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 8U))));
    bufp->fullSData(oldp+227,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[8U]),16);
    bufp->fullSData(oldp+228,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out),16);
    bufp->fullBit(oldp+229,((1U & ((IData)(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable) 
                                   >> 9U))));
    bufp->fullSData(oldp+230,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in[9U]),16);
    bufp->fullSData(oldp+231,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out),16);
    bufp->fullSData(oldp+232,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[0]),16);
    bufp->fullSData(oldp+233,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[1]),16);
    bufp->fullSData(oldp+234,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[2]),16);
    bufp->fullSData(oldp+235,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A[3]),16);
    bufp->fullCData(oldp+236,((3U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out[2U] 
                                     >> 5U))),2);
    bufp->fullSData(oldp+237,(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address),16);
    bufp->fullSData(oldp+238,((0x0000ffffU & (((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out[2U] 
                                                >> 0x00000016U) 
                                               & (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__compare_register_output))
                                               ? ((0x00000400U 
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
                                               : ((IData)(1U) 
                                                  + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))))),16);
    bufp->fullSData(oldp+239,((0x0000ffffU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address)))),16);
    bufp->fullBit(oldp+240,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                   >> 5U))));
    bufp->fullBit(oldp+241,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                   >> 0x00000016U))));
    bufp->fullBit(oldp+242,((1U & (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                   >> 0x00000017U))));
    bufp->fullSData(oldp+243,((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                               >> 0x00000010U)),16);
    bufp->fullSData(oldp+244,((0x0000ffffU & vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U])),16);
    bufp->fullBit(oldp+245,(vlSelfRef.proc_tb__DOT__clk));
    bufp->fullIData(oldp+246,(((((IData)(vlSelfRef.proc_tb__DOT__service_mode)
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
    bufp->fullWData(oldp+247,(__Vtemp_2),71);
    bufp->fullIData(oldp+250,(vlSelfRef.proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome),17);
    bufp->fullCData(oldp+251,(vlSelfRef.proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode),4);
    bufp->fullBit(oldp+252,(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall));
    bufp->fullSData(oldp+253,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out))),16);
    bufp->fullSData(oldp+254,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                ? 0U : (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out))),16);
    bufp->fullSData(oldp+255,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                ? (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out)
                                : 0U)),16);
    bufp->fullSData(oldp+256,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                ? (IData)(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out)
                                : 0U)),16);
    bufp->fullSData(oldp+257,(((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                ? (IData)(vlSymsp->TOP__proc_tb__DOT__instruction_cache_inf.read_address)
                                : (IData)(vlSelfRef.proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address))),16);
    bufp->fullSData(oldp+258,(vlSymsp->TOP__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf.data_out),16);
    bufp->fullBit(oldp+259,((1U & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                    ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_enable)
                                    : (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[2U] 
                                       >> 0x00000017U)))));
    bufp->fullSData(oldp+260,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.write_address)
                                               : ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                   << 0x00000010U) 
                                                  | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                     >> 0x00000010U))))),16);
    bufp->fullSData(oldp+261,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.read_address)
                                               : ((vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                   << 0x00000010U) 
                                                  | (vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U] 
                                                     >> 0x00000010U))))),16);
    bufp->fullSData(oldp+262,((0x0000ffffU & ((IData)(vlSelfRef.proc_tb__DOT__service_mode)
                                               ? (IData)(vlSymsp->TOP__proc_tb__DOT__data_cache_inf.data_in)
                                               : vlSelfRef.proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out[1U]))),16);
    bufp->fullSData(oldp+263,(vlSymsp->TOP__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf.data_out),16);
}
