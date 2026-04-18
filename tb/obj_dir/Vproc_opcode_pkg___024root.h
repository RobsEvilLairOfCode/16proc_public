// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vproc_opcode_pkg.h for the primary calling header

#ifndef VERILATED_VPROC_OPCODE_PKG___024ROOT_H_
#define VERILATED_VPROC_OPCODE_PKG___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vproc_opcode_pkg_proc_memory_inf;


class Vproc_opcode_pkg__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vproc_opcode_pkg___024root final : public VerilatedModule {
  public:
    // CELLS
    Vproc_opcode_pkg_proc_memory_inf* __PVT__proc_tb__DOT__instruction_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf* __PVT__proc_tb__DOT__data_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf;
    Vproc_opcode_pkg_proc_memory_inf* __PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ proc_decoder__DOT__unnamedblk1__DOT__hit;
        CData/*0:0*/ proc_tb__DOT__clk;
        CData/*0:0*/ proc_tb__DOT__rst;
        CData/*0:0*/ proc_tb__DOT__service_mode;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__branch_create_bubble;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_create_bubble;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__stall;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__compare_register_output;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellinp__program_counter__stall;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_r_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_i_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_l_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_s_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_c_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_b_type;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__is_m_type;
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
        CData/*3:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__instruction_decoder__DOT__unnamedblk1__DOT__opcode;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_1;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_valid_2;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Cout;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__Z;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__N;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__V;
        CData/*0:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__comp_result;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__proc_tb__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        VL_IN16(A,15,0);
        VL_OUT16(Y,15,0);
        SData/*15:0*/ proc_tb__DOT__stored_value;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__if_stage__DOT____Vcellout__program_counter__next_address;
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
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__12__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__13__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__14__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__id_stage__DOT__register_file__DOT__register_array__DOT____Vcellout__genblk1__BRA__15__KET____DOT__register__data_out;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forward_table_register_value_1;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT____Vcellout__alu__Y;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__B;
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__A;
    };
    struct {
        SData/*15:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__comparator__DOT__B;
        IData/*31:0*/ proc_decoder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ proc_tb__DOT__dut__DOT____Vcellout__if_stage_pipeline_register__data_out;
        VlWide<3>/*90:0*/ proc_tb__DOT__dut__DOT____Vcellout__id_stage_pipeline_register__data_out;
        IData/*31:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__unnamedblk2__DOT__i;
        IData/*16:0*/ proc_tb__DOT__dut__DOT__exe_stage__DOT__alu__DOT__unnamedblk1__DOT__operation_outcome;
        IData/*31:0*/ __VactIterCount;
        QData/*57:0*/ proc_tb__DOT__dut__DOT__exe_signals_d;
        QData/*57:0*/ proc_tb__DOT__dut__DOT____Vcellout__exe_stage_pipeline_register__data_out;
        QData/*54:0*/ proc_tb__DOT__dut__DOT____Vcellout__mem_stage_pipeline_register__data_out;
        VlUnpacked<IData/*31:0*/, 7> proc_tb__DOT__program_instructions;
        VlUnpacked<SData/*15:0*/, 65536> proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache__DOT__memory;
        VlUnpacked<SData/*15:0*/, 4> proc_tb__DOT__dut__DOT__id_stage__DOT__wb_data_array;
        VlUnpacked<SData/*15:0*/, 4> proc_tb__DOT__dut__DOT__id_stage__DOT____Vcellinp__wb_mux__A;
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
        VlUnpacked<CData/*3:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_ids;
        VlUnpacked<SData/*15:0*/, 2> proc_tb__DOT__dut__DOT__exe_stage__DOT__forwarding_table__DOT__register_values;
        VlUnpacked<SData/*15:0*/, 65536> proc_tb__DOT__dut__DOT__mem_stage__DOT__data_memory__DOT__memory;
        VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h90bf90a6__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vproc_opcode_pkg__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vproc_opcode_pkg___024root(Vproc_opcode_pkg__Syms* symsp, const char* v__name);
    ~Vproc_opcode_pkg___024root();
    VL_UNCOPYABLE(Vproc_opcode_pkg___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
