module proc_register #(
    parameter int unsigned WIDTH = 16
)( 
    input logic clk,
    input logic rst,
    input logic stall,

    input logic write_enable,

    input logic [WIDTH - 1:0] data_in,
    output logic [WIDTH - 1:0] data_out
);
    //register runs every clock cycle
    always_ff @(posedge clk) begin
        if(rst) begin
            //If the reset signal is high, reset the output data to zero
            data_out <= (WIDTH)'(1'b0);
        end else begin
            //If the write enable is active
            if(write_enable & !stall) begin
                //Overwrite the output data with the input data;
                data_out <= data_in;
            end
            //Otherwise the output data stays the same
        end
    end
endmodule
