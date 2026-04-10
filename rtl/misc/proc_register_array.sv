module proc_register_array #(
    parameter int unsigned WIDTH = 16,
    parameter int unsigned NUM_REGISTERS = 16
) (
    input logic clk,
    input logic rst,
    input logic stall,

    input logic [NUM_REGISTERS - 1:0] write_enable,
    input logic [WIDTH - 1:0] data_in [NUM_REGISTERS],
    output logic [WIDTH - 1:0] data_out [NUM_REGISTERS]
);
    genvar i;
    
    //Generate a NUM_REGISTERS amount of registers and link them to the inputs and outputs of the module.
    //Helps create a scalable amount of registers
    generate 
        for(i =0; i < NUM_REGISTERS;i++) begin
            proc_register #(
                .WIDTH(WIDTH)
            ) register (
                .clk(clk),
                .rst(rst),
                .stall(stall),
                .write_enable(write_enable[i]),
                .data_in(data_in[i]),
                .data_out(data_out[i])
            );
        end
    endgenerate

endmodule
