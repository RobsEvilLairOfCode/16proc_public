//Controls various muxes/modules

module proc_controller(
    input logic is_r_type,
    input logic is_i_type,
    input logic is_l_type,
    input logic is_s_type,
    input logic is_c_type,
    input logic is_b_type,
    input logic is_m_type,
    input logic writes_to_zero_register,

    output logic [1:0] wb_selector, //goes into the mux that connects to the registker file write data

    //goes to the mux before the alu B input
    output logic alu_b_selector,

    //Selects data source depending on service_mode signal
    output logic data_cache_write_enable,

    output logic branch,

    output logic store_comparator_output,

    output logic forwarding_table_write_enable,

    output logic forwarding_table_source
);
    always_comb begin
        if(is_l_type) begin
            wb_selector = 2'b01; //read from the data_cache
        end else if (is_m_type) begin
            wb_selector = 2'b10; //read from the rs1
        end else if (is_r_type | is_i_type) begin
            wb_selector = 2'b00; //read from the alu
        end else begin
            wb_selector = 2'b11;//default error read (If you reach this, something is wrong)
        end
    end

    assign alu_b_selector = is_i_type;

    assign data_cache_write_enable = is_s_type;

    assign branch = is_b_type;

    assign store_comparator_output = is_c_type;

    assign forwarding_table_write_enable = (is_r_type | is_i_type | is_m_type) & !writes_to_zero_register;

    assign forwarding_table_source = is_m_type; 
    
    
endmodule
