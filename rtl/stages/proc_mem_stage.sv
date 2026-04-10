import proc_instruction_pkg::*;
import proc_opcode_pkg::*;
import proc_memory_pkg::*;
import proc_pipeline_pkg::*;

module proc_mem_stage(
    input logic clk,
    input logic rst,

    //if any of these are high, do not modify architectural state. (None in the exe stage)
    input logic stall,
    input logic service_mode,
    input logic bubble,

    input proc_exe_signals exe_input_signals,

    proc_memory_inf.receiver top_module_data_cache_inf,

    output proc_mem_signals output_signals
);
    proc_memory_inf internal_data_cache_inf;
    proc_memory_inf data_cache_inf;

    assign output_signals.mem_data_out = data_cache_inf.data_out;

    proc_memory_inf_mux data_memory_mux(
        .in0(internal_data_cache_inf),
        .in1(top_module_data_cache_inf),
        .sel(service_mode),
        .out(data_cache_inf)
    );




endmodule