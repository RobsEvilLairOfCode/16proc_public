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

    typedef struct packed {
        logic [MEMORY_ADDRESS_WIDTH - 1:0] address;
        logic [MEMORY_WORD_WIDTH - 1:0] expected;
        logic [MEMORY_WORD_WIDTH - 1:0] observed;
        logic [8*40-1:0] name;
    } memory_check_t;

    localparam int unsigned PROGRAM_LENGTH = 24;
    localparam int unsigned INIT_INSTRUCTION_DEPTH = 64;
    localparam int unsigned NUM_CHECKS = 4;

    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R0  = 4'd0;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R1  = 4'd1;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R2  = 4'd2;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R3  = 4'd3;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R4  = 4'd4;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R5  = 4'd5;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R6  = 4'd6;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R7  = 4'd7;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R8  = 4'd8;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R9  = 4'd9;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R10 = 4'd10;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R11 = 4'd11;
    localparam logic [REGISTER_ADDR_WIDTH - 1:0] R12 = 4'd12;

    localparam logic [MEMORY_ADDRESS_WIDTH - 1:0] STORE_ADDRESS_BASIC = 'd5;
    localparam logic [MEMORY_WORD_WIDTH - 1:0] EXPECTED_STORE_BASIC = 'h5;
    localparam logic [MEMORY_ADDRESS_WIDTH - 1:0] LOAD_USE_SOURCE_ADDR = 'd12;
    localparam logic [MEMORY_WORD_WIDTH - 1:0] LOAD_USE_SOURCE_DATA = 'h6;
    localparam logic [MEMORY_ADDRESS_WIDTH - 1:0] LOAD_USE_RESULT_ADDR = 'd3;
    localparam logic [MEMORY_WORD_WIDTH - 1:0] EXPECTED_LOAD_USE_RESULT = 'h9;

    localparam logic [MEMORY_ADDRESS_WIDTH - 1:0] BRANCH_TAKEN_RESULT_ADDR = 'd9;
    localparam logic [MEMORY_WORD_WIDTH - 1:0] EXPECTED_BRANCH_TAKEN_RESULT = 'h1;

    localparam logic [MEMORY_ADDRESS_WIDTH - 1:0] BRANCH_NOT_TAKEN_RESULT_ADDR = 'd10;
    localparam logic [MEMORY_WORD_WIDTH - 1:0] EXPECTED_BRANCH_NOT_TAKEN_RESULT = 'h7;

    mem_transaction_t program_instructions[PROGRAM_LENGTH];

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_r(
        proc_opcode opcode,
        logic [REGISTER_ADDR_WIDTH - 1:0] rdest,
        logic [REGISTER_ADDR_WIDTH - 1:0] rs1,
        logic [REGISTER_ADDR_WIDTH - 1:0] rs2
    );
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.r_type.OPCODE = opcode;
        instruction.r_type.RDEST = rdest;
        instruction.r_type.RS1 = rs1;
        instruction.r_type.RS2 = rs2;
        return instruction.raw;
    endfunction

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_i(
        proc_opcode opcode,
        logic [REGISTER_ADDR_WIDTH - 1:0] rdest,
        logic [REGISTER_ADDR_WIDTH - 1:0] rs1,
        logic [REGISTER_ADDR_WIDTH - 1:0] imm
    );
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.i_type.OPCODE = opcode;
        instruction.i_type.RDEST = rdest;
        instruction.i_type.RS1 = rs1;
        instruction.i_type.IMM = imm;
        return instruction.raw;
    endfunction

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_l(
        proc_opcode opcode,
        logic [REGISTER_ADDR_WIDTH - 1:0] rdest,
        logic [REGISTER_ADDR_WIDTH - 1:0] raddr
    );
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.l_type.OPCODE = opcode;
        instruction.l_type.RDEST = rdest;
        instruction.l_type.RADDR = raddr;
        return instruction.raw;
    endfunction

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_s(
        proc_opcode opcode,
        logic [REGISTER_ADDR_WIDTH - 1:0] rdata,
        logic [REGISTER_ADDR_WIDTH - 1:0] raddr
    );
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.s_type.OPCODE = opcode;
        instruction.s_type.RDATA = rdata;
        instruction.s_type.RADDR = raddr;
        return instruction.raw;
    endfunction

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_c(
        proc_comp_opcode comp_opcode,
        logic [REGISTER_ADDR_WIDTH - 1:0] rs1,
        logic [REGISTER_ADDR_WIDTH - 1:0] rs2
    );
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.c_type.OPCODE = PROC_CMP;
        instruction.c_type.COMP_OPCODE = comp_opcode;
        instruction.c_type.NULL = 1'b0;
        instruction.c_type.RS1 = rs1;
        instruction.c_type.RS2 = rs2;
        return instruction.raw;
    endfunction

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_b(
        logic pc_or_r,
        logic [REGISTER_ADDR_WIDTH - 1:0] rs,
        logic [BRANCH_OFFSET_WIDTH - 1:0] offset
    );
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.b_type.OPCODE = PROC_B;
        instruction.b_type.PC_OR_R = pc_or_r;
        instruction.b_type.RS = rs;
        instruction.b_type.OFFSET = offset;
        return instruction.raw;
    endfunction

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_m(
        proc_opcode opcode,
        logic [REGISTER_ADDR_WIDTH - 1:0] rdest,
        logic [REGISTER_ADDR_WIDTH - 1:0] rsrc
    );
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.m_type.OPCODE = opcode;
        instruction.m_type.RDEST = rdest;
        instruction.m_type.RSRC = rsrc;
        return instruction.raw;
    endfunction

    function automatic logic [MEMORY_WORD_WIDTH - 1:0] encode_bubble();
        proc_instruction instruction;
        instruction.raw = '0;
        instruction.r_type.OPCODE = PROC_BUBBLE;
        return instruction.raw;
    endfunction

    // service-mode transactions drive the sender modport
    task automatic issue_instruction_write(
        mem_transaction_t transaction
    );
        begin
            instruction_cache_inf.write_enable = 1'b1;
            instruction_cache_inf.write_address = transaction.address;
            instruction_cache_inf.read_address = transaction.address;
            instruction_cache_inf.data_in = transaction.data;
            @(posedge clk);
            instruction_cache_inf.write_enable = 1'b0;
            instruction_cache_inf.data_in = '0;
        end
    endtask

    task automatic issue_data_write(
        logic [MEMORY_ADDRESS_WIDTH - 1:0] address,
        logic [MEMORY_WORD_WIDTH - 1:0] data
    );
        begin
            data_cache_inf.write_enable = 1'b1;
            data_cache_inf.write_address = address;
            data_cache_inf.read_address = address;
            data_cache_inf.data_in = data;
            @(posedge clk);
            data_cache_inf.write_enable = 1'b0;
            data_cache_inf.data_in = '0;
        end
    endtask

    task automatic issue_data_read(
        logic [MEMORY_ADDRESS_WIDTH - 1:0] address,
        output logic [MEMORY_WORD_WIDTH - 1:0] data
    );
        begin
            data_cache_inf.write_enable = 1'b0;
            data_cache_inf.read_address = address;
            @(posedge clk);
            data = data_cache_inf.data_out;
        end
    endtask

    task automatic run_cycles(int count);
        for (integer i = 0; i < count; i++) begin
            @(posedge clk);
        end
    endtask

    task automatic initialize_instruction_space();
        mem_transaction_t transaction;
        for (integer i = 0; i < INIT_INSTRUCTION_DEPTH; i++) begin
            transaction.address = MEMORY_ADDRESS_WIDTH'(i);
            transaction.data = encode_bubble();
            issue_instruction_write(transaction);
        end
    endtask

    task automatic build_program();
        program_instructions[0]  = '{address: 'd0,  data: encode_i(PROC_ADDI, R1,  R0, 4'd5)};   // r1 = 5
        program_instructions[1]  = '{address: 'd1,  data: encode_i(PROC_ADDI, R2,  R0, 4'd3)};   // r2 = 3
        program_instructions[2]  = '{address: 'd2,  data: encode_r(PROC_ADD,  R3,  R1, R2)};     // r3 = 8
        program_instructions[3]  = '{address: 'd3,  data: encode_m(PROC_MOVE, R4,  R3)};          // r4 = 8
        program_instructions[4]  = '{address: 'd4,  data: encode_r(PROC_SUB,  R5,  R4, R2)};      // r5 = 5
        program_instructions[5]  = '{address: 'd5,  data: encode_s(PROC_STOR, R5,  R1)};          // [5] = 5
        program_instructions[6]  = '{address: 'd6,  data: encode_i(PROC_ADDI, R12, R0, 4'd12)};   // r12 = 12
        program_instructions[7]  = '{address: 'd7,  data: encode_l(PROC_LOAD, R6,  R12)};         // r6 = [12]
        program_instructions[8] = '{address: 'd8, data: encode_r(PROC_ADD,  R7,  R6, R2)};      // r7 = r6 + 3
        program_instructions[9] = '{address: 'd9, data: encode_s(PROC_STOR, R7,  R2)};          // [3] = r7
        program_instructions[10] = '{address: 'd10, data: encode_i(PROC_ADDI, R9,  R0, 4'd9)};    // r9 = 9
        program_instructions[11] = '{address: 'd11, data: encode_i(PROC_ADDI, R8,  R0, 4'd1)};    // r8 = 1
        program_instructions[12] = '{address: 'd12, data: encode_c(COMP_EQ,   R7,  R7)};          // compare true
        program_instructions[13] = '{address: 'd13, data: encode_bubble()};                       // settle compare reg
        program_instructions[14] = '{address: 'd14, data: encode_b(1'b0, 4'd2, 7'd0)};              // taken branch
        program_instructions[15] = '{address: 'd15, data: encode_i(PROC_ADDI, R8,  R0, 4'd9)};    // skipped if taken
        program_instructions[16] = '{address: 'd16, data: encode_s(PROC_STOR, R8,  R9)};          // [9] = 1
        program_instructions[17] = '{address: 'd17, data: encode_i(PROC_ADDI, R10, R0, 4'd10)};   // r10 = 10
        program_instructions[18] = '{address: 'd18, data: encode_i(PROC_ADDI, R11, R0, 4'd2)};    // r11 = 2
        program_instructions[19] = '{address: 'd19, data: encode_c(COMP_LT,   R1,  R2)};          // false compare
        program_instructions[20] = '{address: 'd20, data: encode_bubble()};                       // settle compare reg
        program_instructions[21] = '{address: 'd21, data: encode_b(1'b0, R0, 7'd2)};              // not taken
        program_instructions[22] = '{address: 'd22, data: encode_i(PROC_ADDI, R11, R0, 4'd7)};    // executed
        program_instructions[23] = '{address: 'd23, data: encode_s(PROC_STOR, R11, R10)};         // [10] = 7
    endtask

    task automatic load_program();
        for (integer i = 0; i < PROGRAM_LENGTH; i++) begin
            issue_instruction_write(program_instructions[i]);
        end
    endtask

    task automatic run_memory_check(
        inout memory_check_t check,
        output logic pass
    );
        logic [MEMORY_WORD_WIDTH - 1:0] read_data;
        begin
            issue_data_read(check.address, read_data);
            check.observed = read_data;
            if (read_data !== check.expected) begin
                pass = 1'b0;
                $display("%0s failed (addr %0d = 0x%0h, expected 0x%0h)",
                    check.name, check.address, read_data, check.expected);
            end else begin
                $display("%0s passed: addr %0d = 0x%0h", check.name, check.address, read_data);
            end
        end
    endtask

    // clock generator
    initial begin
        clk = 1'b0;
        forever #1 clk = ~clk;
    end

    initial begin
        memory_check_t checks[NUM_CHECKS];
        logic all_checks_passed;

        $dumpfile("waveform.vcd");
        $dumpvars(0,proc_tb);

        checks[0] = '{address: STORE_ADDRESS_BASIC, expected: EXPECTED_STORE_BASIC, observed: '0, name: "Basic ALU+store"};
        checks[1] = '{address: LOAD_USE_RESULT_ADDR, expected: EXPECTED_LOAD_USE_RESULT, observed: '0, name: "Load-use hazard"};
        checks[2] = '{address: BRANCH_TAKEN_RESULT_ADDR, expected: EXPECTED_BRANCH_TAKEN_RESULT, observed: '0, name: "Compare+branch taken"};
        checks[3] = '{address: BRANCH_NOT_TAKEN_RESULT_ADDR, expected: EXPECTED_BRANCH_NOT_TAKEN_RESULT, observed: '0, name: "Compare+branch not-taken"};

        @(posedge clk);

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

        build_program();

        $display("[%0t] Initializing instruction memory with bubbles", $time);
        initialize_instruction_space();

        $display("[%0t] Preloading data memory for load-use test", $time);
        issue_data_write(LOAD_USE_SOURCE_ADDR, LOAD_USE_SOURCE_DATA);

        $display("[%0t] Loading program into instruction memory", $time);
        load_program();
        service_mode = 1'b0;

        $display("[%0t] Releasing service mode, letting processor run", $time);
        run_cycles(200);

        service_mode = 1'b1;
        all_checks_passed = 1'b1;
        for (integer i = 0; i < NUM_CHECKS; i++) begin
            logic check_passed;
            check_passed = 1'b1;
            run_memory_check(checks[i], check_passed);
            all_checks_passed &= check_passed;
        end

        if (all_checks_passed) begin
            $display("All proc_tb checks passed.");
        end else begin
            $error("One or more proc_tb checks failed.");
        end

        repeat (4) @(posedge clk);
        $finish;
    end

endmodule
