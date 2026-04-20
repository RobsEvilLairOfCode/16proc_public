import proc_instruction_pkg::BRANCH_OFFSET_WIDTH;
import proc_instruction_pkg::REGISTER_ADDR_WIDTH;

module proc_branch_unit #(
    parameter int unsigned WIDTH = 16
)(
    input logic branch_instr,//Is there an active branch instruction

    input logic source_sel,//high if using register address, low if using pc address
    input logic [WIDTH - 1:0] pc_address,//address given by the pc
    input logic [WIDTH - 1:0] register_address, //address given by the register
    
    input logic [REGISTER_ADDR_WIDTH - 1:0] register_id,
    input logic [BRANCH_OFFSET_WIDTH - 1:0] offset,

    input logic compare_register_output,

    output logic do_branch,//signals to the pc to branch
    output logic [WIDTH - 1:0] branch_address,

    //signals to the other pipeline registers to turn the overwritten instructions into bubbles
    output logic create_bubble
);

    logic [WIDTH - 1:0] reg_src_addr, pc_src_addr;

    assign reg_src_addr = (WIDTH)'(register_address) + $signed((WIDTH)'(offset));
    assign pc_src_addr = pc_address + $signed((WIDTH)'({offset,register_id}));


    assign do_branch = compare_register_output & branch_instr;

    assign branch_address = (source_sel) ? reg_src_addr : pc_src_addr;

    assign create_bubble = do_branch;
endmodule;