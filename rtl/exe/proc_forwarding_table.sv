import proc_instruction_pkg::*;
import proc_opcode_pkg::*;

module proc_forwarding_table #(
    parameter int unsigned WIDTH = WORD_WIDTH,
    parameter int unsigned REG_ADDR_WIDTH = REGISTER_ADDR_WIDTH,
    parameter int unsigned TABLE_DEPTH = 2
)(
    input logic clk,
    input logic rst,

    input logic write_enable,

    input logic [REG_ADDR_WIDTH -1 :0] input_register_id,
    input logic [WIDTH -1 : 0] input_register_value,

    input logic [REG_ADDR_WIDTH -1 :0] search_register_id_1,
    input logic [REG_ADDR_WIDTH -1 :0] search_register_id_2,

    output logic register_value_valid_1,
    output logic [WIDTH -1 :0] register_value_1,
    output logic register_value_valid_2,
    output logic [WIDTH -1 :0] register_value_2
);

    logic [REG_ADDR_WIDTH - 1 :0] register_ids [TABLE_DEPTH];
    logic [WIDTH -1 :0] register_values [TABLE_DEPTH];

    always_ff @(posedge clk) begin
        if(rst) begin
            for(int i = 0; i < TABLE_DEPTH; i++) begin
                register_ids[i] <= (REG_ADDR_WIDTH)'(1'b0);
                register_values[i] <= (WIDTH)'(1'b0);
            end
        end else if(write_enable) begin
            for(int i = TABLE_DEPTH - 1; i >= 1; i--) begin
                register_ids[i] <= register_ids[i-1];
                register_values[i] <= register_values[i-1];
            end
            register_ids[0] <= input_register_id;
            register_values[0] <= input_register_value;
        end
    end

    always_comb begin
        register_value_valid_1 = 1'b0;
        register_value_valid_2 = 1'b0;
        register_value_1 = (WIDTH)'(1'b0);
        register_value_2 = (WIDTH)'(1'b0);
        for(int i = 0; i < TABLE_DEPTH; i++) begin
            if((register_ids[i] == search_register_id_1) && !register_value_valid_1) begin
                register_value_valid_1 = 1'b1;
                register_value_1 = register_values[i];
            end

            if((register_ids[i] == search_register_id_2) && !register_value_valid_2) begin
                register_value_valid_2 = 1'b1;
                register_value_1 = register_values[i];
            end
        end
    end
endmodule
