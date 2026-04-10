module proc_mux #(
    parameter int unsigned WIDTH = 16,
    parameter int unsigned NUM_INPUTS = 4
)(
    input logic [WIDTH - 1:0] A [NUM_INPUTS],
    input logic [$clog2(NUM_INPUTS) - 1:0] sel,

    output logic [WIDTH -1:0] Y
);
    assign Y = A[sel];
endmodule
