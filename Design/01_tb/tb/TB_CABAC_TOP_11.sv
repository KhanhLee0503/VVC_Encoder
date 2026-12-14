// Description: Single-core top-level fixture replay and external read/abort protocol checks.
`timescale 1ns/1ps
module TB_CABAC_TOP_11;
  logic i_clk;
  logic i_resetn;
  logic i_abort;
  logic i_slice_start_valid;
  logic i_slice_is_i;
  logic i_cabac_init_sel;
  logic i_cmd_valid;
  logic i_slice_done_ready;
  logic i_byte_ready;
  logic [15:0] i_slice_id;
  logic [2:0] i_cmd;
  logic signed [7:0] i_slice_qp;
  logic [5:0] i_split_mask;
  logic i_mask_valid;
  logic [2:0] i_selected_split;
  logic i_mode_cons_valid;
  logic i_mode_cons_signal;
  logic i_mode_cons_intra;
  logic [3:0] i_node_x;
  logic [3:0] i_node_y;
  logic [2:0] i_log2_w;
  logic [2:0] i_log2_h;
  logic [2:0] i_qt_depth;
  logic [1:0] i_mt_depth;
  logic [15:0] i_ctu_id;
  logic i_profile_valid;
  logic [1:0] i_mode_type;
  logic i_is_intra;
  logic i_skip_selected;
  logic i_mip_present;
  logic i_mip_selected;
  logic i_cclm_present;
  logic i_cclm_selected;
  logic i_mpm_valid;
  logic [6:0] i_luma_mode;
  logic [41:0] i_mpm_list;
  logic i_chroma_valid;
  logic [2:0] i_chroma_idx;
  logic [7:0] i_cu_id;
  logic i_merge_selected;
  logic i_l0_only;
  logic i_single_l0;
  logic [3:0] i_ref_idx;
  logic i_amvr_enabled;
  logic i_affine_enabled;
  logic i_mvd_valid;
  logic i_mvd_internal;
  logic signed [19:0] i_mvd_x;
  logic signed [19:0] i_mvd_y;
  logic [1:0] i_mvp_idx;
  logic i_tu_eq_cu;
  logic i_cbf_valid;
  logic i_root_cbf;
  logic i_cbf_y;
  logic i_cbf_cb;
  logic i_cbf_cr;
  logic i_joint_enabled;
  logic i_joint_selected;
  logic i_mts_allowed;
  logic [2:0] i_mts_idx;
  logic o_group_req_valid;
  logic i_group_req_ready;
  logic [1:0] o_group_component;
  logic [5:0] o_group_index;
  logic [2:0] o_group_x;
  logic [2:0] o_group_y;
  logic o_group_prescan;
  logic i_group_rsp_valid;
  logic o_group_rsp_ready;
  logic i_group_rsp_error;
  logic [1:0] i_group_rsp_component;
  logic [5:0] i_group_rsp_index;
  logic [255:0] i_group_levels;
  logic i_group_meta_valid;
  logic [63:0] i_group_sig_inc;
  logic [79:0] i_group_level_inc;
  logic [95:0] i_group_sum_abs;
  logic o_slice_start_ready;
  logic o_init_done;
  logic o_cmd_ready;
  logic o_cmd_done;
  logic o_slice_done_valid;
  logic [15:0] o_slice_done_id;
  logic o_slice_invalid;
  logic o_abort_all;
  logic o_busy;
  logic o_error;
  logic [7:0] o_error_code;
  logic o_byte_valid;
  logic [7:0] o_byte_data;
  logic o_byte_last;
  logic [15:0] o_group_ctu_id;
  logic [7:0] o_group_cu_id;
  logic o_trace_desc_accept;
  logic o_trace_desc_retire;
  logic [223:0] o_trace_desc;
  logic [2:0] o_trace_owner;
  logic [31:0] o_next_ordinal;
  logic o_trace_bin_accept;
  logic o_trace_bin_value;
  logic [1:0] o_trace_bin_mode;
  logic [8:0] o_trace_bin_ctx;
  import CABAC_TOP_IF_PKG::*;
  logic [255:0] i_cmd_data;
  logic i_flush_done;
  logic [15:0] i_group_rsp_slice_id;
  logic [15:0] i_group_rsp_ctu_id;
  logic [7:0] i_group_rsp_cu_id;
  logic i_group_rsp_prescan;
  logic [15:0] o_group_slice_id;
  logic [15:0] o_byte_slice_id;
  logic [15:0] o_slice_invalid_id;
  logic o_slice_active;
  logic o_flush_pending;
  logic o_group_pending;
  logic mutate_payload, inject_valid, rsp_valid, hold_response, wrong_tag;
  logic read_pending, compare_enable, desc_pending;
  logic [223:0] held_desc;
  logic first_cu, fault_reader;
  logic [255:0] store_levels [0:63];
  logic [63:0] store_sig [0:63];
  logic [79:0] store_level [0:63];
  logic [95:0] store_sum [0:63];
  logic [2:0] store_x [0:63], store_y [0:63];
  logic [255:0] scalar_levels;
  logic [63:0] scalar_sig;
  logic [79:0] scalar_level;
  logic [95:0] scalar_sum;
  logic [8:0] expected_byte, held_byte;
  logic byte_stalled;
  integer fd, fd_bin, fd_byte, fd_manifest;
  integer rc, group_rows, idx, gx, gy, picture, exp_i, exp_cus, exp_cmds, exp_descs, exp_nb;
  integer expected_owner [0:4], actual_owner [0:4];
  integer expected_value, expected_mode, expected_ctx, scalar_owner;
  integer ref_picture, ref_bytes, ref_last, final_count, final_pictures;
  integer cycle_count, delay_count, dut_bytes, dut_last, bin_seen, desc_seen, retire_seen, cmd_seen, cu_seen, group_reads;
  integer total_bins;
  integer bin_read_rc, byte_read_rc;
  integer end_bin_rc, end_byte_rc, end_fixture_rc;

  always_comb begin
    i_cmd_data = '0;
    i_cmd_data[PARA_CMD_SPLIT_MASK_LSB +: PARA_CMD_SPLIT_MASK_WD] = i_split_mask;
    i_cmd_data[PARA_CMD_MASK_VALID_LSB +: PARA_CMD_MASK_VALID_WD] = i_mask_valid;
    i_cmd_data[PARA_CMD_SELECTED_SPLIT_LSB +: PARA_CMD_SELECTED_SPLIT_WD] = i_selected_split;
    i_cmd_data[PARA_CMD_MODE_CONS_VALID_LSB +: PARA_CMD_MODE_CONS_VALID_WD] = i_mode_cons_valid;
    i_cmd_data[PARA_CMD_MODE_CONS_SIGNAL_LSB +: PARA_CMD_MODE_CONS_SIGNAL_WD] = i_mode_cons_signal;
    i_cmd_data[PARA_CMD_MODE_CONS_INTRA_LSB +: PARA_CMD_MODE_CONS_INTRA_WD] = i_mode_cons_intra;
    i_cmd_data[PARA_CMD_NODE_X_LSB +: PARA_CMD_NODE_X_WD] = i_node_x;
    i_cmd_data[PARA_CMD_NODE_Y_LSB +: PARA_CMD_NODE_Y_WD] = i_node_y;
    i_cmd_data[PARA_CMD_LOG2_W_LSB +: PARA_CMD_LOG2_W_WD] = i_log2_w;
    i_cmd_data[PARA_CMD_LOG2_H_LSB +: PARA_CMD_LOG2_H_WD] = i_log2_h;
    i_cmd_data[PARA_CMD_QT_DEPTH_LSB +: PARA_CMD_QT_DEPTH_WD] = i_qt_depth;
    i_cmd_data[PARA_CMD_MT_DEPTH_LSB +: PARA_CMD_MT_DEPTH_WD] = i_mt_depth;
    i_cmd_data[PARA_CMD_PROFILE_VALID_LSB +: PARA_CMD_PROFILE_VALID_WD] = i_profile_valid;
    i_cmd_data[PARA_CMD_MODE_TYPE_LSB +: PARA_CMD_MODE_TYPE_WD] = i_mode_type;
    i_cmd_data[PARA_CMD_IS_INTRA_LSB +: PARA_CMD_IS_INTRA_WD] = i_is_intra;
    i_cmd_data[PARA_CMD_SKIP_SELECTED_LSB +: PARA_CMD_SKIP_SELECTED_WD] = i_skip_selected;
    i_cmd_data[PARA_CMD_MIP_PRESENT_LSB +: PARA_CMD_MIP_PRESENT_WD] = i_mip_present;
    i_cmd_data[PARA_CMD_MIP_SELECTED_LSB +: PARA_CMD_MIP_SELECTED_WD] = i_mip_selected;
    i_cmd_data[PARA_CMD_CCLM_PRESENT_LSB +: PARA_CMD_CCLM_PRESENT_WD] = i_cclm_present;
    i_cmd_data[PARA_CMD_CCLM_SELECTED_LSB +: PARA_CMD_CCLM_SELECTED_WD] = i_cclm_selected;
    i_cmd_data[PARA_CMD_MPM_VALID_LSB +: PARA_CMD_MPM_VALID_WD] = i_mpm_valid;
    i_cmd_data[PARA_CMD_LUMA_MODE_LSB +: PARA_CMD_LUMA_MODE_WD] = i_luma_mode;
    i_cmd_data[PARA_CMD_MPM_LIST_LSB +: PARA_CMD_MPM_LIST_WD] = i_mpm_list;
    i_cmd_data[PARA_CMD_CHROMA_VALID_LSB +: PARA_CMD_CHROMA_VALID_WD] = i_chroma_valid;
    i_cmd_data[PARA_CMD_CHROMA_IDX_LSB +: PARA_CMD_CHROMA_IDX_WD] = i_chroma_idx;
    i_cmd_data[PARA_CMD_MERGE_SELECTED_LSB +: PARA_CMD_MERGE_SELECTED_WD] = i_merge_selected;
    i_cmd_data[PARA_CMD_L0_ONLY_LSB +: PARA_CMD_L0_ONLY_WD] = i_l0_only;
    i_cmd_data[PARA_CMD_SINGLE_L0_LSB +: PARA_CMD_SINGLE_L0_WD] = i_single_l0;
    i_cmd_data[PARA_CMD_REF_IDX_LSB +: PARA_CMD_REF_IDX_WD] = i_ref_idx;
    i_cmd_data[PARA_CMD_AMVR_ENABLED_LSB +: PARA_CMD_AMVR_ENABLED_WD] = i_amvr_enabled;
    i_cmd_data[PARA_CMD_AFFINE_ENABLED_LSB +: PARA_CMD_AFFINE_ENABLED_WD] = i_affine_enabled;
    i_cmd_data[PARA_CMD_MVD_VALID_LSB +: PARA_CMD_MVD_VALID_WD] = i_mvd_valid;
    i_cmd_data[PARA_CMD_MVD_INTERNAL_LSB +: PARA_CMD_MVD_INTERNAL_WD] = i_mvd_internal;
    i_cmd_data[PARA_CMD_MVD_X_LSB +: PARA_CMD_MVD_X_WD] = i_mvd_x;
    i_cmd_data[PARA_CMD_MVD_Y_LSB +: PARA_CMD_MVD_Y_WD] = i_mvd_y;
    i_cmd_data[PARA_CMD_MVP_IDX_LSB +: PARA_CMD_MVP_IDX_WD] = i_mvp_idx;
    i_cmd_data[PARA_CMD_TU_EQ_CU_LSB +: PARA_CMD_TU_EQ_CU_WD] = i_tu_eq_cu;
    i_cmd_data[PARA_CMD_CBF_VALID_LSB +: PARA_CMD_CBF_VALID_WD] = i_cbf_valid;
    i_cmd_data[PARA_CMD_ROOT_CBF_LSB +: PARA_CMD_ROOT_CBF_WD] = i_root_cbf;
    i_cmd_data[PARA_CMD_CBF_Y_LSB +: PARA_CMD_CBF_Y_WD] = i_cbf_y;
    i_cmd_data[PARA_CMD_CBF_CB_LSB +: PARA_CMD_CBF_CB_WD] = i_cbf_cb;
    i_cmd_data[PARA_CMD_CBF_CR_LSB +: PARA_CMD_CBF_CR_WD] = i_cbf_cr;
    i_cmd_data[PARA_CMD_JOINT_ENABLED_LSB +: PARA_CMD_JOINT_ENABLED_WD] = i_joint_enabled;
    i_cmd_data[PARA_CMD_JOINT_SELECTED_LSB +: PARA_CMD_JOINT_SELECTED_WD] = i_joint_selected;
    i_cmd_data[PARA_CMD_MTS_ALLOWED_LSB +: PARA_CMD_MTS_ALLOWED_WD] = i_mts_allowed;
    i_cmd_data[PARA_CMD_MTS_IDX_LSB +: PARA_CMD_MTS_IDX_WD] = i_mts_idx;
    if (mutate_payload) i_cmd_data = ~i_cmd_data;
  end

  assign i_group_rsp_valid = rsp_valid || inject_valid;
  CABAC_TOP dut (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_SLICE_START_VALID(i_slice_start_valid),
    .I_SLICE_IS_I(i_slice_is_i),
    .I_CABAC_INIT_SEL(i_cabac_init_sel),
    .I_CMD_VALID(i_cmd_valid),
    .I_SLICE_DONE_READY(i_slice_done_ready),
    .I_BYTE_READY(i_byte_ready),
    .I_SLICE_ID(i_slice_id),
    .I_CMD(i_cmd),
    .I_CMD_DATA(i_cmd_data),
    .I_SLICE_QP(i_slice_qp),
    .I_CTU_ID(i_ctu_id),
    .I_CU_ID(i_cu_id),
    .O_GROUP_REQ_VALID(o_group_req_valid),
    .I_GROUP_REQ_READY(i_group_req_ready),
    .O_GROUP_COMPONENT(o_group_component),
    .O_GROUP_INDEX(o_group_index),
    .O_GROUP_X(o_group_x),
    .O_GROUP_Y(o_group_y),
    .O_GROUP_PRESCAN(o_group_prescan),
    .I_GROUP_RSP_VALID(i_group_rsp_valid),
    .O_GROUP_RSP_READY(o_group_rsp_ready),
    .I_GROUP_RSP_ERROR(i_group_rsp_error),
    .I_GROUP_RSP_COMPONENT(i_group_rsp_component),
    .I_GROUP_RSP_INDEX(i_group_rsp_index),
    .I_GROUP_LEVELS(i_group_levels),
    .I_GROUP_META_VALID(i_group_meta_valid),
    .I_GROUP_SIG_INC(i_group_sig_inc),
    .I_GROUP_LEVEL_INC(i_group_level_inc),
    .I_GROUP_SUM_ABS(i_group_sum_abs),
    .O_SLICE_START_READY(o_slice_start_ready),
    .O_INIT_DONE(o_init_done),
    .O_CMD_READY(o_cmd_ready),
    .O_CMD_DONE(o_cmd_done),
    .O_SLICE_DONE_VALID(o_slice_done_valid),
    .O_SLICE_DONE_ID(o_slice_done_id),
    .O_SLICE_INVALID(o_slice_invalid),
    .O_ABORT_ALL(o_abort_all),
    .O_BUSY(o_busy),
    .O_ERROR(o_error),
    .O_ERROR_CODE(o_error_code),
    .O_BYTE_VALID(o_byte_valid),
    .O_BYTE_DATA(o_byte_data),
    .O_BYTE_LAST(o_byte_last),
    .O_GROUP_CTU_ID(o_group_ctu_id),
    .O_GROUP_CU_ID(o_group_cu_id),
    .O_TRACE_DESC_ACCEPT(o_trace_desc_accept),
    .O_TRACE_DESC_RETIRE(o_trace_desc_retire),
    .O_TRACE_DESC(o_trace_desc),
    .O_TRACE_OWNER(o_trace_owner),
    .O_NEXT_ORDINAL(o_next_ordinal),
    .O_TRACE_BIN_ACCEPT(o_trace_bin_accept),
    .O_TRACE_BIN_VALUE(o_trace_bin_value),
    .O_TRACE_BIN_MODE(o_trace_bin_mode),
    .O_TRACE_BIN_CTX(o_trace_bin_ctx),
    .I_FLUSH_DONE(i_flush_done),
    .I_GROUP_RSP_SLICE_ID(i_group_rsp_slice_id),
    .I_GROUP_RSP_CTU_ID(i_group_rsp_ctu_id),
    .I_GROUP_RSP_CU_ID(i_group_rsp_cu_id),
    .I_GROUP_RSP_PRESCAN(i_group_rsp_prescan),
    .O_GROUP_SLICE_ID(o_group_slice_id),
    .O_BYTE_SLICE_ID(o_byte_slice_id),
    .O_SLICE_INVALID_ID(o_slice_invalid_id),
    .O_SLICE_ACTIVE(o_slice_active),
    .O_FLUSH_PENDING(o_flush_pending),
    .O_GROUP_PENDING(o_group_pending)
  );

  initial i_clk = 1'b0;
  always #5 i_clk = ~i_clk;
  task tick;
    @(posedge i_clk);
    #1;
  endtask

  assign i_group_req_ready = i_resetn && !o_abort_all && !read_pending && !i_group_rsp_valid && ((cycle_count % 4) != 0);
  assign i_byte_ready = i_resetn && ((cycle_count % 11) < 7);
  always @ (posedge i_clk) begin
    if (!i_resetn || o_abort_all) begin
      read_pending <= 0; rsp_valid <= 0; delay_count <= 0;
      i_group_rsp_slice_id <= 0; i_group_rsp_ctu_id <= 0; i_group_rsp_cu_id <= 0; i_group_rsp_prescan <= 0;
      i_group_rsp_error <= 0; i_group_rsp_component <= 0; i_group_rsp_index <= 0;
      i_group_levels <= 0; i_group_meta_valid <= 0; i_group_sig_inc <= 0;
      i_group_level_inc <= 0; i_group_sum_abs <= 0; group_reads <= 0;
    end
    else begin
      if (o_group_req_valid && i_group_req_ready) begin
        if (o_group_component != 0 || o_group_ctu_id != 0 || o_group_cu_id != 0 ||
            o_group_x !== store_x[o_group_index] || o_group_y !== store_y[o_group_index])
          $fatal(1,"Wrong group request.");
        read_pending <= 1; delay_count <= 1+(cycle_count%3); group_reads <= group_reads+1;
        i_group_rsp_slice_id <= o_group_slice_id ^ (wrong_tag ? 16'd1 : 16'd0);
        i_group_rsp_ctu_id <= o_group_ctu_id;
        i_group_rsp_cu_id <= o_group_cu_id;
        i_group_rsp_prescan <= o_group_prescan;
        if (o_group_slice_id !== i_slice_id) $fatal(1,"Group slice tag mismatch.");
        i_group_rsp_component <= o_group_component; i_group_rsp_index <= o_group_index;
        i_group_rsp_error <= fault_reader;
        i_group_levels <= store_levels[o_group_index]; i_group_sig_inc <= store_sig[o_group_index];
        i_group_level_inc <= store_level[o_group_index]; i_group_sum_abs <= store_sum[o_group_index];
        i_group_meta_valid <= !o_group_prescan;
      end
      if (read_pending && !hold_response) begin
        if (delay_count == 0) begin read_pending <= 0; rsp_valid <= 1; end
        else delay_count <= delay_count-1;
      end
      if (i_group_rsp_valid && o_group_rsp_ready) rsp_valid <= 0;
    end
  end

  // All transfer monitors sample pre-NBA at the rising edge.
  always @ (posedge i_clk) begin
    if (!i_resetn) cycle_count <= 0;
    else cycle_count <= cycle_count+1;
    if (!i_resetn || !compare_enable) byte_stalled <= 0;
    else begin
      if (byte_stalled && (!o_byte_valid || {o_byte_last,o_byte_data} !== held_byte))
        $fatal(1,"Byte changed under stall.");
      byte_stalled <= o_byte_valid && !i_byte_ready;
      if (o_byte_valid && !i_byte_ready) held_byte <= {o_byte_last,o_byte_data};
    end
    if (i_resetn && compare_enable) begin
      if (o_group_req_valid && i_group_req_ready && o_group_pending)
        $fatal(1,"Second outstanding group request.");
      if (i_group_rsp_valid && o_group_rsp_ready && !o_group_pending)
        $fatal(1,"Unowned response accepted.");
      if (o_error || o_slice_invalid) $fatal(1,"Unexpected lifecycle fault %h",o_error_code);
      if (o_cmd_done) cmd_seen <= cmd_seen+1;
      if (o_trace_desc_accept) begin
        if (desc_pending || o_trace_owner > 4 || o_trace_desc[210:179] !== 32'(desc_seen))
          $fatal(1,"Descriptor ownership/ordinal mismatch %0d",desc_seen);
        held_desc <= o_trace_desc; desc_pending <= 1;
        desc_seen <= desc_seen+1;
        actual_owner[o_trace_owner] <= actual_owner[o_trace_owner]+1;
      end
      if (desc_pending && (o_trace_desc !== held_desc)) $fatal(1,"Descriptor metadata changed before retirement.");
      if (o_trace_desc_retire) begin
        if (!desc_pending) $fatal(1,"Unexpected descriptor retirement.");
        desc_pending <= 0; retire_seen <= retire_seen+1;
      end
      // The current expected row is prefetched before the transfer. Compare it
      // before reading another row; never depend on evaluation order of $fscanf
      // and comparisons inside a compound expression.
      if (o_trace_bin_accept) begin
        if (bin_seen >= exp_nb)
          $fatal(1,"Extra bin pic=%0d index=%0d",picture,bin_seen);
        if (bin_read_rc != 3)
          $fatal(1,"Bin file read failed pic=%0d index=%0d rc=%0d",picture,bin_seen,bin_read_rc);
        if (bin_seen < 8)
          $display("CABAC_RTL11_BIN_TRACE pic=%0d index=%0d expected=%0d/%0d/%0d actual=%0d/%0d/%0d ordinal=%0d syntax=%0d owner=%0d",
                   picture,bin_seen,expected_value,expected_mode,expected_ctx,
                   o_trace_bin_value,o_trace_bin_mode,o_trace_bin_ctx,
                   o_trace_desc[210:179],o_trace_desc[152:145],o_trace_owner);
        if (o_trace_bin_value !== 1'(expected_value) ||
            o_trace_bin_mode !== 2'(expected_mode) || o_trace_bin_ctx !== 9'(expected_ctx)) begin
          $display("CABAC_RTL11_BIN_DIAG pic=%0d CTU=%0d CU=%0d mask=%b xy=%0d,%0d log2=%0d,%0d family=%0d desc=%056h",
                   picture,o_trace_desc[168:153],o_trace_desc[176:169],o_trace_desc[120:115],
                   o_trace_desc[99:96],o_trace_desc[103:100],o_trace_desc[106:104],
                   o_trace_desc[109:107],o_trace_desc[95:89],o_trace_desc);
          $fatal(1,"Bin mismatch pic=%0d index=%0d expected=%0d/%0d/%0d actual=%0d/%0d/%0d",
                 picture,bin_seen,expected_value,expected_mode,expected_ctx,
                 o_trace_bin_value,o_trace_bin_mode,o_trace_bin_ctx);
        end
        // The next picture must prefetch its own first row.
        if (bin_seen+1 < exp_nb) begin
          bin_read_rc = $fscanf(fd_bin,"%d %d %d",expected_value,expected_mode,expected_ctx);
          if (bin_read_rc != 3)
            $fatal(1,"Bin stream truncated pic=%0d next=%0d rc=%0d",picture,bin_seen+1,bin_read_rc);
        end
        bin_seen <= bin_seen+1;
      end
      if (o_byte_valid && i_byte_ready) begin
        if (dut_bytes >= ref_bytes)
          $fatal(1,"Extra byte pic=%0d index=%0d",picture,dut_bytes);
        if (byte_read_rc != 1)
          $fatal(1,"Byte file read failed pic=%0d index=%0d rc=%0d",picture,dut_bytes,byte_read_rc);
        if ({o_byte_last,o_byte_data} !== expected_byte || o_byte_slice_id !== i_slice_id)
          $fatal(1,"Byte mismatch pic=%0d index=%0d expected=%03h actual=%03h slice=%0d expected_slice=%0d",
                 picture,dut_bytes,expected_byte,{o_byte_last,o_byte_data},o_byte_slice_id,i_slice_id);
        if (dut_bytes+1 < ref_bytes) begin
          byte_read_rc = $fscanf(fd_byte,"%h",expected_byte);
          if (byte_read_rc != 1)
            $fatal(1,"Byte stream truncated pic=%0d next=%0d rc=%0d",picture,dut_bytes+1,byte_read_rc);
        end
        dut_bytes <= dut_bytes+1;
        if (o_byte_last) dut_last <= dut_last+1;
      end
    end
  end

  task start_picture;
    while (!o_slice_start_ready) tick();
    i_slice_start_valid=1; tick(); i_slice_start_valid=0;
    while (!o_init_done) begin
      if (o_error) $fatal(1,"Initialization failed %h",o_error_code);
      tick();
    end
  endtask

  task command(input logic [2:0] cmd);
    while (!o_cmd_ready) begin
      if (o_error) $fatal(1,"Waiting command ready: %h",o_error_code);
      tick();
    end
    i_cmd=cmd; i_cmd_valid=1;
    if (compare_enable && cmd==6 && i_ctu_id==0 && i_log2_w==7 && i_log2_h==7) begin
      $display("CABAC_RTL11_ROOT_CMD pic=%0d mask=%b selected=%0d log2=%0d,%0d",
               picture,i_split_mask,i_selected_split,i_log2_w,i_log2_h);
    end
    tick(); i_cmd_valid=0;
    mutate_payload=(cmd==2 || cmd==6);
    while (!o_cmd_done) begin
      if (o_error) $fatal(1,"Command %0d failed CTU=%0d CU=%0d error=%h",cmd,i_ctu_id,i_cu_id,o_error_code);
      tick();
    end
    mutate_payload=0;
    tick();
  endtask

  task picture_commands;
    cu_seen=0;
    for (integer ctu=0;ctu<135;ctu++) begin
      i_ctu_id=16'(ctu); i_cu_id=0;
      command(0);
      if (ctu==0) begin
        i_node_x=0; i_node_y=0; i_log2_w=7; i_log2_h=7; i_qt_depth=0;
        i_split_mask=6'b000011; i_selected_split=1;
        command(6); command(1);
      end
      for (integer row=0;row<(ctu<120?4:3);row++) begin
        for (integer col=0;col<4;col++) begin
          i_node_x=4'(col*4); i_node_y=4'((ctu>=120 && row==2)?6:row*4);
          i_log2_w=5; i_log2_h=(ctu<120 || row==0)?3'd5:(row==1?3'd4:3'd3);
          i_qt_depth=2; i_mt_depth=0;
          first_cu=(ctu==0 && row==0 && col==0);
          i_split_mask=first_cu?6'b000011:6'b000001; i_selected_split=0;
          command(6); command(1);
          i_cbf_y=first_cu; i_root_cbf=first_cu; i_mts_allowed=first_cu; i_mts_idx=first_cu?3'd2:3'd0;
          command(2); command(3);
          i_cu_id=i_cu_id+8'd1; cu_seen=cu_seen+1;
        end
      end
      command(4);
    end
    command(5);
  endtask

  task flush_recover;
    // The error must remain visible after abort until the external reader confirms flush.
    if (!o_slice_invalid || o_slice_invalid_id !== i_slice_id || o_slice_done_valid)
      $fatal(1,"Invalid slice status missing.");
    i_abort=1; tick(); i_abort=0; tick();
    if (o_error || !o_flush_pending || !o_slice_invalid || o_slice_active || o_group_pending)
      $fatal(1,"Flush state mismatch.");
    i_slice_start_valid=1;
    inject_valid=1;
    repeat (3) begin
      tick();
      if (o_slice_start_ready || o_group_rsp_ready || o_byte_valid || o_slice_done_valid)
        $fatal(1,"Stale response or start escaped quarantine.");
    end
    // Even a premature flush acknowledgement may not release a held response.
    i_flush_done=1; tick(); i_flush_done=0;
    if (!o_flush_pending || o_slice_start_ready) $fatal(1,"Premature flush acknowledgement.");
    i_slice_start_valid=0; inject_valid=0;
    i_flush_done=1; tick(); i_flush_done=0; tick();
    if (!o_slice_start_ready || o_flush_pending || !o_slice_invalid || o_error)
      $fatal(1,"Flush acknowledgement recovery failed.");
  endtask

  task prepare_residual;
    start_picture();
    if (o_slice_invalid || !o_slice_active) $fatal(1,"New slice did not clear invalid.");
    i_ctu_id=0; i_cu_id=0; command(0);
    i_node_x=0; i_node_y=0; i_log2_w=5; i_log2_h=5; i_qt_depth=2; i_mt_depth=0;
    i_split_mask=1; i_selected_split=0; command(6); command(1);
    i_cbf_y=1; i_root_cbf=1; i_mts_allowed=1; i_mts_idx=2;
    while (!o_cmd_ready) tick();
    i_cmd=2; i_cmd_valid=1; tick(); i_cmd_valid=0;
  endtask

  task expect_error(input logic [7:0] code_expected);
    while (!o_error) begin
      if (o_cmd_done || o_slice_done_valid) $fatal(1,"Fault transaction completed.");
      tick();
    end
    if (o_error_code !== code_expected) $fatal(1,"Unexpected error code %h",o_error_code);
    tick();
    flush_recover();
  endtask

  initial begin
    i_resetn='0;
    i_abort='0;
    i_slice_start_valid='0;
    i_slice_is_i='0;
    i_cabac_init_sel='0;
    i_cmd_valid='0;
    i_slice_done_ready='0;
    i_slice_id='0;
    i_cmd='0;
    i_slice_qp='0;
    i_split_mask='0;
    i_mask_valid='0;
    i_selected_split='0;
    i_mode_cons_valid='0;
    i_mode_cons_signal='0;
    i_mode_cons_intra='0;
    i_node_x='0;
    i_node_y='0;
    i_log2_w='0;
    i_log2_h='0;
    i_qt_depth='0;
    i_mt_depth='0;
    i_ctu_id='0;
    i_profile_valid='0;
    i_mode_type='0;
    i_is_intra='0;
    i_skip_selected='0;
    i_mip_present='0;
    i_mip_selected='0;
    i_cclm_present='0;
    i_cclm_selected='0;
    i_mpm_valid='0;
    i_luma_mode='0;
    i_mpm_list='0;
    i_chroma_valid='0;
    i_chroma_idx='0;
    i_cu_id='0;
    i_merge_selected='0;
    i_l0_only='0;
    i_single_l0='0;
    i_ref_idx='0;
    i_amvr_enabled='0;
    i_affine_enabled='0;
    i_mvd_valid='0;
    i_mvd_internal='0;
    i_mvd_x='0;
    i_mvd_y='0;
    i_mvp_idx='0;
    i_tu_eq_cu='0;
    i_cbf_valid='0;
    i_root_cbf='0;
    i_cbf_y='0;
    i_cbf_cb='0;
    i_cbf_cr='0;
    i_joint_enabled='0;
    i_joint_selected='0;
    i_mts_allowed='0;
    i_mts_idx='0;
    i_flush_done=0; inject_valid=0; mutate_payload=0; hold_response=0; wrong_tag=0;
    compare_enable=0; fault_reader=0; ref_bytes=0; ref_last=0; total_bins=0;
    desc_pending=0; desc_seen=0; retire_seen=0; bin_seen=0; dut_bytes=0; dut_last=0; cmd_seen=0;
    $display("CABAC_RTL11_TOP_START");
    $display("CABAC_RTL11_TB_PREFETCH_FIX_V1");
    tick(); tick(); i_resetn=1; tick();
    i_slice_qp=8'sd32; i_mask_valid=1; i_mode_cons_valid=1; i_profile_valid=1;
    i_mpm_valid=1; i_mpm_list={7'd2,7'd66,7'd18,7'd50,7'd1,7'd0};
    i_chroma_valid=1; i_chroma_idx=4; i_l0_only=1; i_single_l0=1; i_mvd_valid=1;
    i_tu_eq_cu=1; i_cbf_valid=1;
    fd=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/top11_fixture.txt","r");
    if (fd!=0) begin
      fd_bin=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/top11_bins.txt","r");
      fd_byte=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/top11_reference_bytes.txt","r");
      fd_manifest=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/top11_reference_manifest.txt","r");
    end
    else begin
      fd=$fopen("vectors/top11_fixture.txt","r");
      fd_bin=$fopen("vectors/top11_bins.txt","r");
      fd_byte=$fopen("vectors/top11_reference_bytes.txt","r");
      fd_manifest=$fopen("vectors/top11_reference_manifest.txt","r");
    end
    if (fd==0 || fd_bin==0 || fd_byte==0 || fd_manifest==0)
      $fatal(1,"Missing top11 vectors or reference output. Run reference first.");
    rc=$fscanf(fd,"%d",group_rows);
    if (rc!=1 || group_rows!=64) $fatal(1,"Invalid group count.");
    for (integer j=0;j<group_rows;j++) begin
      rc=$fscanf(fd,"%d %d %d %h %h %h %h",idx,gx,gy,scalar_levels,scalar_sig,scalar_level,scalar_sum);
      if (rc!=7 || idx!=j)
        $fatal(1,"Invalid group payload.");
      store_x[idx]=3'(gx); store_y[idx]=3'(gy); store_levels[idx]=scalar_levels;
      store_sig[idx]=scalar_sig; store_level[idx]=scalar_level; store_sum[idx]=scalar_sum;
    end
    for (picture=0;picture<2;picture++) begin
      rc=$fscanf(fd,"%d %d %d %d %d",exp_i,exp_cus,exp_cmds,exp_descs,exp_nb);
      if (rc!=5 || exp_i!=picture || exp_nb<=0) $fatal(1,"Invalid picture header.");
      for (integer j=0;j<5;j++) begin
        if ($fscanf(fd,"%d",scalar_owner)!=1) $fatal(1,"Invalid owner counter.");
        expected_owner[j]=scalar_owner; actual_owner[j]=0;
      end
      rc=$fscanf(fd_manifest,"%d %d %d",ref_picture,ref_bytes,ref_last);
      if (rc!=3 || ref_picture!=picture || ref_bytes<=0 || ref_last!=1) $fatal(1,"Invalid reference manifest.");
      // Prefetch one expected bin and byte before enabling the scoreboard.
      bin_read_rc=$fscanf(fd_bin,"%d %d %d",expected_value,expected_mode,expected_ctx);
      byte_read_rc=$fscanf(fd_byte,"%h",expected_byte);
      if (bin_read_rc!=3 || byte_read_rc!=1)
        $fatal(1,"Cannot prefetch expected rows pic=%0d bin_rc=%0d byte_rc=%0d",picture,bin_read_rc,byte_read_rc);
      $display("CABAC_RTL11_PREFETCH pic=%0d first_bin=%0d/%0d/%0d first_byte=%03h expected_bins=%0d expected_bytes=%0d",
               picture,expected_value,expected_mode,expected_ctx,expected_byte,exp_nb,ref_bytes);
      i_slice_is_i=1'(picture); i_is_intra=1'(picture); i_slice_id=16'(picture+10);
      desc_pending=0; desc_seen=0; retire_seen=0; bin_seen=0; dut_bytes=0; dut_last=0; cmd_seen=0;
      compare_enable=1;
      start_picture(); picture_commands();
      if (!o_slice_done_valid || o_slice_done_id!==i_slice_id || dut_last!=1 || !o_slice_active)
        $fatal(1,"Missing slice completion barrier.");
      repeat (5) begin
        tick();
        if (!o_slice_done_valid || o_slice_done_id!==i_slice_id || o_slice_start_ready || o_byte_valid)
          $fatal(1,"Completion changed during stall.");
      end
      if (cu_seen!=exp_cus || cmd_seen!=exp_cmds || desc_seen!=exp_descs || retire_seen!=exp_descs ||
          o_next_ordinal!=32'(exp_descs) || bin_seen!=exp_nb || dut_bytes!=ref_bytes || dut_last!=1 || desc_pending)
        $fatal(1,"Picture count mismatch.");
      for (integer j=0;j<5;j++) if (actual_owner[j]!=expected_owner[j]) $fatal(1,"Owner count mismatch.");
      if (group_reads!=65*(picture+1)) $fatal(1,"Group reads mismatch %0d",group_reads);
      total_bins=total_bins+bin_seen;
      $display("CABAC_RTL11_PICTURE_PASS is_i=%0d ctus=135 cus=%0d desc=%0d bin_count=%0d bytes=%0d",picture,cu_seen,desc_seen,bin_seen,dut_bytes);
      compare_enable=0; i_slice_done_ready=1; tick(); i_slice_done_ready=0;
      if (!o_slice_start_ready || o_slice_active || o_slice_invalid) $fatal(1,"Did not return idle.");
    end
    rc=$fscanf(fd_manifest,"%d %d %d",ref_picture,final_count,final_pictures);
    if (rc!=3 || ref_picture!=-1 || final_count!=27340 || final_pictures!=2 || total_bins!=27340)
      $fatal(1,"Incomplete reference manifest.");
    end_bin_rc=$fscanf(fd_bin,"%d",expected_value);
    end_byte_rc=$fscanf(fd_byte,"%h",expected_byte);
    end_fixture_rc=$fscanf(fd,"%d",rc);
    if (end_bin_rc==1 || end_byte_rc==1 || end_fixture_rc==1)
      $fatal(1,"Extra fixture/reference rows.");
    $fclose(fd); $fclose(fd_bin); $fclose(fd_byte); $fclose(fd_manifest);
    // Child lifecycle fault, extra response tag mismatch, unsolicited response, and abort with a read pending.
    i_slice_id=99; start_picture(); i_ctu_id=1;
    while (!o_cmd_ready) tick();
    i_cmd=0; i_cmd_valid=1; tick(); i_cmd_valid=0; expect_error(8'h01);
    i_slice_id=100; wrong_tag=1; prepare_residual(); expect_error(8'h52); wrong_tag=0;
    i_slice_id=101; start_picture(); inject_valid=1; tick(); inject_valid=0; expect_error(8'hA1);
    i_slice_id=102; hold_response=1; prepare_residual();
    while (!o_group_pending) begin
      if (o_error) $fatal(1,"Unexpected error before cancellation.");
      tick();
    end
    i_abort=1; tick(); i_abort=0; hold_response=0; tick(); flush_recover();
    i_slice_id=103; start_picture();
    if (o_slice_invalid || !o_slice_active) $fatal(1,"Final restart failed.");
    i_abort=1; tick(); i_abort=0; tick(); flush_recover();
    $display("CABAC_RTL11_BOUNDARY_PASS faults=3 cancels=2 flush_fences=5");
    $display("CABAC_RTL11_TOP_PASS pictures=2 ctus=270 cus=4200 bin_count=%0d",total_bins);
    $finish;
  end
  initial begin
    #100000000;
    $fatal(1,"Top11 watchdog timeout.");
  end
endmodule: TB_CABAC_TOP_11
