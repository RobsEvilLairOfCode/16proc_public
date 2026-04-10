interface proc_memory_inf #(
    parameter int unsigned MEMORY_WORD_WIDTH = proc_memory_pkg::MEMORY_WORD_WIDTH,
    parameter int unsigned MEMORY_ADDRESS_WIDTH = proc_memory_pkg::MEMORY_ADDRESS_WIDTH
);
    logic write_enable;
    logic [MEMORY_ADDRESS_WIDTH - 1: 0] write_address;
    logic [MEMORY_ADDRESS_WIDTH - 1: 0] read_address;
    logic [MEMORY_WORD_WIDTH - 1 :0] data_in;
    logic [MEMORY_WORD_WIDTH - 1 :0] data_out;
   
    modport sender (
        output write_enable,
        output write_address,
        output read_address,
        output data_in,
        input data_out
	);

    modport receiver (
        input write_enable,
        input write_address,
        input read_address,
        input data_in,
        output data_out
	);
endinterface