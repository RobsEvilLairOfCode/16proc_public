import proc_instruction_pkg::*;
import proc_opcode_pkg::*;
import proc_memory_pkg::*;
import proc_pipeline_pkg::*;

module proc_if_stage(
    input logic clk,
    input logic rst,

    input logic stall,
    input logic service_mode,

    proc_memory_inf.receiver top_module_instruction_cache_inf,

    input logic override_enable, //for branch
    input logic [WORD_WIDTH - 1:0] override_address,

    output proc_if_signals output_signals
);

//connecting signals
proc_memory_inf internal_instruction_cache_inf();
proc_memory_inf instruction_cache_inf();


//Modules
proc_pc #(
    .WIDTH(WORD_WIDTH),
    .INCREMENT_AMOUNT(1)
) program_counter (
    .clk(clk),
    .rst(rst),
    .stall(stall | service_mode),
    .override_enable(override_enable),
    .override_address(override_address),
    .next_address(output_signals.next_address)
);

proc_memory_inf_module proc_pc_to_i_mem(
    .write_enable(1'b0),
    .write_address((MEMORY_ADDRESS_WIDTH)'(1'b0)),
    .read_address(output_signals.next_address),
    .data_in((MEMORY_WORD_WIDTH)'(1'b0)),
    .data_out(output_signals.instruction),
    .mem_inf(internal_instruction_cache_inf)
);

proc_memory_inf_mux i_cache_mux(
    .in0(internal_instruction_cache_inf),
    .in1(top_module_instruction_cache_inf),
    .sel(service_mode),
    .out(instruction_cache_inf)
);

proc_memory #(
    .NUM_WORDS(MEMORY_NUM_WORDS),
    .BYTES_IN_WORD(MEMORY_WORD_WIDTH)
)instruction_cache(
    .clk(clk),
    .mem_inf(instruction_cache_inf)
);




endmodule