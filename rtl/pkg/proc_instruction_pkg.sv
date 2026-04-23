

package proc_instruction_pkg;
	import proc_opcode_pkg::OPCODE_WIDTH;
	import proc_opcode_pkg::COMP_OPCODE_WIDTH;

    parameter int unsigned WORD_WIDTH = 16;
    parameter int unsigned INSTRUCTION_WIDTH = 16;
    parameter int unsigned NUM_REGISTERS = 16;
    parameter int unsigned REGISTER_ADDR_WIDTH = $clog2(NUM_REGISTERS);
    parameter int unsigned BRANCH_OFFSET_WIDTH = 7;

    typedef struct packed {
        logic [OPCODE_WIDTH - 1 :0] OPCODE;
        logic [REGISTER_ADDR_WIDTH - 1:0] RDEST;
        logic [REGISTER_ADDR_WIDTH - 1:0] RS1;
        logic [REGISTER_ADDR_WIDTH - 1:0] RS2;
    } proc_R_type;

    typedef struct packed {
        logic [OPCODE_WIDTH - 1 :0] OPCODE;
        logic [REGISTER_ADDR_WIDTH - 1:0] RDEST;
        logic [REGISTER_ADDR_WIDTH - 1:0] RS1;
        logic [REGISTER_ADDR_WIDTH - 1:0] IMM;
    } proc_I_type;

    typedef struct packed {
        logic [OPCODE_WIDTH - 1 :0] OPCODE;
        logic [REGISTER_ADDR_WIDTH - 1:0] RDEST;
        logic [REGISTER_ADDR_WIDTH - 1:0] RADDR;
        logic [REGISTER_ADDR_WIDTH - 1:0] NULL;
    } proc_L_type;

    typedef struct packed {
        logic [OPCODE_WIDTH - 1 :0] OPCODE;
        logic [REGISTER_ADDR_WIDTH - 1:0] RDATA;
        logic [REGISTER_ADDR_WIDTH - 1:0] RADDR;
        logic [REGISTER_ADDR_WIDTH - 1:0] NULL;
    } proc_S_type;

    typedef struct packed {
        logic [OPCODE_WIDTH - 1 :0] OPCODE;
        logic [COMP_OPCODE_WIDTH - 1:0] COMP_OPCODE;
        logic NULL;
        logic [REGISTER_ADDR_WIDTH - 1:0] RS1;
        logic [REGISTER_ADDR_WIDTH - 1:0] RS2;
    } proc_C_type;

    typedef struct packed {
        logic [OPCODE_WIDTH - 1 :0] OPCODE;
        logic PC_OR_R;
        logic [REGISTER_ADDR_WIDTH - 1:0] RS;
        logic [BRANCH_OFFSET_WIDTH - 1:0] OFFSET;
    } proc_B_type;
    
    typedef struct packed {
        logic [OPCODE_WIDTH - 1 :0] OPCODE;
        logic [REGISTER_ADDR_WIDTH - 1:0] RDEST;
        logic [REGISTER_ADDR_WIDTH - 1:0] RSRC;
        logic [REGISTER_ADDR_WIDTH - 1:0] NULL;
    } proc_M_type;

    typedef union packed{
        logic [INSTRUCTION_WIDTH - 1:0] raw;
        proc_R_type r_type;
        proc_I_type i_type;
        proc_L_type l_type;
        proc_S_type s_type;
        proc_C_type c_type;
        proc_B_type b_type;
        proc_M_type m_type;
    } proc_instruction;
endpackage
