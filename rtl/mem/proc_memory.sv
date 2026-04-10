import proc_memory_pkg::*;

module proc_memory #(
    parameter int unsigned NUM_WORDS = MEMORY_NUM_WORDS,
    parameter int unsigned BYTES_IN_WORD = MEMORY_WORD_WIDTH
)(
    input logic clk,
    //Realistically, memory cannot be reset, hence no rst signal

    proc_memory_inf.receiver  mem_inf
);

    logic [BYTES_IN_WORD - 1:0] memory [NUM_WORDS];

    //sync writes
    always_ff @(posedge clk) begin
        if(mem_inf.write_enable) begin
            memory[mem_inf.write_address] <= mem_inf.data_in;
        end
    end

    //async reads
    always_comb begin
        mem_inf.data_out = memory[mem_inf.read_address];
    end

endmodule
