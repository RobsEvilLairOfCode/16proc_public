module proc_register_file #(
    parameter int unsigned WIDTH = 16,
    parameter int unsigned NUM_REGISTERS = 16
) (
    input logic clk,
    input logic rst,
    input logic stall,

    input logic write_enable,
    input logic [$clog2(NUM_REGISTERS) - 1: 0] write_select,
    input logic [$clog2(NUM_REGISTERS) -1 : 0] read_select_1,
    input logic [$clog2(NUM_REGISTERS) -1 : 0] read_select_2,
    input logic [WIDTH - 1:0] data_in,
    output logic [WIDTH - 1:0] data_out_1,
    output logic [WIDTH - 1:0] data_out_2
);
    logic [NUM_REGISTERS - 1 :0] register_array_write_enable;
    logic [WIDTH - 1:0] register_array_data_in [NUM_REGISTERS];
    logic [WIDTH - 1:0] register_array_data_out [NUM_REGISTERS];

    proc_register_array #(
        .WIDTH(WIDTH),
        .NUM_REGISTERS(NUM_REGISTERS)
    ) register_array (
        .clk(clk),
        .rst(rst),
        .stall(stall),
        .write_enable(register_array_write_enable),
        .data_in(register_array_data_in),
        .data_out(register_array_data_out)
    );

    assign register_array_write_enable = (write_select != 0) ? (NUM_REGISTERS)'(write_enable) & ((NUM_REGISTERS)'(1'b1) << write_select) : (NUM_REGISTERS)'(1'b0);

    always_comb begin
        for(int i = 0; i < NUM_REGISTERS; i++)
            register_array_data_in[i] = data_in;
    end
    
    assign data_out_1 = register_array_data_out[read_select_1];
    assign data_out_2 = register_array_data_out[read_select_2];

endmodule
