//-----------------------------------------------------------
// Description: Integrated normalized syntax frontend and unchanged coding core.
// Raw DP05 mapping, NAL packaging and reference commit remain external.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_SYNTAX_SYSTEM (
  input                       I_CLK,
  input                       I_RESETN,
  input                       I_ABORT,
  input                       I_SLICE_START_VALID,
  input                       I_SLICE_IS_I,
  input                       I_CABAC_INIT_SEL,
  input                       I_CMD_VALID,
  input                       I_SLICE_DONE_READY,
  input                       I_BYTE_READY,
  input               [15:0]  I_SLICE_ID,
  input               [2:0]   I_CMD,
  input        signed [7:0]   I_SLICE_QP,
  input               [5:0]   I_SPLIT_MASK,
  input                       I_MASK_VALID,
  input               [2:0]   I_SELECTED_SPLIT,
  input                       I_MODE_CONS_VALID,
  input                       I_MODE_CONS_SIGNAL,
  input                       I_MODE_CONS_INTRA,
  input               [3:0]   I_NODE_X,
  input               [3:0]   I_NODE_Y,
  input               [2:0]   I_LOG2_W,
  input               [2:0]   I_LOG2_H,
  input               [2:0]   I_QT_DEPTH,
  input               [1:0]   I_MT_DEPTH,
  input               [15:0]  I_CTU_ID,
  input                       I_PROFILE_VALID,
  input               [1:0]   I_MODE_TYPE,
  input                       I_IS_INTRA,
  input                       I_SKIP_SELECTED,
  input                       I_MIP_PRESENT,
  input                       I_MIP_SELECTED,
  input                       I_CCLM_PRESENT,
  input                       I_CCLM_SELECTED,
  input                       I_MPM_VALID,
  input               [6:0]   I_LUMA_MODE,
  input               [41:0]  I_MPM_LIST,
  input                       I_CHROMA_VALID,
  input               [2:0]   I_CHROMA_IDX,
  input               [7:0]   I_CU_ID,
  input                       I_MERGE_SELECTED,
  input                       I_L0_ONLY,
  input                       I_SINGLE_L0,
  input               [3:0]   I_REF_IDX,
  input                       I_AMVR_ENABLED,
  input                       I_AFFINE_ENABLED,
  input                       I_MVD_VALID,
  input                       I_MVD_INTERNAL,
  input        signed [19:0]  I_MVD_X,
  input        signed [19:0]  I_MVD_Y,
  input               [1:0]   I_MVP_IDX,
  input                       I_TU_EQ_CU,
  input                       I_CBF_VALID,
  input                       I_ROOT_CBF,
  input                       I_CBF_Y,
  input                       I_CBF_CB,
  input                       I_CBF_CR,
  input                       I_JOINT_ENABLED,
  input                       I_JOINT_SELECTED,
  input                       I_MTS_ALLOWED,
  input               [2:0]   I_MTS_IDX,
  output logic                O_GROUP_REQ_VALID,
  input                       I_GROUP_REQ_READY,
  output logic        [1:0]   O_GROUP_COMPONENT,
  output logic        [5:0]   O_GROUP_INDEX,
  output logic        [2:0]   O_GROUP_X,
  output logic        [2:0]   O_GROUP_Y,
  output logic                O_GROUP_PRESCAN,
  input                       I_GROUP_RSP_VALID,
  output logic                O_GROUP_RSP_READY,
  input                       I_GROUP_RSP_ERROR,
  input               [1:0]   I_GROUP_RSP_COMPONENT,
  input               [5:0]   I_GROUP_RSP_INDEX,
  input               [255:0] I_GROUP_LEVELS,
  input                       I_GROUP_META_VALID,
  input               [63:0]  I_GROUP_SIG_INC,
  input               [79:0]  I_GROUP_LEVEL_INC,
  input               [95:0]  I_GROUP_SUM_ABS,
  output logic                O_SLICE_START_READY,
  output logic                O_INIT_DONE,
  output logic                O_CMD_READY,
  output logic                O_CMD_DONE,
  output logic                O_SLICE_DONE_VALID,
  output logic        [15:0]  O_SLICE_DONE_ID,
  output logic                O_SLICE_INVALID,
  output logic                O_ABORT_ALL,
  output logic                O_BUSY,
  output logic                O_ERROR,
  output logic        [7:0]   O_ERROR_CODE,
  output logic                O_BYTE_VALID,
  output logic        [7:0]   O_BYTE_DATA,
  output logic                O_BYTE_LAST,
  output logic        [15:0]  O_GROUP_CTU_ID,
  output logic        [7:0]   O_GROUP_CU_ID,
  output logic                O_TRACE_DESC_ACCEPT,
  output logic                O_TRACE_DESC_RETIRE,
  output logic        [223:0] O_TRACE_DESC,
  output logic        [2:0]   O_TRACE_OWNER,
  output logic        [31:0]  O_NEXT_ORDINAL,
  output logic                O_TRACE_BIN_ACCEPT,
  output logic                O_TRACE_BIN_VALUE,
  output logic        [1:0]   O_TRACE_BIN_MODE,
  output logic        [8:0]   O_TRACE_BIN_CTX
);

  logic        [5:0]        r_split_mask;
  logic                     r_mask_valid;
  logic        [2:0]        r_selected_split;
  logic                     r_mode_cons_valid;
  logic                     r_mode_cons_signal;
  logic                     r_mode_cons_intra;
  logic        [3:0]        r_node_x;
  logic        [3:0]        r_node_y;
  logic        [2:0]        r_log2_w;
  logic        [2:0]        r_log2_h;
  logic        [2:0]        r_qt_depth;
  logic        [1:0]        r_mt_depth;
  logic        [15:0]       r_ctu_id;
  logic                     r_profile_valid;
  logic        [1:0]        r_mode_type;
  logic                     r_is_intra;
  logic                     r_skip_selected;
  logic                     r_mip_present;
  logic                     r_mip_selected;
  logic                     r_cclm_present;
  logic                     r_cclm_selected;
  logic                     r_mpm_valid;
  logic        [6:0]        r_luma_mode;
  logic        [41:0]       r_mpm_list;
  logic                     r_chroma_valid;
  logic        [2:0]        r_chroma_idx;
  logic        [7:0]        r_cu_id;
  logic                     r_merge_selected;
  logic                     r_l0_only;
  logic                     r_single_l0;
  logic        [3:0]        r_ref_idx;
  logic                     r_amvr_enabled;
  logic                     r_affine_enabled;
  logic                     r_mvd_valid;
  logic                     r_mvd_internal;
  logic signed [19:0]       r_mvd_x;
  logic signed [19:0]       r_mvd_y;
  logic        [1:0]        r_mvp_idx;
  logic                     r_tu_eq_cu;
  logic                     r_cbf_valid;
  logic                     r_root_cbf;
  logic                     r_cbf_y;
  logic                     r_cbf_cb;
  logic                     r_cbf_cr;
  logic                     r_joint_enabled;
  logic                     r_joint_selected;
  logic                     r_mts_allowed;
  logic        [2:0]        r_mts_idx;
  logic                     r_slice_is_i, r_cabac_init_sel;
  logic signed [7:0]        r_slice_qp;
  logic                     w_capture, w_start_valid, w_start_ready, w_init_done;
  logic                     w_end_valid, w_end_ready, w_slice_done;
  logic                     w_event_valid, w_event_ready, w_event_done;
  logic        [1:0]        w_event;
  logic        [3:0]        w_ctu_x, w_ctu_y;
  logic        [3:0]        w_sched_valid, w_sched_ready, w_sched_done;
  logic        [3:0][31:0]  w_sched_next;
  logic        [2:0]        w_owner;
  logic        [4:0]        w_desc_valid, w_desc_ready, w_desc_done, w_sched_error;
  logic        [4:0][223:0] w_desc;
  logic        [4:0][3:0]   w_sched_code;
  logic        [2:0]        w_part_count;
  logic        [3:0]        w_cu_count, w_inter_count;
  logic        [31:0]       r_stage_base, w_ordinal, w_trans_next;
  logic                     w_res_valid, w_res_ready, w_res_done, w_res_flags, w_scan, w_violate;
  logic        [2:0]        w_res_mask, w_res_done_mask;
  logic        [31:0]       w_res_ordinal, w_res_count;
  logic                     w_arb_valid, w_arb_ready, w_arb_done, w_arb_error, w_pending;
  logic        [223:0]      w_arb_desc;
  logic                     w_bin_valid, w_bin_ready, w_bin_value, w_bin_done, w_bin_error;
  logic        [1:0]        w_bin_mode, w_bin_code;
  logic        [32:0]       w_bin_index;
  logic                     w_map_valid, w_map_ready, w_map_value, w_map_error;
  logic        [1:0]        w_map_mode;
  logic        [8:0]        w_map_ctx;
  logic        [2:0]        w_map_code;
  logic                     w_core_done, w_core_error, w_downstream_error;
  logic        [3:0]        w_core_code;
  logic        [7:0]        w_child_error;
  logic                     w_core_byte_valid;
  logic        [7:0]        w_core_byte_data;
  logic                     w_core_byte_last;

  // Capture all normalized CU fields once. Residual and commit share this snapshot.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_split_mask       <= '0;
      r_mask_valid       <= '0;
      r_selected_split   <= '0;
      r_mode_cons_valid  <= '0;
      r_mode_cons_signal <= '0;
      r_mode_cons_intra  <= '0;
      r_node_x           <= '0;
      r_node_y           <= '0;
      r_log2_w           <= '0;
      r_log2_h           <= '0;
      r_qt_depth         <= '0;
      r_mt_depth         <= '0;
      r_ctu_id           <= '0;
      r_profile_valid    <= '0;
      r_mode_type        <= '0;
      r_is_intra         <= '0;
      r_skip_selected    <= '0;
      r_mip_present      <= '0;
      r_mip_selected     <= '0;
      r_cclm_present     <= '0;
      r_cclm_selected    <= '0;
      r_mpm_valid        <= '0;
      r_luma_mode        <= '0;
      r_mpm_list         <= '0;
      r_chroma_valid     <= '0;
      r_chroma_idx       <= '0;
      r_cu_id            <= '0;
      r_merge_selected   <= '0;
      r_l0_only          <= '0;
      r_single_l0        <= '0;
      r_ref_idx          <= '0;
      r_amvr_enabled     <= '0;
      r_affine_enabled   <= '0;
      r_mvd_valid        <= '0;
      r_mvd_internal     <= '0;
      r_mvd_x            <= '0;
      r_mvd_y            <= '0;
      r_mvp_idx          <= '0;
      r_tu_eq_cu         <= '0;
      r_cbf_valid        <= '0;
      r_root_cbf         <= '0;
      r_cbf_y            <= '0;
      r_cbf_cb           <= '0;
      r_cbf_cr           <= '0;
      r_joint_enabled    <= '0;
      r_joint_selected   <= '0;
      r_mts_allowed      <= '0;
      r_mts_idx          <= '0;
    end
    else if (w_capture) begin
      r_split_mask       <= I_SPLIT_MASK;
      r_mask_valid       <= I_MASK_VALID;
      r_selected_split   <= I_SELECTED_SPLIT;
      r_mode_cons_valid  <= I_MODE_CONS_VALID;
      r_mode_cons_signal <= I_MODE_CONS_SIGNAL;
      r_mode_cons_intra  <= I_MODE_CONS_INTRA;
      r_node_x           <= I_NODE_X;
      r_node_y           <= I_NODE_Y;
      r_log2_w           <= I_LOG2_W;
      r_log2_h           <= I_LOG2_H;
      r_qt_depth         <= I_QT_DEPTH;
      r_mt_depth         <= I_MT_DEPTH;
      r_ctu_id           <= I_CTU_ID;
      r_profile_valid    <= I_PROFILE_VALID;
      r_mode_type        <= I_MODE_TYPE;
      r_is_intra         <= I_IS_INTRA;
      r_skip_selected    <= I_SKIP_SELECTED;
      r_mip_present      <= I_MIP_PRESENT;
      r_mip_selected     <= I_MIP_SELECTED;
      r_cclm_present     <= I_CCLM_PRESENT;
      r_cclm_selected    <= I_CCLM_SELECTED;
      r_mpm_valid        <= I_MPM_VALID;
      r_luma_mode        <= I_LUMA_MODE;
      r_mpm_list         <= I_MPM_LIST;
      r_chroma_valid     <= I_CHROMA_VALID;
      r_chroma_idx       <= I_CHROMA_IDX;
      r_cu_id            <= I_CU_ID;
      r_merge_selected   <= I_MERGE_SELECTED;
      r_l0_only          <= I_L0_ONLY;
      r_single_l0        <= I_SINGLE_L0;
      r_ref_idx          <= I_REF_IDX;
      r_amvr_enabled     <= I_AMVR_ENABLED;
      r_affine_enabled   <= I_AFFINE_ENABLED;
      r_mvd_valid        <= I_MVD_VALID;
      r_mvd_internal     <= I_MVD_INTERNAL;
      r_mvd_x            <= I_MVD_X;
      r_mvd_y            <= I_MVD_Y;
      r_mvp_idx          <= I_MVP_IDX;
      r_tu_eq_cu         <= I_TU_EQ_CU;
      r_cbf_valid        <= I_CBF_VALID;
      r_root_cbf         <= I_ROOT_CBF;
      r_cbf_y            <= I_CBF_Y;
      r_cbf_cb           <= I_CBF_CB;
      r_cbf_cr           <= I_CBF_CR;
      r_joint_enabled    <= I_JOINT_ENABLED;
      r_joint_selected   <= I_JOINT_SELECTED;
      r_mts_allowed      <= I_MTS_ALLOWED;
      r_mts_idx          <= I_MTS_IDX;
    end
  end

  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice_is_i     <= 1'b0;
      r_cabac_init_sel <= 1'b0;
      r_slice_qp       <= '0;
      r_stage_base     <= '0;
    end
    else begin
      if (I_SLICE_START_VALID && O_SLICE_START_READY) begin
        r_slice_is_i     <= I_SLICE_IS_I;
        r_cabac_init_sel <= I_CABAC_INIT_SEL;
        r_slice_qp       <= I_SLICE_QP;
      end
      if (|(w_sched_valid & w_sched_ready)) r_stage_base <= w_ordinal;
    end
  end

  assign w_sched_next[0]     = r_stage_base + {29'd0,w_part_count};
  assign w_sched_next[1]     = r_stage_base + {28'd0,w_cu_count};
  assign w_sched_next[2]     = r_stage_base + {28'd0,w_inter_count};
  assign w_sched_next[3]     = w_trans_next;
  assign w_downstream_error  = w_core_error || w_map_error || w_bin_error;
  assign O_GROUP_CTU_ID      = r_ctu_id;
  assign O_GROUP_CU_ID       = r_cu_id;
  assign O_BYTE_VALID        = w_core_byte_valid && !O_ABORT_ALL;
  assign O_BYTE_DATA         = w_core_byte_data;
  assign O_BYTE_LAST         = w_core_byte_last && O_BYTE_VALID;
  assign O_TRACE_DESC_ACCEPT = w_arb_valid && w_arb_ready;
  assign O_TRACE_DESC_RETIRE = |w_desc_done;
  assign O_TRACE_DESC        = w_arb_desc;
  assign O_TRACE_OWNER       = w_owner;
  assign O_NEXT_ORDINAL      = w_ordinal;
  assign O_TRACE_BIN_ACCEPT  = w_map_valid && w_map_ready;
  assign O_TRACE_BIN_VALUE   = w_map_value;
  assign O_TRACE_BIN_MODE    = w_map_mode;
  assign O_TRACE_BIN_CTX     = w_map_ctx;

  // Registered child faults are propagated to the lifecycle controller.
  always_comb begin
    w_child_error = 8'd0;
    if (w_core_error) w_child_error = {4'd9,w_core_code};
    else if (w_map_error) w_child_error = {4'd8,1'b0,w_map_code};
    else if (w_bin_error) w_child_error = {4'd7,2'b0,w_bin_code};
    else if (w_arb_error) w_child_error = 8'h61;
    else if (w_sched_error[4]) w_child_error = {4'd5,w_sched_code[4]};
    else if (w_sched_error[3]) w_child_error = {4'd4,w_sched_code[3]};
    else if (w_sched_error[2]) w_child_error = {4'd3,w_sched_code[2]};
    else if (w_sched_error[1]) w_child_error = {4'd2,w_sched_code[1]};
    else if (w_sched_error[0]) w_child_error = {4'd1,w_sched_code[0]};
  end

  CABAC_MAIN_SYNTAX_CONTROLLER u_main (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_ABORT             (I_ABORT),
    .I_SLICE_START_VALID (I_SLICE_START_VALID),
    .O_SLICE_START_READY (O_SLICE_START_READY),
    .I_SLICE_ID          (I_SLICE_ID),
    .O_INIT_DONE         (O_INIT_DONE),
    .I_CMD_VALID         (I_CMD_VALID),
    .O_CMD_READY         (O_CMD_READY),
    .I_CMD               (I_CMD),
    .I_CTU_ID            (I_CTU_ID),
    .I_CU_ID             (I_CU_ID),
    .I_GEOMETRY          ({I_NODE_X,I_NODE_Y,I_LOG2_W,I_LOG2_H,I_QT_DEPTH,I_MT_DEPTH}),
    .I_SELECTED_SPLIT    (I_SELECTED_SPLIT),
    .I_IS_INTRA          (I_IS_INTRA),
    .O_CAPTURE           (w_capture),
    .O_CMD_DONE          (O_CMD_DONE),
    .O_SLICE_DONE_VALID  (O_SLICE_DONE_VALID),
    .I_SLICE_DONE_READY  (I_SLICE_DONE_READY),
    .O_SLICE_DONE_ID     (O_SLICE_DONE_ID),
    .O_SLICE_INVALID     (O_SLICE_INVALID),
    .O_FLUSH             (O_ABORT_ALL),
    .O_BUSY              (O_BUSY),
    .O_ERROR             (O_ERROR),
    .O_ERROR_CODE        (O_ERROR_CODE),
    .O_CORE_START_VALID  (w_start_valid),
    .I_CORE_START_READY  (w_start_ready),
    .I_CORE_INIT_DONE    (w_init_done),
    .O_CORE_END_VALID    (w_end_valid),
    .I_CORE_END_READY    (w_end_ready),
    .I_CORE_SLICE_DONE   (w_slice_done),
    .O_EVENT_VALID       (w_event_valid),
    .I_EVENT_READY       (w_event_ready),
    .O_EVENT             (w_event),
    .O_CTU_X             (w_ctu_x),
    .O_CTU_Y             (w_ctu_y),
    .I_EVENT_DONE        (w_event_done),
    .O_SCHED_VALID       (w_sched_valid),
    .I_SCHED_READY       (w_sched_ready),
    .I_SCHED_DONE        (w_sched_done),
    .I_SCHED_NEXT        (w_sched_next),
    .O_OWNER             (w_owner),
    .I_RES_ACCEPT        ((w_res_valid && w_res_ready)),
    .I_RES_DONE          (w_res_done),
    .I_DESC_OUTSTANDING  (w_pending),
    .I_ORDINAL           (w_ordinal),
    .I_CHILD_ERROR       (w_child_error)
  );

  CABAC_PARTITION_SYNTAX_SCHEDULER u_partition (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_ABORT            (O_ABORT_ALL),
    .I_NODE_VALID       (w_sched_valid[0]),
    .O_NODE_READY       (w_sched_ready[0]),
    .I_SPLIT_MASK       (r_split_mask),
    .I_MASK_VALID       (r_mask_valid),
    .I_SELECTED_SPLIT   (r_selected_split),
    .I_MODE_CONS_VALID  (r_mode_cons_valid),
    .I_MODE_CONS_SIGNAL (r_mode_cons_signal),
    .I_MODE_CONS_INTRA  (r_mode_cons_intra),
    .I_NODE_X           (r_node_x),
    .I_NODE_Y           (r_node_y),
    .I_LOG2_W           (r_log2_w),
    .I_LOG2_H           (r_log2_h),
    .I_QT_DEPTH         (r_qt_depth),
    .I_MT_DEPTH         (r_mt_depth),
    .I_CTU_ID           (r_ctu_id),
    .I_ORDINAL_BASE     (w_ordinal),
    .O_DESC_VALID       (w_desc_valid[0]),
    .I_DESC_READY       (w_desc_ready[0]),
    .O_DESC             (w_desc[0]),
    .I_DESC_DONE        (w_desc_done[0]),
    .I_DOWNSTREAM_ERROR (w_downstream_error),
    .O_NODE_DONE        (w_sched_done[0]),
    .O_DESC_COUNT       (w_part_count),
    .O_BUSY             (),
    .O_ERROR            (w_sched_error[0]),
    .O_ERROR_CODE       (w_sched_code[0])
  );

  CABAC_CU_INTRA_SYNTAX_SCHEDULER u_cu_intra (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_ABORT            (O_ABORT_ALL),
    .I_CU_VALID         (w_sched_valid[1]),
    .O_CU_READY         (w_sched_ready[1]),
    .I_PROFILE_VALID    (r_profile_valid),
    .I_SLICE_IS_I       (r_slice_is_i),
    .I_MODE_TYPE        (r_mode_type),
    .I_IS_INTRA         (r_is_intra),
    .I_SKIP_SELECTED    (r_skip_selected),
    .I_MIP_PRESENT      (r_mip_present),
    .I_MIP_SELECTED     (r_mip_selected),
    .I_CCLM_PRESENT     (r_cclm_present),
    .I_CCLM_SELECTED    (r_cclm_selected),
    .I_MPM_VALID        (r_mpm_valid),
    .I_LUMA_MODE        (r_luma_mode),
    .I_MPM_LIST         (r_mpm_list),
    .I_CHROMA_VALID     (r_chroma_valid),
    .I_CHROMA_IDX       (r_chroma_idx),
    .I_NODE_X           (r_node_x),
    .I_NODE_Y           (r_node_y),
    .I_LOG2_W           (r_log2_w),
    .I_LOG2_H           (r_log2_h),
    .I_QT_DEPTH         (r_qt_depth),
    .I_MT_DEPTH         (r_mt_depth),
    .I_CTU_ID           (r_ctu_id),
    .I_CU_ID            (r_cu_id),
    .I_ORDINAL_BASE     (w_ordinal),
    .O_DESC_VALID       (w_desc_valid[1]),
    .I_DESC_READY       (w_desc_ready[1]),
    .O_DESC             (w_desc[1]),
    .I_DESC_DONE        (w_desc_done[1]),
    .I_DOWNSTREAM_ERROR (w_downstream_error),
    .O_CU_DONE          (w_sched_done[1]),
    .O_DESC_COUNT       (w_cu_count),
    .O_BUSY             (),
    .O_ERROR            (w_sched_error[1]),
    .O_ERROR_CODE       (w_sched_code[1])
  );

  CABAC_INTER_SYNTAX_SCHEDULER u_inter (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_ABORT            (O_ABORT_ALL),
    .I_CU_VALID         (w_sched_valid[2]),
    .O_CU_READY         (w_sched_ready[2]),
    .I_PROFILE_VALID    (r_profile_valid),
    .I_SLICE_IS_I       (r_slice_is_i),
    .I_IS_INTRA         (r_is_intra),
    .I_SKIP_SELECTED    (r_skip_selected),
    .I_MERGE_SELECTED   (r_merge_selected),
    .I_L0_ONLY          (r_l0_only),
    .I_SINGLE_L0        (r_single_l0),
    .I_REF_IDX          (r_ref_idx),
    .I_AMVR_ENABLED     (r_amvr_enabled),
    .I_AFFINE_ENABLED   (r_affine_enabled),
    .I_MVD_VALID        (r_mvd_valid),
    .I_MVD_INTERNAL     (r_mvd_internal),
    .I_MVD_X            (r_mvd_x),
    .I_MVD_Y            (r_mvd_y),
    .I_MVP_IDX          (r_mvp_idx),
    .I_NODE_X           (r_node_x),
    .I_NODE_Y           (r_node_y),
    .I_LOG2_W           (r_log2_w),
    .I_LOG2_H           (r_log2_h),
    .I_QT_DEPTH         (r_qt_depth),
    .I_MT_DEPTH         (r_mt_depth),
    .I_CTU_ID           (r_ctu_id),
    .I_CU_ID            (r_cu_id),
    .I_ORDINAL_BASE     (w_ordinal),
    .O_DESC_VALID       (w_desc_valid[2]),
    .I_DESC_READY       (w_desc_ready[2]),
    .O_DESC             (w_desc[2]),
    .I_DESC_DONE        (w_desc_done[2]),
    .I_DOWNSTREAM_ERROR (w_downstream_error),
    .O_CU_DONE          (w_sched_done[2]),
    .O_DESC_COUNT       (w_inter_count),
    .O_BUSY             (),
    .O_ERROR            (w_sched_error[2]),
    .O_ERROR_CODE       (w_sched_code[2])
  );

  CABAC_TRANSFORM_SYNTAX_SCHEDULER u_transform (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_ABORT                (O_ABORT_ALL),
    .I_CU_VALID             (w_sched_valid[3]),
    .O_CU_READY             (w_sched_ready[3]),
    .I_PROFILE_VALID        (r_profile_valid),
    .I_SLICE_IS_I           (r_slice_is_i),
    .I_IS_INTRA             (r_is_intra),
    .I_SKIP_SELECTED        (r_skip_selected),
    .I_MERGE_SELECTED       (r_merge_selected),
    .I_TU_EQ_CU             (r_tu_eq_cu),
    .I_CBF_VALID            (r_cbf_valid),
    .I_ROOT_CBF             (r_root_cbf),
    .I_CBF_Y                (r_cbf_y),
    .I_CBF_CB               (r_cbf_cb),
    .I_CBF_CR               (r_cbf_cr),
    .I_JOINT_ENABLED        (r_joint_enabled),
    .I_JOINT_SELECTED       (r_joint_selected),
    .I_MTS_ALLOWED          (r_mts_allowed),
    .I_MTS_IDX              (r_mts_idx),
    .I_NODE_X               (r_node_x),
    .I_NODE_Y               (r_node_y),
    .I_LOG2_W               (r_log2_w),
    .I_LOG2_H               (r_log2_h),
    .I_QT_DEPTH             (r_qt_depth),
    .I_MT_DEPTH             (r_mt_depth),
    .I_CTU_ID               (r_ctu_id),
    .I_CU_ID                (r_cu_id),
    .I_ORDINAL_BASE         (w_ordinal),
    .O_DESC_VALID           (w_desc_valid[3]),
    .I_DESC_READY           (w_desc_ready[3]),
    .O_DESC                 (w_desc[3]),
    .I_DESC_DONE            (w_desc_done[3]),
    .I_DOWNSTREAM_ERROR     (w_downstream_error),
    .O_RESIDUAL_VALID       (w_res_valid),
    .I_RESIDUAL_READY       (w_res_ready),
    .O_RESIDUAL_MASK        (w_res_mask),
    .O_RESIDUAL_ORDINAL     (w_res_ordinal),
    .I_RESIDUAL_DONE        (w_res_done),
    .I_RESIDUAL_DONE_MASK   (w_res_done_mask),
    .I_RESIDUAL_DESC_COUNT  (w_res_count),
    .I_RESIDUAL_FLAGS_VALID (w_res_flags),
    .I_MTS_LAST_SCAN        (w_scan),
    .I_MTS_COEFF_VIOLATION  (w_violate),
    .O_CU_DONE              (w_sched_done[3]),
    .O_DESC_COUNT           (),
    .O_NEXT_ORDINAL         (w_trans_next),
    .O_BUSY                 (),
    .O_ERROR                (w_sched_error[3]),
    .O_ERROR_CODE           (w_sched_code[3])
  );

  CABAC_RESIDUAL_SYNTAX_SCHEDULER u_residual (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_ABORT                (O_ABORT_ALL),
    .I_RESIDUAL_VALID       (w_res_valid),
    .O_RESIDUAL_READY       (w_res_ready),
    .I_RESIDUAL_MASK        (w_res_mask),
    .I_RESIDUAL_ORDINAL     (w_res_ordinal),
    .I_PROFILE_VALID        (r_profile_valid),
    .I_MTS_IDX              (r_mts_idx),
    .I_NODE_X               (r_node_x),
    .I_NODE_Y               (r_node_y),
    .I_LOG2_W               (r_log2_w),
    .I_LOG2_H               (r_log2_h),
    .I_QT_DEPTH             (r_qt_depth),
    .I_MT_DEPTH             (r_mt_depth),
    .I_CTU_ID               (r_ctu_id),
    .I_CU_ID                (r_cu_id),
    .O_GROUP_REQ_VALID      (O_GROUP_REQ_VALID),
    .I_GROUP_REQ_READY      (I_GROUP_REQ_READY),
    .O_GROUP_COMPONENT      (O_GROUP_COMPONENT),
    .O_GROUP_INDEX          (O_GROUP_INDEX),
    .O_GROUP_X              (O_GROUP_X),
    .O_GROUP_Y              (O_GROUP_Y),
    .O_GROUP_PRESCAN        (O_GROUP_PRESCAN),
    .I_GROUP_RSP_VALID      (I_GROUP_RSP_VALID),
    .O_GROUP_RSP_READY      (O_GROUP_RSP_READY),
    .I_GROUP_RSP_ERROR      (I_GROUP_RSP_ERROR),
    .I_GROUP_RSP_COMPONENT  (I_GROUP_RSP_COMPONENT),
    .I_GROUP_RSP_INDEX      (I_GROUP_RSP_INDEX),
    .I_GROUP_LEVELS         (I_GROUP_LEVELS),
    .I_GROUP_META_VALID     (I_GROUP_META_VALID),
    .I_GROUP_SIG_INC        (I_GROUP_SIG_INC),
    .I_GROUP_LEVEL_INC      (I_GROUP_LEVEL_INC),
    .I_GROUP_SUM_ABS        (I_GROUP_SUM_ABS),
    .O_DESC_VALID           (w_desc_valid[4]),
    .I_DESC_READY           (w_desc_ready[4]),
    .O_DESC                 (w_desc[4]),
    .I_DESC_DONE            (w_desc_done[4]),
    .I_DOWNSTREAM_ERROR     (w_downstream_error),
    .O_RESIDUAL_DONE        (w_res_done),
    .O_RESIDUAL_DONE_MASK   (w_res_done_mask),
    .O_RESIDUAL_DESC_COUNT  (w_res_count),
    .O_RESIDUAL_FLAGS_VALID (w_res_flags),
    .O_MTS_LAST_SCAN        (w_scan),
    .O_MTS_COEFF_VIOLATION  (w_violate),
    .O_BUSY                 (),
    .O_ERROR                (w_sched_error[4]),
    .O_ERROR_CODE           (w_sched_code[4])
  );

  CABAC_DESCRIPTOR_ARBITER u_arbiter (
    .I_CLK         (I_CLK),
    .I_RESETN      (I_RESETN),
    .I_ABORT       (O_ABORT_ALL),
    .I_CLEAR       ((I_SLICE_START_VALID && O_SLICE_START_READY)),
    .I_OWNER       (w_owner),
    .I_VALID       (w_desc_valid),
    .I_DESC        (w_desc),
    .O_READY       (w_desc_ready),
    .O_DONE        (w_desc_done),
    .O_DESC_VALID  (w_arb_valid),
    .I_DESC_READY  (w_arb_ready),
    .O_DESC        (w_arb_desc),
    .I_DESC_DONE   (w_arb_done),
    .O_OUTSTANDING (w_pending),
    .O_ORDINAL     (w_ordinal),
    .O_ERROR       (w_arb_error)
  );

  CABAC_BINARIZATION_ENGINE u_binarization (
    .I_CLK           (I_CLK),
    .I_RESETN        (I_RESETN),
    .I_ABORT         (O_ABORT_ALL),
    .I_DESC_VALID    (w_arb_valid),
    .O_DESC_READY    (w_arb_ready),
    .I_OPCODE        (w_arb_desc[0 +: 3]),
    .I_VALUE         (w_arb_desc[3 +: 32]),
    .I_LIMIT         (w_arb_desc[35 +: 32]),
    .I_PARAM         (w_arb_desc[67 +: 6]),
    .I_CUTOFF        (w_arb_desc[73 +: 6]),
    .I_DYNAMIC_RANGE (w_arb_desc[79 +: 6]),
    .I_FIRST_MODE    (w_arb_desc[85 +: 2]),
    .I_REST_MODE     (w_arb_desc[87 +: 2]),
    .O_DESC_DONE     (w_arb_done),
    .O_BIN_VALID     (w_bin_valid),
    .I_BIN_READY     (w_bin_ready),
    .O_BIN_VALUE     (w_bin_value),
    .O_BIN_MODE      (w_bin_mode),
    .O_BIN_INDEX     (w_bin_index),
    .O_BIN_LAST      (),
    .I_BIN_DONE      (w_bin_done),
    .I_CORE_ERROR    ((w_core_error || w_map_error)),
    .O_BUSY          (),
    .O_ERROR         (w_bin_error),
    .O_ERROR_CODE    (w_bin_code)
  );

  CABAC_CONTEXT_DERIVATION_ENGINE u_context (
    .I_CLK            (I_CLK),
    .I_RESETN         (I_RESETN),
    .I_ABORT          (O_ABORT_ALL),
    .I_BIN_VALID      (w_bin_valid),
    .O_BIN_READY      (w_bin_ready),
    .I_BIN_VALUE      (w_bin_value),
    .I_BIN_MODE       (w_bin_mode),
    .I_BIN_INDEX      (w_bin_index),
    .I_FAMILY         (w_arb_desc[89 +: 7]),
    .I_NODE_X         (w_arb_desc[96 +: 4]),
    .I_NODE_Y         (w_arb_desc[100 +: 4]),
    .I_LOG2_W         (w_arb_desc[104 +: 3]),
    .I_LOG2_H         (w_arb_desc[107 +: 3]),
    .I_QT_DEPTH       (w_arb_desc[110 +: 3]),
    .I_MT_DEPTH       (w_arb_desc[113 +: 2]),
    .I_SPLIT_MASK     (w_arb_desc[115 +: 6]),
    .I_MASK_VALID     (w_arb_desc[121 +: 1]),
    .I_VERTICAL       (w_arb_desc[122 +: 1]),
    .I_PREV_CBF       (w_arb_desc[123 +: 1]),
    .I_ISP            (w_arb_desc[124 +: 1]),
    .I_MVD_GT1        (w_arb_desc[125 +: 1]),
    .I_CBF_MASK       (w_arb_desc[126 +: 2]),
    .I_RESIDUAL_VALID (w_arb_desc[128 +: 1]),
    .I_RESIDUAL_INC   (w_arb_desc[129 +: 16]),
    .O_BIN_DONE       (w_bin_done),
    .O_CORE_VALID     (w_map_valid),
    .I_CORE_READY     (w_map_ready),
    .O_CORE_VALUE     (w_map_value),
    .O_CORE_MODE      (w_map_mode),
    .O_CORE_CTX_IDX   (w_map_ctx),
    .I_CORE_DONE      (w_core_done),
    .I_CORE_ERROR     (w_core_error),
    .I_EVENT_VALID    (w_event_valid),
    .O_EVENT_READY    (w_event_ready),
    .I_EVENT          (w_event),
    .I_EVENT_CTU_X    (w_ctu_x),
    .I_EVENT_CTU_Y    (w_ctu_y),
    .I_EVENT_CU_X     (r_node_x),
    .I_EVENT_CU_Y     (r_node_y),
    .I_EVENT_LOG2_W   (r_log2_w),
    .I_EVENT_LOG2_H   (r_log2_h),
    .I_EVENT_QT_DEPTH (r_qt_depth),
    .I_EVENT_FLAGS    ({r_is_intra,4'b0000}),
    .O_EVENT_DONE     (w_event_done),
    .O_BUSY           (),
    .O_ERROR          (w_map_error),
    .O_ERROR_CODE     (w_map_code)
  );

  CABAC_CODING_CORE u_core (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_ABORT             (O_ABORT_ALL),
    .I_SLICE_START_VALID (w_start_valid),
    .O_SLICE_START_READY (w_start_ready),
    .I_SLICE_IS_I        (r_slice_is_i),
    .I_CABAC_INIT_SEL    (r_cabac_init_sel),
    .I_SLICE_QP          (r_slice_qp),
    .O_INIT_DONE         (w_init_done),
    .I_BIN_VALID         (w_map_valid),
    .O_BIN_READY         (w_map_ready),
    .I_BIN_VALUE         (w_map_value),
    .I_BIN_MODE          (w_map_mode),
    .I_BIN_CTX_IDX       (w_map_ctx),
    .O_BIN_DONE          (w_core_done),
    .I_SLICE_END_VALID   (w_end_valid),
    .O_SLICE_END_READY   (w_end_ready),
    .O_SLICE_DONE        (w_slice_done),
    .O_BUSY              (),
    .O_ERROR             (w_core_error),
    .O_ERROR_CODE        (w_core_code),
    .O_CONTROL_STATE     (),
    .O_BYTE_VALID        (w_core_byte_valid),
    .I_BYTE_READY        ((I_BYTE_READY && !O_ABORT_ALL)),
    .O_BYTE_DATA         (w_core_byte_data),
    .O_BYTE_LAST         (w_core_byte_last),
    .O_STATE_RANGE       (),
    .O_STATE_LOW         (),
    .O_STATE_BITS_LEFT   (),
    .O_BUFFERED_BYTE     (),
    .O_PENDING_COUNT     ()
  );

endmodule: CABAC_SYNTAX_SYSTEM
