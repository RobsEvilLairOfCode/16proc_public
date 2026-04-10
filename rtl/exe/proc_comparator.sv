import proc_opcode_pkg::*;

module proc_comparator_unit #(
    parameter int unsigned WIDTH = 16
)(
    input logic [WIDTH - 1:0] A,
    input logic [WIDTH - 1:0] B,
    input proc_comp_opcode opcode,

    output logic Y //if the comparison was true
);

logic comp_result;

always_comb begin
    case (opcode)
            COMP_LT: Y = (A < B);
            COMP_LTE: Y = (A <= B);
            COMP_GT: Y = (A > B);
            COMP_GTE: Y = (A >= B);
            COMP_EQ: Y = (A == B);
            COMP_NEQ: Y = (A != B);
            COMP_FALSE: Y = 1'b0;
            COMP_TRUE: Y = 1'b1;
            default: Y = 0;
    endcase
end

endmodule