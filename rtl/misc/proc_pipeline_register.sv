module proc_pipeline_register #(
    parameter int unsigned WIDTH = 16
)(
    input logic clk,
    input logic rst,

    input logic write_enable,
    
    //signal from branch module 
    input logic branch_bubble,
    
    input logic bubble_propagate_in,
    input logic [WIDTH - 1 :0] data_in,

    //use this signal to stop the change of architectural state by bubbles
    output logic bubble_propagate_out,
    output logic [WIDTH - 1 :0] data_out
);

assign bubble_propagate_out = branch_bubble | bubble_propagate_in;

always_ff @(posedge clk) begin
    if(rst) begin
        data_out <= (WIDTH)'(1'b0);
    end else if(write_enable) begin
        if(bubble_propagate_out) begin
            data_out <= (WIDTH)'(1'b1);
        end else begin
            data_out <= data_in;
        end
    end
end


endmodule