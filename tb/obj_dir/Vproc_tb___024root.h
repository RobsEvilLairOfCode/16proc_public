// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vproc_tb.h for the primary calling header

#ifndef VERILATED_VPROC_TB___024ROOT_H_
#define VERILATED_VPROC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vproc_tb_proc_memory_inf;


class Vproc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vproc_tb___024root final {
  public:
    // CELLS
    Vproc_tb_proc_memory_inf* __PVT__proc_tb__DOT__instruction_cache_inf;
    Vproc_tb_proc_memory_inf* __PVT__proc_tb__DOT__data_cache_inf;
    Vproc_tb_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf;
    Vproc_tb_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf;
    Vproc_tb_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf;
    Vproc_tb_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ proc_tb__DOT__clk;
        CData/*0:0*/ proc_tb__DOT__rst;
        CData/*0:0*/ proc_tb__DOT__service_mode;
        CData/*0:0*/ proc_tb__DOT__unnamedblk4__DOT__all_checks_passed;
        CData/*0:0*/ proc_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__unnamedblk6__DOT__check_passed;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__stall;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__stall_pc;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__compare_register_output;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__override_enable;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__writes_to_zero_register;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_1_loading;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__src_register_2_loading;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_bubble;
        CData/*6:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_offset;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_register_id;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__branch_source_select;
        CData/*2:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__comp_opcode;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_immediate;
        CData/*2:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__alu_opcode;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_2;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_read_select_1;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_select;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellout__instruction_decoder__rf_write_enable;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__register_file__stall;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT____Vlvbound_hf81c420f__0;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT____Vlvbound_ha82e6aaa__0;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage_pipeline_register__DOT__bubble_propagate_out;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2;
        CData/*3:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_ha82e6aaa__0;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__proc_tb__DOT__clk__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__if_stage__DOT__program_counter__DOT__pc_register_input;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__data_in;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_write_enable;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__0__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__1__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__2__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__3__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__4__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__5__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__6__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__7__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__8__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__9__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__10__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__11__KET____DOT__register__data_out;
    };
    struct {
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_2;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT____Vlvbound_h06b03a3c__0;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B;
        IData/*31:0*/ proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out;
        VlWide<3>/*90:0*/ proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out;
        VlWide<3>/*89:0*/ proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out;
        VlWide<3>/*70:0*/ proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out;
        IData/*16:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome;
        VlWide<3>/*89:0*/ proc_tb__DOT__dut__DOT__exe_stage_pipeline_register__DOT__data_in;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        VlUnpacked<IData/*31:0*/, 24> proc_tb__DOT__program_instructions;
        VlUnpacked<VlWide<12>/*367:0*/, 4> proc_tb__DOT__unnamedblk4__DOT__checks;
        VlUnpacked<SData/*15:0*/, 65536> proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory;
        VlUnpacked<SData/*15:0*/, 4> proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array;
        VlUnpacked<SData/*15:0*/, 4> proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A;
        VlUnpacked<CData/*3:0*/, 3> proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__register_ids;
        VlUnpacked<CData/*0:0*/, 3> proc_tb__DOT__dut__DOT__id_stage__DOT__load_table__DOT__is_loading;
        VlUnpacked<SData/*15:0*/, 4> proc_tb__DOT__dut__DOT__id_stage__DOT__wb_mux__DOT__A;
        VlUnpacked<SData/*15:0*/, 16> proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_in;
        VlUnpacked<SData/*15:0*/, 16> proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array_data_out;
        VlUnpacked<SData/*15:0*/, 16> proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_in;
        VlUnpacked<SData/*15:0*/, 16> proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT__data_out;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_1_array;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__data_out_2_array;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_input_array;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_input_array;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_1_mux__A;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forward_table_data_out_2_mux__A;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__alu_b_mux__A;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellinp__forwarding_table_src_mux__A;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_1_mux__DOT__A;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_data_out_2_mux__DOT__A;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__alu_b_mux__DOT__A;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table_src_mux__DOT__A;
        VlUnpacked<CData/*3:0*/, 3> proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids;
        VlUnpacked<SData/*15:0*/, 3> proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values;
        VlUnpacked<SData/*15:0*/, 65536> proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_he5f78cea__0;

    // INTERNAL VARIABLES
    Vproc_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vproc_tb___024root(Vproc_tb__Syms* symsp, const char* namep);
    ~Vproc_tb___024root();
    VL_UNCOPYABLE(Vproc_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
