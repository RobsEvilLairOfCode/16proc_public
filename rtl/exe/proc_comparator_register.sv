import proc_opcode_pkg::*;

module proc_comparator_register(
    input logic clk,
    input logic rst,
    input logic stall,

    input logic compare_result_in,
    input logic write_enable,

    output logic compare_result_out //if the comparison was true
);

    proc_register #(
        .WIDTH(1)
    ) comparator_register(
        .clk(clk),
        .rst(rst),
        .stall(stall),
        .write_enable(write_enable),
        .data_in(compare_result_in),
        .data_out(compare_result_out)
    );
endmodule