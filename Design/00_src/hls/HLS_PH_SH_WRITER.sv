// DEBUG01: P selects SPS RPL0, L1 inferred SPS RPL1; CABAC init flag 0.
// Generated static syntax schedule; values are encoded in shared hardware.
`timescale 1ns/1ps

module HLS_PH_SH_WRITER (
  input        [7:0]  I_INDEX,
  input               I_IS_IDR,
  input        [7:0]  I_POC_LSB,
  output logic        O_DESC_VALID,
  output logic [2:0]  O_DESC_OP,
  output logic [31:0] O_DESC_VALUE,
  output logic [5:0]  O_DESC_WIDTH,
  output logic [15:0] O_DESC_SYNTAX_ID
);
  assign O_DESC_SYNTAX_ID = {8'd0,I_INDEX};
  always_comb begin
    O_DESC_VALID = 1'b0;
    O_DESC_OP    = 3'd0;
    O_DESC_VALUE = '0;
    O_DESC_WIDTH = '0;
    if (I_IS_IDR) begin
      unique casez (I_INDEX)
        8'd0: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sh_picture_header_in_slice_header_flag
        8'd1: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // ph_gdr_or_irap_pic_flag
        8'd2: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ph_non_ref_pic_flag
        8'd3: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ph_gdr_pic_flag
        8'd4: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ph_inter_slice_allowed_flag
        8'd5: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // ph_pic_parameter_set_id
        8'd6: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'(I_POC_LSB); O_DESC_WIDTH = 6'd8; end // ph_pic_order_cnt_lsb
        8'd7: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sh_no_output_of_prior_pics_flag
        8'd8: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd2; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sh_qp_delta
        8'd9: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd3; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // byte_alignment
        default: begin end
      endcase
    end else begin
      unique casez (I_INDEX)
        8'd0: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sh_picture_header_in_slice_header_flag
        8'd1: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ph_gdr_or_irap_pic_flag
        8'd2: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ph_non_ref_pic_flag
        8'd3: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // ph_inter_slice_allowed_flag
        8'd4: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ph_intra_slice_allowed_flag
        8'd5: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // ph_pic_parameter_set_id
        8'd6: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'(I_POC_LSB); O_DESC_WIDTH = 6'd8; end // ph_pic_order_cnt_lsb
        8'd7: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ph_mvd_l1_zero_flag
        8'd8: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sh_slice_type
        8'd9: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // rpl_sps_flag[0]
        8'd10: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sh_cabac_init_flag
        8'd11: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd2; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sh_qp_delta
        8'd12: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd3; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // byte_alignment
        default: begin end
      endcase
    end
  end
endmodule
