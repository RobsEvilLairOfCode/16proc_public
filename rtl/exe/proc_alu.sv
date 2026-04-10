import proc_opcode_pkg::*;

module proc_alu #(
    parameter int unsigned WIDTH = 16,
    localparam int SHIFT_WIDTH = (WIDTH > 1) ? $clog2(WIDTH) : 1 //Ensure the shift is at least 1.
)(
    input logic [WIDTH - 1:0] A,
    input logic [WIDTH - 1:0] B,
    input logic Cin,

    input proc_alu_opcode opcode,

    output logic [WIDTH -1 : 0] Y,
    output logic Cout,
    output logic Z, //output is zero
    output logic N, //Output is negative
    output logic V //operation caused overflow/Underflow
);

    always_comb begin
        logic [WIDTH : 0] operation_outcome; //outcome of the operation, which includes an extra bit to catch carryout
        operation_outcome = (WIDTH + 1)'(1'b0);
        Y = (WIDTH)'(1'b0);
        Cout = 1'b0;
        Z = 1'b0;
        N = 1'b0;
        V = 1'b0;
        
        case (opcode)
            ALU_ADD: begin
                operation_outcome = {1'b0,A} + {1'b0,B} + {{WIDTH{1'b0}},Cin};
                Y = operation_outcome[WIDTH - 1 : 0];
                Cout = operation_outcome[WIDTH];
                Z = ~(|Y);// High if all bits of Y are zero
                N = operation_outcome[WIDTH - 1];
                V = (A[WIDTH - 1] == B[WIDTH - 1]) && (Y[WIDTH - 1] != A[WIDTH - 1]);//Only applies for signed.  For unsigned, overflow occurs if Cout = 1
            end
            ALU_SUB: begin
                operation_outcome = {1'b0,A} + ~({1'b0,B} + (WIDTH)'(1'b1)) + {{WIDTH{1'b0}},Cin}; //flips B and adds one. Subtracting is that same thing as adding the twos complement
                Y = operation_outcome[WIDTH - 1 : 0];
                Cout = operation_outcome[WIDTH];
                Z = ~(|Y);// High if all bits of Y are zero
                N = operation_outcome[WIDTH - 1];
                V = (A[WIDTH - 1] != B[WIDTH - 1]) && (Y[WIDTH - 1] != A[WIDTH - 1]);//Only applies for signed underflow
            end
            ALU_AND: begin
                Y = A & B;
            end
            ALU_OR: begin
                Y = A | B;
            end
            ALU_XOR: begin
                Y = A ^ B;
            end
            ALU_NOT: begin //only applies to A, B is not read
                Y = ~A;
            end
            ALU_LSL: begin
                Y = A << B[SHIFT_WIDTH -1 :0];
            end
            ALU_LSR: begin
                Y = A >> B[SHIFT_WIDTH -1 :0];
            end
            default: begin
                Y = (WIDTH)'(1'b0);
                Cout = 1'b0;
                Z = 1'b0;
                N = 1'b0;
                V = 1'b0;
            end
        endcase
    end

endmodule
