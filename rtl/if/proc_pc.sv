module proc_pc #(
    parameter int unsigned WIDTH = 16,
    parameter int unsigned INCREMENT_AMOUNT = 1 //Right now this counts up by word but I might change that later, hence this parameter.
)(
    input logic clk,
    input logic rst,
    input logic stall,
    
    input logic override_enable, //for branch
    input logic [WIDTH - 1:0] override_address,

    output logic [WIDTH - 1:0] next_address
);
    logic [WIDTH -1 :0] pc_register_input;
    logic [WIDTH -1 :0] calculated_address;

    proc_register #(
        .WIDTH(WIDTH)
    ) pc_register(
        .clk(clk),
        .rst(rst),
        .stall(stall),
        .write_enable(1'b1),//write enable can always be open since the only that that would stop the pc would be a stall
        .data_in(pc_register_input),
        .data_out(next_address)
    );
    
    assign calculated_address = (WIDTH)'(next_address + INCREMENT_AMOUNT);
    assign pc_register_input = (override_enable) ? override_address : calculated_address;
endmodule
