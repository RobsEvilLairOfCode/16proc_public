import proc_instruction_pkg::*;
import proc_opcode_pkg::*;
import proc_memory_pkg::*;
import proc_pipeline_pkg::*;

module proc_top(
    input logic clk,
    input logic rst,
    input logic service_mode,

    proc_memory_inf.receiver instruction_cache_inf,
    proc_memory_inf.receiver data_cache_inf
);

//bubbles due to branch
logic branch_create_bubble;
//bubbles due to id
logic id_create_bubble;
logic id_bubble, exe_bubble, mem_bubble, wb_bubble;

//overall stall signal, independent of bubble
logic stall;

//signal from logic table to stop new instructions while a dependant register is the the designation of a in-flight load instruction
logic stall_pc;

//branch signals (ignores pipelining)
logic pc_override_enable;
logic [WORD_WIDTH - 1:0] pc_override_address;
//The output of compare register (ignores pipelining for a forwarding effect)
logic compare_register_output;

//pipeline_values
proc_if_signals if_signals_d, if_signals_q;
proc_id_signals id_signals_d, id_signals_q;
proc_exe_signals exe_signals_d, exe_signals_q;
proc_mem_signals mem_signals_d, mem_signals_q;

assign branch_create_bubble = pc_override_enable;
proc_if_stage if_stage(
    .clk(clk),
    .rst(rst),
    .stall(stall | stall_pc),
    .service_mode(service_mode),
    .top_module_instruction_cache_inf(instruction_cache_inf),
    .override_enable(pc_override_enable),
    .override_address(pc_override_address),
    .output_signals(if_signals_d)
);

proc_pipeline_register #(
    .WIDTH($bits(proc_if_signals))
) if_stage_pipeline_register(
    .clk(clk),
    .rst(rst),
    .write_enable(!stall_pc),
    .branch_bubble(branch_create_bubble),
    .bubble_propagate_in(1'b0),//instruction fetch cannot generate a bubble
    .bubble_propagate_out(id_bubble),
    .data_in(if_signals_d),
    .data_out(if_signals_q)
);

proc_id_stage id_stage(
    .clk(clk),
    .rst(rst),
    .stall(stall),
    .service_mode(service_mode),
    .if_input_signals(if_signals_q),
    .mem_input_signals(mem_signals_q),
    .output_signals(id_signals_d),
    .bubble(id_create_bubble), //this is an output from id
    .stall_pc(stall_pc)
);

proc_pipeline_register #(
    .WIDTH($bits(proc_id_signals))
) id_stage_pipeline_register(
    .clk(clk),
    .rst(rst),
    .write_enable(1'b1),
    .branch_bubble(branch_create_bubble),
    .bubble_propagate_in(id_create_bubble),//instruction fetch cannot generate a bubble
    .bubble_propagate_out(exe_bubble),
    .data_in(id_signals_d),
    .data_out(id_signals_q)
);

proc_exe_stage exe_stage(
    .clk(clk),
    .rst(rst),
    .stall(stall),
    .service_mode(service_mode),
    .bubble(exe_bubble),
    .id_input_signals(id_signals_q),
    .mem_input_signals(mem_signals_q),
    .output_signals(exe_signals_d),
    .compare_register_output(compare_register_output),
    .do_branch(pc_override_enable),
    .branch_address(pc_override_address)
);

proc_pipeline_register #(
    .WIDTH($bits(proc_exe_signals))
) exe_stage_pipeline_register(
    .clk(clk),
    .rst(rst),
    .write_enable(1'b1),
    .branch_bubble(1'b0), //branch instruction should not turn itself into a bubble
    .bubble_propagate_in(1'b0),//instruction fetch cannot generate a bubble
    .bubble_propagate_out(mem_bubble),
    .data_in(exe_signals_d),
    .data_out(exe_signals_q)
);

proc_mem_stage mem_stage(
    .clk(clk),
    .rst(rst),
    .stall(stall),
    .service_mode(service_mode),
    .bubble(exe_bubble),
    .exe_input_signals(exe_signals_q),
    .top_module_data_cache_inf(data_cache_inf),
    .output_signals(mem_signals_d),
    .comparator_register_output(compare_register_output)
);

proc_pipeline_register #(
    .WIDTH($bits(proc_mem_signals))
) mem_stage_pipeline_register(
    .clk(clk),
    .rst(rst),
    .write_enable(1'b1),
    .branch_bubble(1'b0), //instructions about to commit/already effected arch state cannot be made into bubbles
    .bubble_propagate_in(1'b0),//instruction fetch cannot generate a bubble
    .bubble_propagate_out(wb_bubble),
    .data_in(mem_signals_d),
    .data_out(mem_signals_q)
);

endmodule