import proc_instruction_pkg::*;
import proc_opcode_pkg::*;

module proc_load_table #(
    parameter int unsigned REG_ADDR_WIDTH = REGISTER_ADDR_WIDTH,
    parameter int unsigned TABLE_DEPTH = 4
)(
    input logic clk,
    input logic rst,

    input logic write_enable,

    input logic [REG_ADDR_WIDTH -1 :0] input_register_id,
    input logic input_is_loading,

    input logic [REG_ADDR_WIDTH -1 :0] search_register_id_1,
    input logic [REG_ADDR_WIDTH -1 :0] search_register_id_2,
    output logic register_is_loading_1,
    output logic register_is_loading_2
);

    logic [REG_ADDR_WIDTH - 1 :0] register_ids [TABLE_DEPTH];
    logic is_loading [TABLE_DEPTH];
 
    always_ff @(posedge clk) begin
        if(rst) begin
            for(int i = 0; i < TABLE_DEPTH; i++) begin
                register_ids[i] <= (REG_ADDR_WIDTH)'(1'b0);
                is_loading[i] <= 1'b0;
            end
        end else if(write_enable) begin
            for(int i = TABLE_DEPTH - 1; i >= 1; i--) begin
                register_ids[i] <= register_ids[i-1];
                is_loading[i] <= is_loading[i-1];
            end
            register_ids[0] <= input_register_id;
            is_loading[0] <= input_is_loading;
        end
    end

    always_comb begin
        register_is_loading_1 = 1'b0;
        register_is_loading_2 = 1'b0;
        for(int i = 0; i < TABLE_DEPTH; i++) begin
            if(register_ids[i] == search_register_id_1) begin
                register_is_loading_1 = is_loading[i];
            end

            if(register_ids[i] == search_register_id_2) begin
                register_is_loading_2 = is_loading[i];
            end
        end
    end
endmodule
