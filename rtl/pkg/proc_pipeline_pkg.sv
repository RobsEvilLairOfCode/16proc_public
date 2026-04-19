import proc_instruction_pkg::*;
import proc_opcode_pkg::*;

package proc_pipeline_pkg;
    typedef struct packed{
        proc_instruction instruction;

        //For Branch, which is in the EXE stage
        logic [WORD_WIDTH - 1:0] next_address;
    }proc_if_signals;//IF to ID

    typedef struct packed{
        //from controller
        logic [1:0] wb_selector;
        logic alu_b_selector;
        logic data_cache_write_enable;
        logic branch;
        logic store_comparator_output;

        //from ID module
        proc_alu_opcode alu_opcode;
        logic [REGISTER_ADDR_WIDTH - 1:0] alu_immediate;

        proc_comp_opcode comp_opcode;

        logic branch_source_select;
        logic [REGISTER_ADDR_WIDTH - 1:0] branch_register_id;
        logic [BRANCH_OFFSET_WIDTH - 1:0] branch_offset;
        logic [WORD_WIDTH - 1:0] next_address;

        //from register file
        logic rf_write_enable;
        logic [REGISTER_ADDR_WIDTH - 1:0] rf_write_select;
        logic [REGISTER_ADDR_WIDTH - 1:0] rf_read_select_1;
        logic [REGISTER_ADDR_WIDTH - 1:0] rf_read_select_2;
        logic [WORD_WIDTH - 1:0] rf_data_out_1;
        logic [WORD_WIDTH - 1:0] rf_data_out_2;

        //forwarding tabl
        logic forwarding_table_write_enable;
        logic forwarding_table_source;
    }proc_id_signals;

    typedef struct packed{
        logic [1:0] wb_selector;
        logic data_cache_write_enable;

        logic store_comparator_output;
        
        logic [WORD_WIDTH - 1 : 0] alu_output;

        logic comparator_output;

        //from register file
        logic rf_write_enable;
        logic [REGISTER_ADDR_WIDTH - 1:0] rf_write_select;

        logic [WORD_WIDTH -1 :0] data_out_1_post_forward_table;
        logic [WORD_WIDTH -1 :0] data_out_2_post_forward_table;

        //memory ws/rs
        logic [WORD_WIDTH - 1:0] rf_data_out_1;

        //memeory data in
        logic [WORD_WIDTH - 1:0] rf_data_out_2;
    }proc_exe_signals;

    typedef struct packed{
        logic [1:0] wb_selector;

        //For R/I Type
        logic [WORD_WIDTH - 1 : 0] alu_output;

        logic [WORD_WIDTH -1 :0] data_out_1_post_forward_table;

        //For Load
        logic [MEMORY_WORD_WIDTH - 1:0] mem_data_out;

        
        logic rf_write_enable;
        logic [REGISTER_ADDR_WIDTH - 1:0] rf_write_select;
        //For move
        logic [WORD_WIDTH - 1:0] rf_data_out_1;
        
    }proc_mem_signals;
endpackage