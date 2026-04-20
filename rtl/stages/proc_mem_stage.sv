import proc_instruction_pkg::*;
import proc_opcode_pkg::*;
import proc_memory_pkg::*;
import proc_pipeline_pkg::*;

module proc_mem_stage(
    input logic clk,
    input logic rst,

    //if any of these are high, do not modify architectural state.
    input logic stall,
    input logic service_mode,
    input logic bubble,

    input proc_exe_signals exe_input_signals,

    proc_memory_inf.receiver top_module_data_cache_inf,

    output proc_mem_signals output_signals,

    //connects to branch unit in exe phase
    output logic comparator_register_output
);
    proc_memory_inf internal_data_cache_inf();
    proc_memory_inf data_cache_inf();

    assign output_signals.wb_selector = exe_input_signals.wb_selector;
    assign output_signals.alu_output = exe_input_signals.alu_output;
    assign output_signals.data_out_1_post_forward_table = exe_input_signals.data_out_1_post_forward_table;
    assign output_signals.rf_write_enable = exe_input_signals.rf_write_enable;
    assign output_signals.rf_write_select = exe_input_signals.rf_write_select;
    assign output_signals.rf_data_out_1 = exe_input_signals.rf_data_out_1;

    proc_memory_inf_mux data_memory_mux(
        .in0(internal_data_cache_inf),
        .in1(top_module_data_cache_inf),
        .sel(service_mode),
        .out(data_cache_inf)
    );

    proc_memory #(
        .NUM_WORDS(MEMORY_NUM_WORDS),
        .BYTES_IN_WORD(MEMORY_WORD_WIDTH)
    ) data_memory (
        .clk(clk),
        .mem_inf(data_cache_inf)
    );

    proc_comparator_register comparator_register(
        .clk(clk),
        .rst(rst),
        .stall(stall|service_mode|bubble),
        .compare_result_in(exe_input_signals.comparator_output),
        .write_enable(exe_input_signals.store_comparator_output),
        .compare_result_out(comparator_register_output)
    );

    proc_memory_inf_module memory_inf_module(
        .write_enable(exe_input_signals.data_cache_write_enable),
        .write_address(exe_input_signals.data_out_2_post_forward_table),
        .read_address(exe_input_signals.data_out_2_post_forward_table),
        .data_in(exe_input_signals.data_out_1_post_forward_table),
        .data_out(output_signals.mem_data_out),
        .mem_inf(internal_data_cache_inf)
    );





endmodule