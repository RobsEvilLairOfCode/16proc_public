import proc_instruction_pkg::*;
import proc_opcode_pkg::*;
import proc_memory_pkg::*;
import proc_pipeline_pkg::*;

module proc_id_stage(
    input logic clk,
    input logic rst,

    input logic stall,
    input logic service_mode,

    input proc_if_signals if_input_signals,
    input proc_mem_signals mem_input_signals,

    output proc_id_signals output_signals,
    output logic bubble
);
//internal signals
    logic is_r_type, is_i_type,is_l_type, is_s_type, is_c_type, is_b_type, is_m_type;
    logic [WORD_WIDTH - 1 :0] wb_data_array [4];
    logic [WORD_WIDTH - 1 :0] wb_data;

    //Goes into the WB mux
    assign wb_data_array = '{mem_input_signals.alu_output,   mem_input_signals.mem_data_out,  mem_input_signals.data_out_1_post_forward_table,    (WORD_WIDTH)'(1'b0)};

    assign output_signals.next_address = if_input_signals.next_address;

//modules

 proc_instruction_decoder instruction_decoder(
    .instruction(if_input_signals.instruction),
    .is_r_type(is_r_type),
    .is_i_type(is_i_type),
    .is_l_type(is_l_type),
    .is_s_type(is_s_type),
    .is_c_type(is_c_type),
    .is_b_type(is_b_type),
    .is_m_type(is_m_type),
    .bubble(bubble),
    .rf_write_enable(output_signals.rf_write_enable),
    .rf_write_select(output_signals.rf_write_select),
    .rf_read_select_1(output_signals.rf_read_select_1),
    .rf_read_select_2(output_signals.rf_read_select_2),
    .alu_opcode(output_signals.alu_opcode),
    .alu_immediate(output_signals.alu_immediate),
    .comp_opcode(output_signals.comp_opcode),
    .branch_source_select(output_signals.branch_source_select),
    .branch_register_id(output_signals.branch_register_id),
    .branch_offset(output_signals.branch_offset)
 );

 proc_controller controller(
    .is_r_type(is_r_type),
    .is_i_type(is_i_type),
    .is_l_type(is_l_type),
    .is_s_type(is_s_type),
    .is_c_type(is_c_type),
    .is_b_type(is_b_type),
    .is_m_type(is_m_type),
    .wb_selector(output_signals.wb_selector),
    .alu_b_selector(output_signals.alu_b_selector),
    .data_cache_write_enable(output_signals.data_cache_write_enable),
    .branch(output_signals.branch),
    .store_comparator_output(output_signals.store_comparator_output),
    .forwarding_table_write_enable(output_signals.forwarding_table_write_enable),
    .forwarding_table_source(output_signals.forwarding_table_source)
 );

 proc_mux #(
    .WIDTH(WORD_WIDTH),
    .NUM_INPUTS(4)
 ) wb_mux( 
    .A(wb_data_array),
    .sel(mem_input_signals.wb_selector),
    .Y(wb_data)
 );

 proc_register_file #(
    .WIDTH(WORD_WIDTH),
    .NUM_REGISTERS(NUM_REGISTERS)
 ) register_file (
    .clk(clk),
    .rst(rst),
    .stall(stall | service_mode),
    .write_enable(mem_input_signals.rf_write_enable),
    .write_select(mem_input_signals.rf_write_select),
    .read_select_1(output_signals.rf_read_select_1),
    .read_select_2(output_signals.rf_read_select_2),
    .data_in(wb_data),
    .data_out_1(output_signals.rf_data_out_1),
    .data_out_2(output_signals.rf_data_out_2)
 );



endmodule
