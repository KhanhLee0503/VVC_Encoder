// Filterless profile: explicit PPS DBF disable; no picture/slice override.
// Generated static syntax schedule; values are encoded in shared hardware.
`timescale 1ns/1ps

module HLS_PPS_WRITER #(
  parameter int PARA_PIC_WIDTH  = 1920,
  parameter int PARA_PIC_HEIGHT = 1080
) (
  input        [7:0]  I_INDEX,
  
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
    unique casez (I_INDEX)
      8'd0: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd6; end // pps_pic_parameter_set_id
      8'd1: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd4; end // pps_seq_parameter_set_id
      8'd2: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_mixed_nalu_types_in_pic_flag
      8'd3: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'(PARA_PIC_WIDTH); O_DESC_WIDTH = 6'd0; end // pps_pic_width_in_luma_samples
      8'd4: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'(PARA_PIC_HEIGHT); O_DESC_WIDTH = 6'd0; end // pps_pic_height_in_luma_samples
      8'd5: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_conformance_window_flag
      8'd6: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_scaling_window_explicit_signalling_flag
      8'd7: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_output_flag_present_flag
      8'd8: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // pps_no_pic_partition_flag
      8'd9: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_subpic_id_mapping_present_flag
      8'd10: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // pps_cabac_init_present_flag
      8'd11: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // pps_num_ref_idx_default_active_minus1[0]
      8'd12: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // pps_num_ref_idx_default_active_minus1[1]
      8'd13: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_rpl1_idx_present_flag
      8'd14: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_weighted_pred_flag
      8'd15: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_weighted_bipred_flag
      8'd16: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_ref_wraparound_enabled_flag
      8'd17: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd2; O_DESC_VALUE = -32'sd4; O_DESC_WIDTH = 6'd0; end // pps_init_qp_minus26
      8'd18: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_cu_qp_delta_enabled_flag
      8'd19: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // pps_chroma_tool_offsets_present_flag
      8'd20: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd2; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // pps_cb_qp_offset
      8'd21: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd2; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd0; end // pps_cr_qp_offset
      8'd22: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_joint_cbcr_qp_offset_present_flag
      8'd23: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_slice_chroma_qp_offsets_present_flag
      8'd24: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_cu_chroma_qp_offset_list_enabled_flag
      8'd25: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // pps_deblocking_filter_control_present_flag
      8'd26: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_deblocking_filter_override_enabled_flag
      8'd27: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // pps_deblocking_filter_disabled_flag
      8'd28: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_picture_header_extension_present_flag
      8'd29: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_slice_header_extension_present_flag
      8'd30: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // pps_extension_flag
      8'd31: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd3; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // rbsp_trailing_bits
      default: begin end
    endcase
  end
endmodule
