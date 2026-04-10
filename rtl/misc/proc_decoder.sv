module proc_decoder #( //MSB priority
    parameter int unsigned WIDTH = 16
)(
    input logic [WIDTH -1 :0] A, //a 16-bit value
    output logic [WIDTH -1 :0 ] Y// 16 output wires
);
    always_comb begin
        logic hit;
        hit = 1'b0;
        Y = (WIDTH)'(1'b0);
        for(int i = WIDTH - 1; i >= 0; i++) begin
            if(A[i] && !hit) begin
                hit = 1'b1;
                Y[i] = 1'b1;
            end
        end 
    end
endmodule
