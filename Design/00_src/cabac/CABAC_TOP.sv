//-----------------------------------------------------------
// Description: Public normalized CABAC top, slice invalidation and read flush fence.
// DP05 record translation and RBSP/NAL packaging are external.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_TOP (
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
  input               [255:0] I_CMD_DATA,
  input        signed [7:0]   I_SLICE_QP,
  input               [15:0]  I_CTU_ID,
  input               [7:0]   I_CU_ID,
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
  output logic        [8:0]   O_TRACE_BIN_CTX,
  input                       I_FLUSH_DONE,
  input               [15:0]  I_GROUP_RSP_SLICE_ID,
  input               [15:0]  I_GROUP_RSP_CTU_ID,
  input               [7:0]   I_GROUP_RSP_CU_ID,
  input                       I_GROUP_RSP_PRESCAN,
  output logic        [15:0]  O_GROUP_SLICE_ID,
  output logic        [15:0]  O_BYTE_SLICE_ID,
  output logic        [15:0]  O_SLICE_INVALID_ID,
  output logic                O_SLICE_ACTIVE,
  output logic                O_FLUSH_PENDING,
  output logic                O_GROUP_PENDING
);
  import CABAC_TOP_IF_PKG::*;

  logic        r_slice_active, r_slice_invalid, r_flush_wait, r_read_pending;
  logic        r_local_error;
  logic [15:0] r_slice_id;
  logic [48:0] r_read_tag;
  logic        w_start_allow, w_start, w_done, w_req, w_rsp;
  logic        w_unsolicited, w_tag_error, w_sys_abort;
  logic        w_sys_start_ready, w_sys_busy, w_sys_error, w_sys_invalid;
  logic        w_sys_abort_all, w_sys_group_req_valid, w_sys_group_rsp_ready;
  logic [7:0]  w_sys_error_code;
  logic        w_sys_slice_done_valid;

  // No new picture may start until the external reader has drained or cancelled.
  // A response has minimum one-cycle latency. The producer must hold it until READY.
  assign w_start_allow       = I_RESETN && !I_ABORT && !r_flush_wait &&
                               !r_local_error && !I_GROUP_RSP_VALID;
  assign O_SLICE_START_READY = w_sys_start_ready && w_start_allow;
  assign w_start             = I_SLICE_START_VALID && O_SLICE_START_READY;
  assign w_done              = O_SLICE_DONE_VALID && I_SLICE_DONE_READY;
  assign w_unsolicited       = I_RESETN && r_slice_active && !r_read_pending &&
                         I_GROUP_RSP_VALID && !I_ABORT && !r_flush_wait && !w_sys_error;
  // Capture the unsolicited response at the clock edge. The registered
  // local error drives the coordinated abort, not the raw response VALID
  // (which depends on lifecycle health and therefore on O_ERROR).
  assign w_sys_abort         = I_ABORT || r_local_error;
  assign O_ABORT_ALL         = w_sys_abort_all;
  assign O_BUSY              = w_sys_busy || r_flush_wait;
  assign O_ERROR             = w_sys_error || r_local_error;
  assign O_ERROR_CODE        = r_local_error ? 8'hA1 : w_sys_error_code;
  // Never advertise a successful slice completion on the malformed edge.
  // This local completion guard does not drive child error/abort.
  assign O_SLICE_DONE_VALID  = w_sys_slice_done_valid && !w_unsolicited;
  assign O_SLICE_ACTIVE      = r_slice_active;
  assign O_SLICE_INVALID     = r_slice_invalid || w_sys_invalid;
  assign O_SLICE_INVALID_ID  = r_slice_id;
  assign O_FLUSH_PENDING     = r_flush_wait;
  assign O_GROUP_PENDING     = r_read_pending;
  assign O_BYTE_SLICE_ID     = r_slice_id;
  assign O_GROUP_SLICE_ID    = r_slice_id;

  // One outstanding coefficient-group read. Include all externally visible identities.
  assign O_GROUP_REQ_VALID   = w_sys_group_req_valid && !r_read_pending && !r_flush_wait;
  assign O_GROUP_RSP_READY   = w_sys_group_rsp_ready && r_read_pending && !r_flush_wait;
  assign w_req               = O_GROUP_REQ_VALID && I_GROUP_REQ_READY;
  assign w_rsp               = O_GROUP_RSP_READY && I_GROUP_RSP_VALID;
  assign w_tag_error         = ({I_GROUP_RSP_SLICE_ID, I_GROUP_RSP_CTU_ID,
                         I_GROUP_RSP_CU_ID, I_GROUP_RSP_COMPONENT,
                         I_GROUP_RSP_INDEX, I_GROUP_RSP_PRESCAN} != r_read_tag);

  // Sticky invalid status survives error acknowledgement and is cleared only by a new slice.
  // Flush acknowledgement is separate from abort. Reset must also reset the external reader.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice_active  <= 1'b0;
      r_slice_invalid <= 1'b0;
      r_flush_wait    <= 1'b0;
      r_read_pending  <= 1'b0;
      r_local_error   <= 1'b0;
      r_slice_id      <= '0;
      r_read_tag      <= '0;
    end
    else begin
      if (I_ABORT) r_local_error <= 1'b0;
      else if (w_unsolicited) r_local_error <= 1'b1;

      if (w_start) begin
        r_slice_active  <= 1'b1;
        r_slice_invalid <= 1'b0;
        r_slice_id      <= I_SLICE_ID;
      end
      else if (r_slice_active && (w_sys_abort_all || w_unsolicited)) begin
        r_slice_active  <= 1'b0;
        r_slice_invalid <= 1'b1;
      end
      else if (w_done) r_slice_active <= 1'b0;

      if (r_slice_active && (w_sys_abort_all || w_unsolicited)) r_flush_wait <= 1'b1;
      else if (r_flush_wait && I_FLUSH_DONE && !I_GROUP_RSP_VALID && !I_ABORT)
        r_flush_wait <= 1'b0;

      if (w_sys_abort_all || w_unsolicited || w_start) r_read_pending <= 1'b0;
      else if (w_req) begin
        r_read_pending <= 1'b1;
        r_read_tag     <= {r_slice_id, O_GROUP_CTU_ID, O_GROUP_CU_ID,
                           O_GROUP_COMPONENT, O_GROUP_INDEX, O_GROUP_PRESCAN};
      end
      else if (w_rsp) r_read_pending <= 1'b0;
    end
  end

  // The existing controller captures normalized NODE/CU metadata at acceptance.
  // Do not add another full command buffer or change the 224-bit descriptor path.
  CABAC_SYNTAX_SYSTEM u_system (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ABORT               (w_sys_abort),
    .I_SLICE_START_VALID   ((I_SLICE_START_VALID && w_start_allow)),
    .I_SLICE_IS_I          (I_SLICE_IS_I),
    .I_CABAC_INIT_SEL      (I_CABAC_INIT_SEL),
    .I_CMD_VALID           (I_CMD_VALID),
    .I_SLICE_DONE_READY    (I_SLICE_DONE_READY && !w_unsolicited),
    .I_BYTE_READY          (I_BYTE_READY),
    .I_SLICE_ID            (I_SLICE_ID),
    .I_CMD                 (I_CMD),
    .I_SLICE_QP            (I_SLICE_QP),
    .I_SPLIT_MASK          (I_CMD_DATA[PARA_CMD_SPLIT_MASK_LSB +: PARA_CMD_SPLIT_MASK_WD]),
    .I_MASK_VALID          (I_CMD_DATA[PARA_CMD_MASK_VALID_LSB +: PARA_CMD_MASK_VALID_WD]),
    .I_SELECTED_SPLIT      (I_CMD_DATA[PARA_CMD_SELECTED_SPLIT_LSB +: PARA_CMD_SELECTED_SPLIT_WD]),
    .I_MODE_CONS_VALID     (I_CMD_DATA[PARA_CMD_MODE_CONS_VALID_LSB +: PARA_CMD_MODE_CONS_VALID_WD]),
    .I_MODE_CONS_SIGNAL    (I_CMD_DATA[PARA_CMD_MODE_CONS_SIGNAL_LSB +: PARA_CMD_MODE_CONS_SIGNAL_WD]),
    .I_MODE_CONS_INTRA     (I_CMD_DATA[PARA_CMD_MODE_CONS_INTRA_LSB +: PARA_CMD_MODE_CONS_INTRA_WD]),
    .I_NODE_X              (I_CMD_DATA[PARA_CMD_NODE_X_LSB +: PARA_CMD_NODE_X_WD]),
    .I_NODE_Y              (I_CMD_DATA[PARA_CMD_NODE_Y_LSB +: PARA_CMD_NODE_Y_WD]),
    .I_LOG2_W              (I_CMD_DATA[PARA_CMD_LOG2_W_LSB +: PARA_CMD_LOG2_W_WD]),
    .I_LOG2_H              (I_CMD_DATA[PARA_CMD_LOG2_H_LSB +: PARA_CMD_LOG2_H_WD]),
    .I_QT_DEPTH            (I_CMD_DATA[PARA_CMD_QT_DEPTH_LSB +: PARA_CMD_QT_DEPTH_WD]),
    .I_MT_DEPTH            (I_CMD_DATA[PARA_CMD_MT_DEPTH_LSB +: PARA_CMD_MT_DEPTH_WD]),
    .I_CTU_ID              (I_CTU_ID),
    .I_PROFILE_VALID       (I_CMD_DATA[PARA_CMD_PROFILE_VALID_LSB +: PARA_CMD_PROFILE_VALID_WD]),
    .I_MODE_TYPE           (I_CMD_DATA[PARA_CMD_MODE_TYPE_LSB +: PARA_CMD_MODE_TYPE_WD]),
    .I_IS_INTRA            (I_CMD_DATA[PARA_CMD_IS_INTRA_LSB +: PARA_CMD_IS_INTRA_WD]),
    .I_SKIP_SELECTED       (I_CMD_DATA[PARA_CMD_SKIP_SELECTED_LSB +: PARA_CMD_SKIP_SELECTED_WD]),
    .I_MIP_PRESENT         (I_CMD_DATA[PARA_CMD_MIP_PRESENT_LSB +: PARA_CMD_MIP_PRESENT_WD]),
    .I_MIP_SELECTED        (I_CMD_DATA[PARA_CMD_MIP_SELECTED_LSB +: PARA_CMD_MIP_SELECTED_WD]),
    .I_CCLM_PRESENT        (I_CMD_DATA[PARA_CMD_CCLM_PRESENT_LSB +: PARA_CMD_CCLM_PRESENT_WD]),
    .I_CCLM_SELECTED       (I_CMD_DATA[PARA_CMD_CCLM_SELECTED_LSB +: PARA_CMD_CCLM_SELECTED_WD]),
    .I_MPM_VALID           (I_CMD_DATA[PARA_CMD_MPM_VALID_LSB +: PARA_CMD_MPM_VALID_WD]),
    .I_LUMA_MODE           (I_CMD_DATA[PARA_CMD_LUMA_MODE_LSB +: PARA_CMD_LUMA_MODE_WD]),
    .I_MPM_LIST            (I_CMD_DATA[PARA_CMD_MPM_LIST_LSB +: PARA_CMD_MPM_LIST_WD]),
    .I_CHROMA_VALID        (I_CMD_DATA[PARA_CMD_CHROMA_VALID_LSB +: PARA_CMD_CHROMA_VALID_WD]),
    .I_CHROMA_IDX          (I_CMD_DATA[PARA_CMD_CHROMA_IDX_LSB +: PARA_CMD_CHROMA_IDX_WD]),
    .I_CU_ID               (I_CU_ID),
    .I_MERGE_SELECTED      (I_CMD_DATA[PARA_CMD_MERGE_SELECTED_LSB +: PARA_CMD_MERGE_SELECTED_WD]),
    .I_L0_ONLY             (I_CMD_DATA[PARA_CMD_L0_ONLY_LSB +: PARA_CMD_L0_ONLY_WD]),
    .I_SINGLE_L0           (I_CMD_DATA[PARA_CMD_SINGLE_L0_LSB +: PARA_CMD_SINGLE_L0_WD]),
    .I_REF_IDX             (I_CMD_DATA[PARA_CMD_REF_IDX_LSB +: PARA_CMD_REF_IDX_WD]),
    .I_AMVR_ENABLED        (I_CMD_DATA[PARA_CMD_AMVR_ENABLED_LSB +: PARA_CMD_AMVR_ENABLED_WD]),
    .I_AFFINE_ENABLED      (I_CMD_DATA[PARA_CMD_AFFINE_ENABLED_LSB +: PARA_CMD_AFFINE_ENABLED_WD]),
    .I_MVD_VALID           (I_CMD_DATA[PARA_CMD_MVD_VALID_LSB +: PARA_CMD_MVD_VALID_WD]),
    .I_MVD_INTERNAL        (I_CMD_DATA[PARA_CMD_MVD_INTERNAL_LSB +: PARA_CMD_MVD_INTERNAL_WD]),
    .I_MVD_X               (I_CMD_DATA[PARA_CMD_MVD_X_LSB +: PARA_CMD_MVD_X_WD]),
    .I_MVD_Y               (I_CMD_DATA[PARA_CMD_MVD_Y_LSB +: PARA_CMD_MVD_Y_WD]),
    .I_MVP_IDX             (I_CMD_DATA[PARA_CMD_MVP_IDX_LSB +: PARA_CMD_MVP_IDX_WD]),
    .I_TU_EQ_CU            (I_CMD_DATA[PARA_CMD_TU_EQ_CU_LSB +: PARA_CMD_TU_EQ_CU_WD]),
    .I_CBF_VALID           (I_CMD_DATA[PARA_CMD_CBF_VALID_LSB +: PARA_CMD_CBF_VALID_WD]),
    .I_ROOT_CBF            (I_CMD_DATA[PARA_CMD_ROOT_CBF_LSB +: PARA_CMD_ROOT_CBF_WD]),
    .I_CBF_Y               (I_CMD_DATA[PARA_CMD_CBF_Y_LSB +: PARA_CMD_CBF_Y_WD]),
    .I_CBF_CB              (I_CMD_DATA[PARA_CMD_CBF_CB_LSB +: PARA_CMD_CBF_CB_WD]),
    .I_CBF_CR              (I_CMD_DATA[PARA_CMD_CBF_CR_LSB +: PARA_CMD_CBF_CR_WD]),
    .I_JOINT_ENABLED       (I_CMD_DATA[PARA_CMD_JOINT_ENABLED_LSB +: PARA_CMD_JOINT_ENABLED_WD]),
    .I_JOINT_SELECTED      (I_CMD_DATA[PARA_CMD_JOINT_SELECTED_LSB +: PARA_CMD_JOINT_SELECTED_WD]),
    .I_MTS_ALLOWED         (I_CMD_DATA[PARA_CMD_MTS_ALLOWED_LSB +: PARA_CMD_MTS_ALLOWED_WD]),
    .I_MTS_IDX             (I_CMD_DATA[PARA_CMD_MTS_IDX_LSB +: PARA_CMD_MTS_IDX_WD]),
    .O_GROUP_REQ_VALID     (w_sys_group_req_valid),
    .I_GROUP_REQ_READY     ((I_GROUP_REQ_READY && !r_read_pending && !r_flush_wait)),
    .O_GROUP_COMPONENT     (O_GROUP_COMPONENT),
    .O_GROUP_INDEX         (O_GROUP_INDEX),
    .O_GROUP_X             (O_GROUP_X),
    .O_GROUP_Y             (O_GROUP_Y),
    .O_GROUP_PRESCAN       (O_GROUP_PRESCAN),
    .I_GROUP_RSP_VALID     ((I_GROUP_RSP_VALID && r_read_pending && !r_flush_wait)),
    .O_GROUP_RSP_READY     (w_sys_group_rsp_ready),
    .I_GROUP_RSP_ERROR     ((I_GROUP_RSP_ERROR || w_tag_error)),
    .I_GROUP_RSP_COMPONENT (I_GROUP_RSP_COMPONENT),
    .I_GROUP_RSP_INDEX     (I_GROUP_RSP_INDEX),
    .I_GROUP_LEVELS        (I_GROUP_LEVELS),
    .I_GROUP_META_VALID    (I_GROUP_META_VALID),
    .I_GROUP_SIG_INC       (I_GROUP_SIG_INC),
    .I_GROUP_LEVEL_INC     (I_GROUP_LEVEL_INC),
    .I_GROUP_SUM_ABS       (I_GROUP_SUM_ABS),
    .O_SLICE_START_READY   (w_sys_start_ready),
    .O_INIT_DONE           (O_INIT_DONE),
    .O_CMD_READY           (O_CMD_READY),
    .O_CMD_DONE            (O_CMD_DONE),
    .O_SLICE_DONE_VALID    (w_sys_slice_done_valid),
    .O_SLICE_DONE_ID       (O_SLICE_DONE_ID),
    .O_SLICE_INVALID       (w_sys_invalid),
    .O_ABORT_ALL           (w_sys_abort_all),
    .O_BUSY                (w_sys_busy),
    .O_ERROR               (w_sys_error),
    .O_ERROR_CODE          (w_sys_error_code),
    .O_BYTE_VALID          (O_BYTE_VALID),
    .O_BYTE_DATA           (O_BYTE_DATA),
    .O_BYTE_LAST           (O_BYTE_LAST),
    .O_GROUP_CTU_ID        (O_GROUP_CTU_ID),
    .O_GROUP_CU_ID         (O_GROUP_CU_ID),
    .O_TRACE_DESC_ACCEPT   (O_TRACE_DESC_ACCEPT),
    .O_TRACE_DESC_RETIRE   (O_TRACE_DESC_RETIRE),
    .O_TRACE_DESC          (O_TRACE_DESC),
    .O_TRACE_OWNER         (O_TRACE_OWNER),
    .O_NEXT_ORDINAL        (O_NEXT_ORDINAL),
    .O_TRACE_BIN_ACCEPT    (O_TRACE_BIN_ACCEPT),
    .O_TRACE_BIN_VALUE     (O_TRACE_BIN_VALUE),
    .O_TRACE_BIN_MODE      (O_TRACE_BIN_MODE),
    .O_TRACE_BIN_CTX       (O_TRACE_BIN_CTX)
  );
endmodule: CABAC_TOP
