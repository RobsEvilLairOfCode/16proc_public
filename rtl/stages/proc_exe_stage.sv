import proc_instruction_pkg::*;
import proc_opcode_pkg::*;
import proc_pipeline_pkg::*;

module proc_exe_stage(
    input logic clk,
    input logic rst,

    //if any of these are high, do not modify architectural state. (None in the exe stage)
    input logic stall,
    input logic service_mode,
    input logic bubble,

    input proc_id_signals id_input_signals,
    input proc_mem_signals mem_input_signals,

    output proc_exe_signals output_signals,
    //go right to pc
    output logic do_branch,
    output logic [WORD_WIDTH -1 :0] branch_address
);
logic [WORD_WIDTH -1 :0] data_out_1_array[2];
logic [WORD_WIDTH -1 :0] data_out_2_array[2];

logic [WORD_WIDTH -1 :0] data_out_1_post_forward_table;
logic [WORD_WIDTH -1 :0] data_out_2_post_forward_table;

logic [WORD_WIDTH -1 :0] alu_b_input_array [2];
logic [WORD_WIDTH -1 :0] alu_b_input;

logic [WORD_WIDTH -1 :0] forwarding_table_input_array [2];
logic [WORD_WIDTH -1 :0] forwarding_table_input;

logic forward_table_register_value_valid_1;
logic forward_table_register_value_valid_2;
logic [WORD_WIDTH - 1:0] forward_table_register_value_1;
logic [WORD_WIDTH - 1:0] forward_table_register_value_2;

logic comparator_output;
logic comparator_register_output;

assign data_out_1_array = '{id_input_signals.rf_data_out_1,forward_table_register_value_1};
assign data_out_2_array = '{id_input_signals.rf_data_out_2,forward_table_register_value_2};

assign alu_b_input_array = '{data_out_2_post_forward_table, {12'b0,id_input_signals.alu_immediate}};

assign forwarding_table_input_array = '{output_signals.alu_output,  output_signals.data_out_1_post_forward_table};

//propagation
assign output_signals.rf_data_out_1 = id_input_signals.rf_data_out_1;
assign output_signals.rf_data_out_2 = id_input_signals.rf_data_out_2;
assign output_signals.rf_write_select = id_input_signals.rf_write_select;
assign output_signals.rf_write_enable = id_input_signals.rf_write_enable;

assign output_signals.data_cache_write_enable = id_input_signals.data_cache_write_enable;
assign output_signals.data_out_1_post_forward_table = data_out_1_post_forward_table;
assign output_signals.data_out_2_post_forward_table = data_out_2_post_forward_table;

assign output_signals.wb_selector = id_input_signals.wb_selector;
//forward table data_out_1
//selects whether to use the forwarding table data.
//Will use forwarding table data if it is available.
//this mux is also used by move;
proc_mux #(
    .WIDTH(WORD_WIDTH),
    .NUM_INPUTS(2)
)forward_table_data_out_1_mux(
    .A(data_out_1_array),
    .sel(forward_table_register_value_valid_1),
    .Y(data_out_1_post_forward_table)
);

//forward table data_out_2
//selects whether to use the forwarding table data.
//Will use forwarding table data if it is available.
proc_mux #(
    .WIDTH(WORD_WIDTH),
    .NUM_INPUTS(2)
)forward_table_data_out_2_mux(
    .A(data_out_2_array),
    .sel(forward_table_register_value_valid_2),
    .Y(data_out_2_post_forward_table)
);

//alu_b_mux
//select whether to use register number or immediate value
//this mux is after the forwarding table selection
proc_mux #(
    .WIDTH(WORD_WIDTH),
    .NUM_INPUTS(2)
)alu_b_mux(
    .A(alu_b_input_array),
    .sel(id_input_signals.alu_b_selector),
    .Y(alu_b_input)
);

proc_mux #(
    .WIDTH(WORD_WIDTH),
    .NUM_INPUTS(2)
)forwarding_table_src_mux(
    .A(forwarding_table_input_array),
    .sel(id_input_signals.forwarding_table_source),
    .Y(forwarding_table_input)
);

//Forwards the results of alu instrucitons and move
proc_forwarding_table #(
    .WIDTH(WORD_WIDTH),
    .REG_ADDR_WIDTH(REGISTER_ADDR_WIDTH),
    .TABLE_DEPTH(3)
) forwarding_table(
    .clk(clk),
    .rst(rst),
    .write_enable(id_input_signals.forwarding_table_write_enable),
    .input_register_id(id_input_signals.rf_write_select),
    .input_register_value(forwarding_table_input),
    .search_register_id_1(id_input_signals.rf_read_select_1),
    .search_register_id_2(id_input_signals.rf_read_select_2),
    .register_value_valid_1(forward_table_register_value_valid_1),
    .register_value_1(forward_table_register_value_1),
    .register_value_valid_2(forward_table_register_value_valid_2),
    .register_value_2(forward_table_register_value_2)
);

proc_alu #(
    .WIDTH(WORD_WIDTH)
) alu (
    .A(data_out_1_post_forward_table),
    .B(alu_b_input),
    .Cin(id_input_signals.alu_opcode == ALU_SUB), //Cout is only high if the operation is subtract
    .opcode(id_input_signals.alu_opcode),
    .Y(output_signals.alu_output),
    .Cout(),
    .Z(),
    .N(),
    .V()
);

proc_comparator #(
    .WIDTH(WORD_WIDTH)
) comparator (
    .A(data_out_1_post_forward_table),
    .B(data_out_2_post_forward_table),
    .opcode(id_input_signals.comp_opcode),
    .Y(comparator_output)
);

proc_comparator_register comparator_register(
    .clk(clk),
    .rst(rst),
    .stall(stall|service_mode|bubble),
    .compare_result_in(comparator_output),
    .write_enable(id_input_signals.store_comparator_output),
    .compare_result_out(comparator_register_output)
);

proc_branch_unit #(
    .WIDTH(WORD_WIDTH)
) branch_unit(
    .branch_instr(id_input_signals.branch),
    .source_sel(id_input_signals.branch_source_select),
    .pc_address(id_input_signals.next_address),
    .register_address(data_out_1_post_forward_table),
    .register_id(id_input_signals.rf_read_select_1),
    .offset(id_input_signals.branch_offset),
    .compare_register_output(comparator_register_output),
    .do_branch(do_branch),
    .branch_address(branch_address),
    .create_bubble()
);

endmodule