package proc_memory_pkg;
    localparam int unsigned MEMORY_WORD_WIDTH = 16;
    localparam int unsigned MEMORY_NUM_WORDS = 2**MEMORY_WORD_WIDTH;
    localparam int unsigned MEMORY_ADDRESS_WIDTH = $clog2(MEMORY_NUM_WORDS);
endpackage