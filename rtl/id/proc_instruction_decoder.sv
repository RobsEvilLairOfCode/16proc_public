import proc_instruction_pkg::*;
import proc_opcode_pkg::*;
import proc_memory_pkg::*;

module proc_instruction_decoder (
    input proc_instruction instruction,

    //controlls muxes that either select whether the data from RF goes
    output logic is_r_type,
    output logic is_i_type,
    output logic is_l_type,
    output logic is_s_type,
    output logic is_c_type,
    output logic is_b_type,
    output logic is_m_type,
    output logic bubble,
    output logic writes_to_zero_register,

    output logic rf_write_enable,
    output logic [REGISTER_ADDR_WIDTH - 1:0] rf_write_select,
    output logic [REGISTER_ADDR_WIDTH - 1:0] rf_read_select_1,
    output logic [REGISTER_ADDR_WIDTH - 1:0] rf_read_select_2,

    output proc_alu_opcode alu_opcode,
    output logic [REGISTER_ADDR_WIDTH - 1:0] alu_immediate,

    output proc_comp_opcode comp_opcode,

    output logic branch_source_select,
    output logic [REGISTER_ADDR_WIDTH - 1:0] branch_register_id,
    output logic [BRANCH_OFFSET_WIDTH - 1:0] branch_offset
);

    always_comb begin
        proc_opcode opcode;
        opcode  = (proc_opcode)'(instruction.r_type.OPCODE);

        //default output values to zero
        is_r_type = 1'b0;
        is_i_type = 1'b0;
        is_l_type = 1'b0;
        is_s_type = 1'b0;
        is_c_type = 1'b0;
        is_b_type = 1'b0;
        is_m_type = 1'b0;
        bubble = 1'b0;
        writes_to_zero_register = 1'b0;

        rf_write_enable = 1'b0;
        rf_write_select = (REGISTER_ADDR_WIDTH)'(1'b0);
        rf_read_select_1 = (REGISTER_ADDR_WIDTH)'(1'b0);
        rf_read_select_2 = (REGISTER_ADDR_WIDTH)'(1'b0);

        alu_opcode = (proc_alu_opcode)'(1'b0);
        alu_immediate = (REGISTER_ADDR_WIDTH)'(1'b0);

        comp_opcode = (proc_comp_opcode)'(1'b0);

        branch_source_select = 1'b0;
        branch_register_id = (REGISTER_ADDR_WIDTH)'(1'b0);
        branch_offset = (BRANCH_OFFSET_WIDTH)'(1'b0);


        case(opcode)
            PROC_ADD: begin
                is_r_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.r_type.RDEST;
                rf_read_select_1 = instruction.r_type.RS1;
                rf_read_select_2 = instruction.r_type.RS2;
                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_ADD;
            end
            PROC_ADDI: begin
                is_i_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.i_type.RDEST;
                rf_read_select_1 = instruction.i_type.RS1;
                
                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_ADD;
                alu_immediate = instruction.i_type.IMM;
                
            end
            PROC_SUB: begin
                is_r_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.r_type.RDEST;
                rf_read_select_1 = instruction.r_type.RS1;
                rf_read_select_2 = instruction.r_type.RS2;
                
                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_SUB;
            end
            PROC_SUBI: begin
                is_i_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.r_type.RDEST;
                rf_read_select_1 = instruction.r_type.RS1;

                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_SUB;
                alu_immediate = instruction.i_type.IMM;
            end
            PROC_AND: begin
                is_r_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.r_type.RDEST;
                rf_read_select_1 = instruction.r_type.RS1;
                rf_read_select_2 = instruction.r_type.RS2;

                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_AND;
            end
            PROC_OR: begin
                is_r_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.r_type.RDEST;
                rf_read_select_1 = instruction.r_type.RS1;
                rf_read_select_2 = instruction.r_type.RS2;

                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_OR;
            end
            PROC_XOR: begin
                is_r_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.r_type.RDEST;
                rf_read_select_1 = instruction.r_type.RS1;
                rf_read_select_2 = instruction.r_type.RS2;

                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_XOR;
            end
            PROC_NOT: begin
                is_r_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.r_type.RDEST;
                rf_read_select_1 = instruction.r_type.RS1;
                rf_read_select_2 = instruction.r_type.RS2;

                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);

                alu_opcode = ALU_NOT;
            end
            PROC_LOAD: begin
                is_l_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.l_type.RDEST;
                rf_read_select_2 = instruction.l_type.RADDR;//register that contains the address
            
                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);
            end
            PROC_STOR: begin
                is_s_type = 1'b1;

                rf_write_enable = 1'b0;
                rf_read_select_1 = instruction.s_type.RDATA; //read data
                rf_read_select_2 = instruction.s_type.RADDR; //read address
            end
            PROC_CMP: begin
                is_c_type = 1'b1;

                rf_write_enable = 1'b0;
                rf_read_select_1 = instruction.c_type.RS1; 
                rf_read_select_2 = instruction.c_type.RS2;

                comp_opcode = (proc_comp_opcode)'(instruction.c_type.COMP_OPCODE);
            end
            PROC_B: begin
                is_b_type = 1'b1;

                rf_write_enable = 1'b0;
                rf_read_select_1 = instruction.b_type.RS; //reads potential branch address from register 

                branch_source_select = instruction.b_type.PC_OR_R;
                branch_register_id = instruction.b_type.RS;
                branch_offset = instruction.b_type.OFFSET;
            end
            PROC_MOVE: begin
                is_m_type = 1'b1;

                rf_write_enable = 1'b1;
                rf_write_select = instruction.m_type.RDEST;
                rf_read_select_1 = instruction.m_type.RSRC;
            
                writes_to_zero_register = instruction.r_type.RDEST == (REGISTER_ADDR_WIDTH)'(1'b0);
            end
            PROC_BUBBLE:begin
                bubble = 1'b1;

                rf_write_enable = 1'b0;
            end
            default: begin
                bubble = 1'b1;

                rf_write_enable = 1'b0;
            end
        endcase
    end
endmodule
