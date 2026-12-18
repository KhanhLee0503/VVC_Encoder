// DEBUG01: one SPS L0 STRP (delta POC -1), one empty SPS L1; shared identity chroma QP.
// Generated static syntax schedule; values are encoded in shared hardware.
`timescale 1ns/1ps

module HLS_SPS_WRITER #(
  parameter int PARA_PIC_WIDTH  = 1920,
  parameter int PARA_PIC_HEIGHT = 1080,
  parameter int PARA_MTS_MODE   = 0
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
    if (PARA_MTS_MODE == 0) begin
      unique casez (I_INDEX)
        8'd0: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd4; end // sps_seq_parameter_set_id
        8'd1: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd4; end // sps_video_parameter_set_id
        8'd2: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd3; end // sps_max_sublayers_minus1
        8'd3: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd2; end // sps_chroma_format_idc
        8'd4: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd2; end // sps_log2_ctu_size_minus5
        8'd5: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_ptl_dpb_hrd_params_present_flag
        8'd6: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd7; end // general_profile_idc
        8'd7: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // general_tier_flag
        8'd8: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd64; O_DESC_WIDTH = 6'd8; end // general_level_idc
        8'd9: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // ptl_frame_only_constraint_flag
        8'd10: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ptl_multilayer_enabled_flag
        8'd11: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // gci_present_flag
        8'd12: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd5; end // gci_alignment_zero_bits
        8'd13: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd8; end // ptl_num_sub_profiles
        8'd14: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_gdr_enabled_flag
        8'd15: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ref_pic_resampling_enabled_flag
        8'd16: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'(PARA_PIC_WIDTH); O_DESC_WIDTH = 6'd0; end // sps_pic_width_max_in_luma_samples
        8'd17: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'(PARA_PIC_HEIGHT); O_DESC_WIDTH = 6'd0; end // sps_pic_height_max_in_luma_samples
        8'd18: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_conformance_window_flag
        8'd19: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_subpic_info_present_flag
        8'd20: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd0; end // sps_bitdepth_minus8
        8'd21: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_entropy_coding_sync_enabled_flag
        8'd22: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_entry_point_offsets_present_flag
        8'd23: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd4; O_DESC_WIDTH = 6'd4; end // sps_log2_max_pic_order_cnt_lsb_minus4
        8'd24: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_poc_msb_cycle_flag
        8'd25: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd2; end // sps_num_extra_ph_bytes
        8'd26: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd2; end // sps_num_extra_sh_bytes
        8'd27: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // dpb_max_dec_pic_buffering_minus1
        8'd28: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // dpb_max_num_reorder_pics
        8'd29: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // dpb_max_latency_increase_plus1
        8'd30: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_log2_min_luma_coding_block_size_minus2
        8'd31: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_partition_constraints_override_enabled_flag
        8'd32: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_min_qt_min_cb_intra_slice_luma
        8'd33: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd3; O_DESC_WIDTH = 6'd0; end // sps_max_mtt_hierarchy_depth_intra_slice_luma
        8'd34: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_bt_min_qt_intra_slice_luma
        8'd35: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_tt_min_qt_intra_slice_luma
        8'd36: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_qtbtt_dual_tree_intra_flag
        8'd37: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_min_qt_min_cb_inter_slice
        8'd38: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd3; O_DESC_WIDTH = 6'd0; end // sps_max_mtt_hierarchy_depth_inter_slice
        8'd39: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd4; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_bt_min_qt_inter_slice
        8'd40: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd3; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_tt_min_qt_inter_slice
        8'd41: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_max_luma_transform_size_64_flag
        8'd42: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_transform_skip_enabled_flag
        8'd43: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'(PARA_MTS_MODE != 0); O_DESC_WIDTH = 6'd1; end // sps_mts_enabled_flag
        8'd44: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_lfnst_enabled_flag
        8'd45: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_joint_cbcr_enabled_flag
        8'd46: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_same_qp_table_for_chroma_flag
        8'd47: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd2; O_DESC_VALUE = -32'sd4; O_DESC_WIDTH = 6'd0; end // sps_qp_table_start_minus26[0]
        8'd48: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_num_points_in_qp_table_minus1[0]
        8'd49: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_delta_qp_in_val_minus1[0][0]
        8'd50: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_delta_qp_diff_val[0][0]
        8'd51: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_sao_enabled_flag
        8'd52: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_alf_enabled_flag
        8'd53: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_lmcs_enabled_flag
        8'd54: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_weighted_pred_flag
        8'd55: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_weighted_bipred_flag
        8'd56: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_long_term_ref_pics_flag
        8'd57: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_idr_rpl_present_flag
        8'd58: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_rpl1_same_as_rpl0_flag
        8'd59: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_num_ref_pic_lists[0]
        8'd60: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // num_ref_entries[0][0]
        8'd61: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // abs_delta_poc_st[0][0][0]
        8'd62: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // strp_entry_sign_flag[0][0][0]
        8'd63: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_num_ref_pic_lists[1]
        8'd64: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // num_ref_entries[1][0]
        8'd65: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ref_wraparound_enabled_flag
        8'd66: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_temporal_mvp_enabled_flag
        8'd67: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_amvr_enabled_flag
        8'd68: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_bdof_enabled_flag
        8'd69: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_smvd_enabled_flag
        8'd70: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_dmvr_enabled_flag
        8'd71: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_mmvd_enabled_flag
        8'd72: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_six_minus_max_num_merge_cand
        8'd73: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_sbt_enabled_flag
        8'd74: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_affine_enabled_flag
        8'd75: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_bcw_enabled_flag
        8'd76: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ciip_enabled_flag
        8'd77: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_gpm_enabled_flag
        8'd78: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_log2_parallel_merge_level_minus2
        8'd79: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_isp_enabled_flag
        8'd80: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_mrl_enabled_flag
        8'd81: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_mip_enabled_flag
        8'd82: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_cclm_enabled_flag
        8'd83: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_chroma_horizontal_collocated_flag
        8'd84: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_chroma_vertical_collocated_flag
        8'd85: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_palette_enabled_flag
        8'd86: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ibc_enabled_flag
        8'd87: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ladf_enabled_flag
        8'd88: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_explicit_scaling_list_enabled_flag
        8'd89: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_dep_quant_enabled_flag
        8'd90: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_sign_data_hiding_enabled_flag
        8'd91: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_virtual_boundaries_enabled_flag
        8'd92: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_timing_hrd_params_present_flag
        8'd93: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_field_seq_flag
        8'd94: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_vui_parameters_present_flag
        8'd95: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_extension_flag
        8'd96: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd3; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // rbsp_trailing_bits
        default: begin end
      endcase
    end else begin
      unique casez (I_INDEX)
        8'd0: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd4; end // sps_seq_parameter_set_id
        8'd1: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd4; end // sps_video_parameter_set_id
        8'd2: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd3; end // sps_max_sublayers_minus1
        8'd3: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd2; end // sps_chroma_format_idc
        8'd4: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd2; end // sps_log2_ctu_size_minus5
        8'd5: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_ptl_dpb_hrd_params_present_flag
        8'd6: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd7; end // general_profile_idc
        8'd7: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // general_tier_flag
        8'd8: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd64; O_DESC_WIDTH = 6'd8; end // general_level_idc
        8'd9: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // ptl_frame_only_constraint_flag
        8'd10: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // ptl_multilayer_enabled_flag
        8'd11: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // gci_present_flag
        8'd12: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd5; end // gci_alignment_zero_bits
        8'd13: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd8; end // ptl_num_sub_profiles
        8'd14: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_gdr_enabled_flag
        8'd15: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ref_pic_resampling_enabled_flag
        8'd16: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'(PARA_PIC_WIDTH); O_DESC_WIDTH = 6'd0; end // sps_pic_width_max_in_luma_samples
        8'd17: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'(PARA_PIC_HEIGHT); O_DESC_WIDTH = 6'd0; end // sps_pic_height_max_in_luma_samples
        8'd18: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_conformance_window_flag
        8'd19: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_subpic_info_present_flag
        8'd20: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd0; end // sps_bitdepth_minus8
        8'd21: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_entropy_coding_sync_enabled_flag
        8'd22: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_entry_point_offsets_present_flag
        8'd23: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd4; O_DESC_WIDTH = 6'd4; end // sps_log2_max_pic_order_cnt_lsb_minus4
        8'd24: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_poc_msb_cycle_flag
        8'd25: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd2; end // sps_num_extra_ph_bytes
        8'd26: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd2; end // sps_num_extra_sh_bytes
        8'd27: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // dpb_max_dec_pic_buffering_minus1
        8'd28: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // dpb_max_num_reorder_pics
        8'd29: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // dpb_max_latency_increase_plus1
        8'd30: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_log2_min_luma_coding_block_size_minus2
        8'd31: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_partition_constraints_override_enabled_flag
        8'd32: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_min_qt_min_cb_intra_slice_luma
        8'd33: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd3; O_DESC_WIDTH = 6'd0; end // sps_max_mtt_hierarchy_depth_intra_slice_luma
        8'd34: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_bt_min_qt_intra_slice_luma
        8'd35: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd2; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_tt_min_qt_intra_slice_luma
        8'd36: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_qtbtt_dual_tree_intra_flag
        8'd37: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_min_qt_min_cb_inter_slice
        8'd38: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd3; O_DESC_WIDTH = 6'd0; end // sps_max_mtt_hierarchy_depth_inter_slice
        8'd39: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd4; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_bt_min_qt_inter_slice
        8'd40: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd3; O_DESC_WIDTH = 6'd0; end // sps_log2_diff_max_tt_min_qt_inter_slice
        8'd41: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_max_luma_transform_size_64_flag
        8'd42: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_transform_skip_enabled_flag
        8'd43: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'(PARA_MTS_MODE != 0); O_DESC_WIDTH = 6'd1; end // sps_mts_enabled_flag
        8'd44: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_explicit_mts_intra_enabled_flag
        8'd45: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'(PARA_MTS_MODE == 2); O_DESC_WIDTH = 6'd1; end // sps_explicit_mts_inter_enabled_flag
        8'd46: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_lfnst_enabled_flag
        8'd47: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_joint_cbcr_enabled_flag
        8'd48: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_same_qp_table_for_chroma_flag
        8'd49: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd2; O_DESC_VALUE = -32'sd4; O_DESC_WIDTH = 6'd0; end // sps_qp_table_start_minus26[0]
        8'd50: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_num_points_in_qp_table_minus1[0]
        8'd51: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_delta_qp_in_val_minus1[0][0]
        8'd52: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_delta_qp_diff_val[0][0]
        8'd53: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_sao_enabled_flag
        8'd54: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_alf_enabled_flag
        8'd55: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_lmcs_enabled_flag
        8'd56: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_weighted_pred_flag
        8'd57: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_weighted_bipred_flag
        8'd58: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_long_term_ref_pics_flag
        8'd59: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_idr_rpl_present_flag
        8'd60: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_rpl1_same_as_rpl0_flag
        8'd61: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_num_ref_pic_lists[0]
        8'd62: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // num_ref_entries[0][0]
        8'd63: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // abs_delta_poc_st[0][0][0]
        8'd64: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // strp_entry_sign_flag[0][0][0]
        8'd65: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_num_ref_pic_lists[1]
        8'd66: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // num_ref_entries[1][0]
        8'd67: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ref_wraparound_enabled_flag
        8'd68: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_temporal_mvp_enabled_flag
        8'd69: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_amvr_enabled_flag
        8'd70: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_bdof_enabled_flag
        8'd71: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_smvd_enabled_flag
        8'd72: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_dmvr_enabled_flag
        8'd73: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_mmvd_enabled_flag
        8'd74: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd0; end // sps_six_minus_max_num_merge_cand
        8'd75: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_sbt_enabled_flag
        8'd76: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_affine_enabled_flag
        8'd77: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_bcw_enabled_flag
        8'd78: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ciip_enabled_flag
        8'd79: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_gpm_enabled_flag
        8'd80: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd1; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // sps_log2_parallel_merge_level_minus2
        8'd81: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_isp_enabled_flag
        8'd82: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_mrl_enabled_flag
        8'd83: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_mip_enabled_flag
        8'd84: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_cclm_enabled_flag
        8'd85: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd1; O_DESC_WIDTH = 6'd1; end // sps_chroma_horizontal_collocated_flag
        8'd86: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_chroma_vertical_collocated_flag
        8'd87: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_palette_enabled_flag
        8'd88: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ibc_enabled_flag
        8'd89: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_ladf_enabled_flag
        8'd90: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_explicit_scaling_list_enabled_flag
        8'd91: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_dep_quant_enabled_flag
        8'd92: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_sign_data_hiding_enabled_flag
        8'd93: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_virtual_boundaries_enabled_flag
        8'd94: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_timing_hrd_params_present_flag
        8'd95: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_field_seq_flag
        8'd96: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_vui_parameters_present_flag
        8'd97: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd0; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd1; end // sps_extension_flag
        8'd98: begin O_DESC_VALID = 1'b1; O_DESC_OP = 3'd3; O_DESC_VALUE = 32'd0; O_DESC_WIDTH = 6'd0; end // rbsp_trailing_bits
        default: begin end
      endcase
    end
  end
endmodule
