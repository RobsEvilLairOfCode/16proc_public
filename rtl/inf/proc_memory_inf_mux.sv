import proc_instruction_pkg::*;

module proc_memory_inf_mux(
    proc_memory_inf.receiver in0,
    proc_memory_inf.receiver in1,

    input logic sel,

    proc_memory_inf.sender out
);

    always_comb begin
        out.write_enable = 1'b0;
        out.write_address = '0;
        out.read_address = '0;
        out.data_in = '0;
        in0.data_out = (WORD_WIDTH)'(1'b0);
        in1.data_out = (WORD_WIDTH)'(1'b0);
        if(sel) begin
            out.write_enable = in1.write_enable;
            out.write_address = in1.write_address;
            out.read_address = in1.read_address;
            out.data_in = in1.data_in;
            in1.data_out = out.data_out;
        end else begin
            out.write_enable = in0.write_enable;
            out.write_address = in0.write_address;
            out.read_address = in0.read_address;
            out.data_in = in0.data_in;
            in0.data_out = out.data_out;
        end
    end

endmodule