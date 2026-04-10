package proc_opcode_pkg;
    parameter int unsigned ALU_OPCODE_WIDTH = 3;
    parameter int unsigned COMP_OPCODE_WIDTH = 3;
    parameter int unsigned OPCODE_WIDTH = 4;

    typedef enum logic [ALU_OPCODE_WIDTH - 1 : 0] {
        ALU_ADD = (ALU_OPCODE_WIDTH)'(3'b000),
        ALU_SUB = (ALU_OPCODE_WIDTH)'(3'b001),
        ALU_AND = (ALU_OPCODE_WIDTH)'(3'b010),
        ALU_OR  = (ALU_OPCODE_WIDTH)'(3'b011),
        ALU_XOR = (ALU_OPCODE_WIDTH)'(3'b100),
        ALU_NOT = (ALU_OPCODE_WIDTH)'(3'b101),
        ALU_LSL = (ALU_OPCODE_WIDTH)'(3'b110),
        ALU_LSR = (ALU_OPCODE_WIDTH)'(3'b111)} proc_alu_opcode;

    typedef enum logic [COMP_OPCODE_WIDTH - 1 : 0] {
        COMP_LT = (COMP_OPCODE_WIDTH)'(3'b000),
        COMP_LTE = (COMP_OPCODE_WIDTH)'(3'b001),
        COMP_GT = (COMP_OPCODE_WIDTH)'(3'b010),
        COMP_GTE = (COMP_OPCODE_WIDTH)'(3'b011),
        COMP_EQ = (COMP_OPCODE_WIDTH)'(3'b100),
        COMP_NEQ = (COMP_OPCODE_WIDTH)'(3'b101),
        COMP_FALSE = (COMP_OPCODE_WIDTH)'(3'b110), //always pass false
        COMP_TRUE = (COMP_OPCODE_WIDTH)'(3'b111) //always pass true
    } proc_comp_opcode;

    typedef enum logic [OPCODE_WIDTH - 1 :0]{
        PROC_ADD = (OPCODE_WIDTH)'(4'b0000), //(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(RS2[12-15])
        PROC_ADDI = (OPCODE_WIDTH)'(4'b0001),//(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(IMM[12-15])
        PROC_SUB = (OPCODE_WIDTH)'(4'b0010), //(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(RS2[12-15])
        PROC_SUBI = (OPCODE_WIDTH)'(4'b0011),//(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(IMM[12-15])
        PROC_AND = (OPCODE_WIDTH)'(4'b0100), //(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(RS2[12-15])
        PROC_OR = (OPCODE_WIDTH)'(4'b0101),  //(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(RS2[12-15])
        PROC_XOR = (OPCODE_WIDTH)'(4'b0110), //(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(RS2[12-15])
        PROC_NOT = (OPCODE_WIDTH)'(4'b0111), //(OPCODE[0-3])(RDEST[4-7])(RS1[8-11])(NULL[12-15])
        PROC_LSL = (OPCODE_WIDTH)'(4'b1000), //(OPCODE[0-3])(RDEST[4-7])(RS[8-11])(RSHIFT[12-15])
        PROC_LSR = (OPCODE_WIDTH)'(4'b1001), //(OPCODE[0-3])(RDEST[4-7])(RS[8-11])(RSHIFT[12-15])
        PROC_LOAD = (OPCODE_WIDTH)'(4'b1010),//(OPCODE[0-3])(RDEST[4-7])(RA[8-11])(NULL[12-15])
        PROC_STOR = (OPCODE_WIDTH)'(4'b1011),//(OPCODE[0-3])(RDATA[4-7])(RA[8-11])(NULL[12-15])
        PROC_CMP = (OPCODE_WIDTH)'(4'b1100), //(OPCODE[0-3])(CMP_OP[4-6])(NULL[7])(RA[8-11])(RB[12-15])
        PROC_B = (OPCODE_WIDTH)'(4'b1101),   //(OPCODE[0-3])(PC_OR_R[4]) {(RS[5-8])(OFFSET[9-15])} OR {OFFSET[5-15]}
        PROC_MOVE = (OPCODE_WIDTH)'(4'b1110),//(OPCODE[0-3])(RDEST[4-7])(RSRC[8-11])(NULL[13-15])
        PROC_BUBBLE = (OPCODE_WIDTH)'(4'b1111)//(OPCODE[0-3])(NULL[4-15])
        } proc_opcode;
endpackage
