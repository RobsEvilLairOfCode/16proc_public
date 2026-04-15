`timescale 1ns/1ps

module proc_tb;
    import proc_instruction_pkg::*;
    import proc_opcode_pkg::*;
    import proc_memory_pkg::*;
    import proc_pipeline_pkg::*;

    // clock/reset/service signals
    logic clk;
    logic rst;
    logic service_mode;

    // expose the service-mode memory interfaces so we can talk to the internal caches.
    proc_memory_inf instruction_cache_inf();
    proc_memory_inf data_cache_inf();

    proc_top dut (
        .clk(clk),
        .rst(rst),
        .service_mode(service_mode),
        .instruction_cache_inf(instruction_cache_inf),
        .data_cache_inf(data_cache_inf)
    );

    // shorthand for loads/stores so later testcases can be expressed as literal transactions.
    typedef struct packed {
        logic [MEMORY_ADDRESS_WIDTH - 1:0] address;
        logic [MEMORY_WORD_WIDTH - 1:0] data;
    } mem_transaction_t;

    localparam int unsigned PROGRAM_LENGTH = 7;

    // simple arithmetic + store/load program so we can verify architectural behavior.
    mem_transaction_t program_instructions[PROGRAM_LENGTH] = '{
        '{address: 'd0, data: 16'h1105}, // ADDI r1, r0, 5
        '{address: 'd1, data: 16'h1203}, // ADDI r2, r0, 3
        '{address: 'd2, data: 16'h0312}, // ADD r3, r1, r2
        '{address: 'd3, data: 16'hE430}, // MOVE r4, r3
        '{address: 'd4, data: 16'h2542}, // SUB r5, r4, r2
        '{address: 'd5, data: 16'hB510}, // STORE r5 -> [r1]
        '{address: 'd6, data: 16'hA610}  // LOAD r6, [r1]
    };

    localparam logic [MEMORY_WORD_WIDTH - 1:0] EXPECTED_STORE_VALUE = 'h5;
    localparam logic [MEMORY_ADDRESS_WIDTH - 1:0] STORE_ADDRESS = 'd5;

    logic [MEMORY_WORD_WIDTH - 1:0] stored_value;

    // service-mode transactions drive the sender modport
    task automatic issue_memory_write(
        proc_memory_inf.sender mem_if,
        mem_transaction_t transaction
    );
        begin
            mem_if.write_enable = 1'b1;
            mem_if.write_address = transaction.address;
            mem_if.read_address = transaction.address;
            mem_if.data_in = transaction.data;
            @(posedge clk);
            mem_if.write_enable = 1'b0;
            mem_if.data_in = '0;
        end
    endtask

    task automatic issue_memory_read(
        proc_memory_inf.sender mem_if,
        logic [MEMORY_ADDRESS_WIDTH - 1:0] address,
        output logic [MEMORY_WORD_WIDTH - 1:0] data
    );
        begin
            mem_if.write_enable = 1'b0;
            mem_if.read_address = address;
            @(posedge clk);
            data = mem_if.data_out;
        end
    endtask

    task automatic run_cycles(int count);
        for (int i = 0; i < count; i++) begin
            @(posedge clk);
        end
    endtask

    task automatic load_program();
        for (int i = 0; i < PROGRAM_LENGTH; i++) begin
            issue_memory_write(instruction_cache_inf, program_instructions[i]);
        end
    endtask

    // clock generator
    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end

    initial begin
        rst = 1'b1;
        service_mode = 1'b1;
        instruction_cache_inf.write_enable = 1'b0;
        instruction_cache_inf.read_address = '0;
        instruction_cache_inf.data_in = '0;
        data_cache_inf.write_enable = 1'b0;
        data_cache_inf.read_address = '0;
        data_cache_inf.data_in = '0;

        repeat (4) @(posedge clk);
        rst = 1'b0;

        $display("[%0t] Loading program into instruction memory", $time);
        load_program();
        service_mode = 1'b0;

        $display("[%0t] Releasing service mode, letting processor run", $time);
        run_cycles(120);

        service_mode = 1'b1;
        issue_memory_read(data_cache_inf, STORE_ADDRESS, stored_value);

        if (stored_value !== EXPECTED_STORE_VALUE) begin
            $error("Memory sanity check failed (addr %0d = 0x%0h, expected 0x%0h)",
                STORE_ADDRESS, stored_value, EXPECTED_STORE_VALUE);
        end else begin
            $display("Memory sanity check passed: addr %0d = 0x%0h", STORE_ADDRESS, stored_value);
        end

        repeat (4) @(posedge clk);
        $finish;
    end

endmodule
