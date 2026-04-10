module proc_memory_inf_module(
    input logic write_enable,
    input logic [MEMORY_ADDRESS_WIDTH - 1: 0] write_address,
    input logic [MEMORY_ADDRESS_WIDTH - 1: 0] read_address,
    input logic [MEMORY_WORD_WIDTH - 1 :0] data_in,
    output logic [MEMORY_WORD_WIDTH - 1 :0] data_out,

    proc_memory_inf.sender mem_inf
);
    always_comb begin
        mem_inf.write_enable = write_enable;
        mem_inf.write_address = write_address;
        mem_inf.read_address = read_address;
        mem_inf.data_in = data_in;
        data_out = mem_inf.data_out;
    end

endmodule