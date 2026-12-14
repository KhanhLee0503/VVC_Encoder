//-----------------------------------------------------------
// Description: Structural integration of the VVC regular-
// residual syntax controller and its three existing data-
// paths. The Coefficient Scan Engine is an external peer.
// All request/response and commit handshakes remain owned
// by the controller. This top adds no pipeline register,
// syntax FIFO, coefficient memory, or remainder buffer.
// Abort is distributed to every instantiated module.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_RESIDUAL_SYNTAX_TOP #(
  parameter PARA_DESC_DATA_WD  = 160,
  parameter PARA_DESC_INDEX_WD = 11
)(
  input  I_CLK,
  input  I_RESETN,
  input  I_ABORT,
  input  I_SCAN_TU_INFO_VALID,
  output logic                              O_SCAN_TU_INFO_READY,
  input  [PARA_DESC_DATA_WD-1:0]      I_SCAN_TU_DESCRIPTOR,
  input  I_SCAN_TU_CBF,
  input  [4:0]                        I_SCAN_LAST_X,
  input  [4:0]                        I_SCAN_LAST_Y,
  input  [5:0]                        I_SCAN_LAST_CG_SCAN_INDEX,
  input  I_SCAN_CG_INFO_VALID,
  output logic                              O_SCAN_CG_INFO_READY,
  input  [5:0]                        I_SCAN_CG_SCAN_INDEX,
  input  [2:0]                        I_SCAN_CG_X,
  input  [2:0]                        I_SCAN_CG_Y,
  input  I_SCAN_CG_HAS_NONZERO,
  input  I_SCAN_CG_IS_LAST_SIG,
  input  I_SCAN_CG_IS_DC,
  input  [3:0]                        I_SCAN_CG_START_SCAN_POS,
  output logic                              O_SCAN_COEFF_REQ_VALID,
  input  I_SCAN_COEFF_REQ_READY,
  output logic [3:0]                        O_SCAN_COEFF_SCAN_INDEX,
  input  I_SCAN_COEFF_VALID,
  output logic                              O_SCAN_COEFF_READY,
  input  [15:0]                       I_SCAN_COEFF_LEVEL,
  input  [4:0]                        I_SCAN_COEFF_X,
  input  [4:0]                        I_SCAN_COEFF_Y,
  input  [3:0]                        I_SCAN_COEFF_SCAN_INDEX,
  output logic                              O_SCAN_CG_DONE_VALID,
  input  I_SCAN_CG_DONE_READY,
  input  I_SCAN_TU_DONE_VALID,
  output logic                              O_SCAN_TU_DONE_READY,
  input  I_SCAN_ERROR,
  output logic                              O_SE_VALID,
  input  I_SE_READY,
  output logic [5:0]                        O_SE_TYPE,
  output logic [15:0]                       O_SE_VALUE,
  output logic [2:0]                        O_SE_CTX_FAMILY,
  output logic [5:0]                        O_SE_CTX_INC,
  output logic [1:0]                        O_SE_RICE_PARAM,
  output logic [15:0]                       O_SE_TU_ID,
  output logic [1:0]                        O_SE_COMPONENT,
  output logic [2:0]                        O_SE_TU_LOG2_W,
  output logic [2:0]                        O_SE_TU_LOG2_H,
  output logic [2:0]                        O_SE_ZO_LOG2_W,
  output logic [2:0]                        O_SE_ZO_LOG2_H,
  output logic [4:0]                        O_SE_LAST_X,
  output logic [4:0]                        O_SE_LAST_Y,
  output logic                              O_TU_DONE_VALID,
  input  I_TU_DONE_READY,
  output logic                              O_BUSY,
  output logic                              O_ERROR
);

  //---------------------------------------------------------
  // Internal ready/valid channels and metadata.
  //---------------------------------------------------------
  logic w_analysis_input_valid;
  logic w_analysis_input_ready;
  logic [15:0] w_analysis_input_level;
  logic [4:0] w_analysis_input_x;
  logic [4:0] w_analysis_input_y;
  logic [3:0] w_analysis_input_index;
  logic w_analysis_valid;
  logic w_analysis_ready;
  logic [15:0] w_analysis_abs_level;
  logic w_analysis_sign;
  logic w_analysis_sig;
  logic w_analysis_gt1;
  logic w_analysis_par;
  logic w_analysis_gt3;
  logic [2:0] w_analysis_base_level;
  logic [15:0] w_analysis_rem_candidate;
  logic [4:0] w_analysis_x;
  logic [4:0] w_analysis_y;
  logic [3:0] w_analysis_scan_index;
  logic w_ctx_tu_init_valid;
  logic w_ctx_tu_init_ready;
  logic [2:0] w_ctx_tu_log2_w;
  logic [2:0] w_ctx_tu_log2_h;
  logic [2:0] w_ctx_zo_log2_w;
  logic [2:0] w_ctx_zo_log2_h;
  logic [1:0] w_ctx_tu_component;
  logic w_ctx_req_valid;
  logic w_ctx_req_ready;
  logic [1:0] w_ctx_req_type;
  logic [4:0] w_ctx_req_x;
  logic [4:0] w_ctx_req_y;
  logic [2:0] w_ctx_req_cg_x;
  logic [2:0] w_ctx_req_cg_y;
  logic w_ctx_req_is_last;
  logic w_ctx_rsp_valid;
  logic w_ctx_rsp_ready;
  logic [1:0] w_ctx_rsp_type;
  logic [5:0] w_ctx_sig_inc;
  logic [5:0] w_ctx_gt1_inc;
  logic [5:0] w_ctx_par_inc;
  logic [5:0] w_ctx_gt3_inc;
  logic [1:0] w_ctx_sb_inc;
  logic [17:0] w_ctx_loc_sum_abs;
  logic w_commit_valid;
  logic w_commit_ready;
  logic [1:0] w_commit_type;
  logic [4:0] w_commit_x;
  logic [4:0] w_commit_y;
  logic [2:0] w_commit_cg_x;
  logic [2:0] w_commit_cg_y;
  logic [2:0] w_commit_partial;
  logic [15:0] w_commit_abs;
  logic w_commit_sb;
  logic w_ctx_error;
  logic w_rice_input_valid;
  logic w_rice_input_ready;
  logic w_rice_input_mode;
  logic [15:0] w_rice_input_abs_level;
  logic [15:0] w_rice_input_rem_candidate;
  logic [17:0] w_rice_input_loc_sum_abs;
  logic w_rice_valid;
  logic w_rice_ready;
  logic w_rice_mode;
  logic [1:0] w_rice_param;
  logic [15:0] w_rice_value;

  //---------------------------------------------------------
  // Residual syntax controller: owner of all coding order.
  //---------------------------------------------------------
  TQ_RESIDUAL_SYNTAX_CONTROLLER #(
    .PARA_DESC_DATA_WD (PARA_DESC_DATA_WD),
    .PARA_DESC_INDEX_WD(PARA_DESC_INDEX_WD)
  ) U_CONTROLLER (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_ABORT(I_ABORT),
    .I_SCAN_TU_INFO_VALID(I_SCAN_TU_INFO_VALID),
    .O_SCAN_TU_INFO_READY(O_SCAN_TU_INFO_READY),
    .I_SCAN_TU_DESCRIPTOR(I_SCAN_TU_DESCRIPTOR),
    .I_SCAN_TU_CBF(I_SCAN_TU_CBF),
    .I_SCAN_LAST_X(I_SCAN_LAST_X),
    .I_SCAN_LAST_Y(I_SCAN_LAST_Y),
    .I_SCAN_LAST_CG_SCAN_INDEX(I_SCAN_LAST_CG_SCAN_INDEX),
    .I_SCAN_CG_INFO_VALID(I_SCAN_CG_INFO_VALID),
    .O_SCAN_CG_INFO_READY(O_SCAN_CG_INFO_READY),
    .I_SCAN_CG_SCAN_INDEX(I_SCAN_CG_SCAN_INDEX),
    .I_SCAN_CG_X(I_SCAN_CG_X),
    .I_SCAN_CG_Y(I_SCAN_CG_Y),
    .I_SCAN_CG_HAS_NONZERO(I_SCAN_CG_HAS_NONZERO),
    .I_SCAN_CG_IS_LAST_SIG(I_SCAN_CG_IS_LAST_SIG),
    .I_SCAN_CG_IS_DC(I_SCAN_CG_IS_DC),
    .I_SCAN_CG_START_SCAN_POS(I_SCAN_CG_START_SCAN_POS),
    .O_SCAN_COEFF_REQ_VALID(O_SCAN_COEFF_REQ_VALID),
    .I_SCAN_COEFF_REQ_READY(I_SCAN_COEFF_REQ_READY),
    .O_SCAN_COEFF_SCAN_INDEX(O_SCAN_COEFF_SCAN_INDEX),
    .I_SCAN_COEFF_VALID(I_SCAN_COEFF_VALID),
    .O_SCAN_COEFF_READY(O_SCAN_COEFF_READY),
    .I_SCAN_COEFF_LEVEL(I_SCAN_COEFF_LEVEL),
    .I_SCAN_COEFF_X(I_SCAN_COEFF_X),
    .I_SCAN_COEFF_Y(I_SCAN_COEFF_Y),
    .I_SCAN_COEFF_SCAN_INDEX(I_SCAN_COEFF_SCAN_INDEX),
    .O_SCAN_CG_DONE_VALID(O_SCAN_CG_DONE_VALID),
    .I_SCAN_CG_DONE_READY(I_SCAN_CG_DONE_READY),
    .I_SCAN_TU_DONE_VALID(I_SCAN_TU_DONE_VALID),
    .O_SCAN_TU_DONE_READY(O_SCAN_TU_DONE_READY),
    .I_SCAN_ERROR(I_SCAN_ERROR),
    .O_ANALYSIS_INPUT_VALID(w_analysis_input_valid),
    .I_ANALYSIS_INPUT_READY(w_analysis_input_ready),
    .O_ANALYSIS_INPUT_LEVEL(w_analysis_input_level),
    .O_ANALYSIS_INPUT_X(w_analysis_input_x),
    .O_ANALYSIS_INPUT_Y(w_analysis_input_y),
    .O_ANALYSIS_INPUT_INDEX(w_analysis_input_index),
    .I_ANALYSIS_VALID(w_analysis_valid),
    .O_ANALYSIS_READY(w_analysis_ready),
    .I_ANALYSIS_ABS_LEVEL(w_analysis_abs_level),
    .I_ANALYSIS_SIGN(w_analysis_sign),
    .I_ANALYSIS_SIG(w_analysis_sig),
    .I_ANALYSIS_GT1(w_analysis_gt1),
    .I_ANALYSIS_PAR(w_analysis_par),
    .I_ANALYSIS_GT3(w_analysis_gt3),
    .I_ANALYSIS_BASE_LEVEL(w_analysis_base_level),
    .I_ANALYSIS_REM_CANDIDATE(w_analysis_rem_candidate),
    .I_ANALYSIS_X(w_analysis_x),
    .I_ANALYSIS_Y(w_analysis_y),
    .I_ANALYSIS_SCAN_INDEX(w_analysis_scan_index),
    .O_CTX_TU_INIT_VALID(w_ctx_tu_init_valid),
    .I_CTX_TU_INIT_READY(w_ctx_tu_init_ready),
    .O_CTX_TU_LOG2_W(w_ctx_tu_log2_w),
    .O_CTX_TU_LOG2_H(w_ctx_tu_log2_h),
    .O_CTX_ZO_LOG2_W(w_ctx_zo_log2_w),
    .O_CTX_ZO_LOG2_H(w_ctx_zo_log2_h),
    .O_CTX_TU_COMPONENT(w_ctx_tu_component),
    .O_CTX_REQ_VALID(w_ctx_req_valid),
    .I_CTX_REQ_READY(w_ctx_req_ready),
    .O_CTX_REQ_TYPE(w_ctx_req_type),
    .O_CTX_REQ_X(w_ctx_req_x),
    .O_CTX_REQ_Y(w_ctx_req_y),
    .O_CTX_REQ_CG_X(w_ctx_req_cg_x),
    .O_CTX_REQ_CG_Y(w_ctx_req_cg_y),
    .O_CTX_REQ_IS_LAST(w_ctx_req_is_last),
    .I_CTX_RSP_VALID(w_ctx_rsp_valid),
    .O_CTX_RSP_READY(w_ctx_rsp_ready),
    .I_CTX_RSP_TYPE(w_ctx_rsp_type),
    .I_CTX_SIG_INC(w_ctx_sig_inc),
    .I_CTX_GT1_INC(w_ctx_gt1_inc),
    .I_CTX_PAR_INC(w_ctx_par_inc),
    .I_CTX_GT3_INC(w_ctx_gt3_inc),
    .I_CTX_SB_INC(w_ctx_sb_inc),
    .I_CTX_LOC_SUM_ABS(w_ctx_loc_sum_abs),
    .O_COMMIT_VALID(w_commit_valid),
    .I_COMMIT_READY(w_commit_ready),
    .O_COMMIT_TYPE(w_commit_type),
    .O_COMMIT_X(w_commit_x),
    .O_COMMIT_Y(w_commit_y),
    .O_COMMIT_CG_X(w_commit_cg_x),
    .O_COMMIT_CG_Y(w_commit_cg_y),
    .O_COMMIT_PARTIAL(w_commit_partial),
    .O_COMMIT_ABS(w_commit_abs),
    .O_COMMIT_SB(w_commit_sb),
    .I_CTX_ERROR(w_ctx_error),
    .O_RICE_INPUT_VALID(w_rice_input_valid),
    .I_RICE_INPUT_READY(w_rice_input_ready),
    .O_RICE_INPUT_MODE(w_rice_input_mode),
    .O_RICE_INPUT_ABS_LEVEL(w_rice_input_abs_level),
    .O_RICE_INPUT_REM_CANDIDATE(w_rice_input_rem_candidate),
    .O_RICE_INPUT_LOC_SUM_ABS(w_rice_input_loc_sum_abs),
    .I_RICE_VALID(w_rice_valid),
    .O_RICE_READY(w_rice_ready),
    .I_RICE_MODE(w_rice_mode),
    .I_RICE_PARAM(w_rice_param),
    .I_RICE_VALUE(w_rice_value),
    .O_SE_VALID(O_SE_VALID),
    .I_SE_READY(I_SE_READY),
    .O_SE_TYPE(O_SE_TYPE),
    .O_SE_VALUE(O_SE_VALUE),
    .O_SE_CTX_FAMILY(O_SE_CTX_FAMILY),
    .O_SE_CTX_INC(O_SE_CTX_INC),
    .O_SE_RICE_PARAM(O_SE_RICE_PARAM),
    .O_SE_TU_ID(O_SE_TU_ID),
    .O_SE_COMPONENT(O_SE_COMPONENT),
    .O_SE_TU_LOG2_W(O_SE_TU_LOG2_W),
    .O_SE_TU_LOG2_H(O_SE_TU_LOG2_H),
    .O_SE_ZO_LOG2_W(O_SE_ZO_LOG2_W),
    .O_SE_ZO_LOG2_H(O_SE_ZO_LOG2_H),
    .O_SE_LAST_X(O_SE_LAST_X),
    .O_SE_LAST_Y(O_SE_LAST_Y),
    .O_TU_DONE_VALID(O_TU_DONE_VALID),
    .I_TU_DONE_READY(I_TU_DONE_READY),
    .O_BUSY(O_BUSY),
    .O_ERROR(O_ERROR)
  );

  //---------------------------------------------------------
  // Coefficient level analyzer: one held result.
  //---------------------------------------------------------
  TQ_COEFF_LEVEL_ANALYZER U_ANALYZER (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_ABORT(I_ABORT),
    .I_COEFF_VALID(w_analysis_input_valid),
    .O_COEFF_READY(w_analysis_input_ready),
    .I_COEFF_LEVEL(w_analysis_input_level),
    .I_COEFF_X(w_analysis_input_x),
    .I_COEFF_Y(w_analysis_input_y),
    .I_COEFF_SCAN_INDEX(w_analysis_input_index),
    .O_ANALYSIS_VALID(w_analysis_valid),
    .I_ANALYSIS_READY(w_analysis_ready),
    .O_ANALYSIS_ABS_LEVEL(w_analysis_abs_level),
    .O_ANALYSIS_SIGN(w_analysis_sign),
    .O_ANALYSIS_SIG(w_analysis_sig),
    .O_ANALYSIS_GT1(w_analysis_gt1),
    .O_ANALYSIS_PAR(w_analysis_par),
    .O_ANALYSIS_GT3(w_analysis_gt3),
    .O_ANALYSIS_BASE_LEVEL(w_analysis_base_level),
    .O_ANALYSIS_REM_CANDIDATE(w_analysis_rem_candidate),
    .O_ANALYSIS_X(w_analysis_x),
    .O_ANALYSIS_Y(w_analysis_y),
    .O_ANALYSIS_SCAN_INDEX(w_analysis_scan_index)
  );

  //---------------------------------------------------------
  // TU-wide context and neighbor memory.
  //---------------------------------------------------------
  TQ_COEFF_CONTEXT_DERIVER U_CONTEXT (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_ABORT(I_ABORT),
    .I_TU_INIT_VALID(w_ctx_tu_init_valid),
    .O_TU_INIT_READY(w_ctx_tu_init_ready),
    .I_TU_LOG2_W(w_ctx_tu_log2_w),
    .I_TU_LOG2_H(w_ctx_tu_log2_h),
    .I_TU_ZO_LOG2_W(w_ctx_zo_log2_w),
    .I_TU_ZO_LOG2_H(w_ctx_zo_log2_h),
    .I_TU_COMPONENT(w_ctx_tu_component),
    .I_CTX_REQ_VALID(w_ctx_req_valid),
    .O_CTX_REQ_READY(w_ctx_req_ready),
    .I_CTX_REQ_TYPE(w_ctx_req_type),
    .I_CTX_REQ_X(w_ctx_req_x),
    .I_CTX_REQ_Y(w_ctx_req_y),
    .I_CTX_REQ_CG_X(w_ctx_req_cg_x),
    .I_CTX_REQ_CG_Y(w_ctx_req_cg_y),
    .I_CTX_REQ_IS_LAST(w_ctx_req_is_last),
    .O_CTX_RSP_VALID(w_ctx_rsp_valid),
    .I_CTX_RSP_READY(w_ctx_rsp_ready),
    .O_CTX_RSP_TYPE(w_ctx_rsp_type),
    .O_CTX_SIG_INC(w_ctx_sig_inc),
    .O_CTX_GT1_INC(w_ctx_gt1_inc),
    .O_CTX_PAR_INC(w_ctx_par_inc),
    .O_CTX_GT3_INC(w_ctx_gt3_inc),
    .O_CTX_SB_INC(w_ctx_sb_inc),
    .O_LOC_SUM_PARTIAL(),
    .O_LOC_NUM_SIG(),
    .O_LOC_SUM_ABS(w_ctx_loc_sum_abs),
    .I_COMMIT_VALID(w_commit_valid),
    .O_COMMIT_READY(w_commit_ready),
    .I_COMMIT_TYPE(w_commit_type),
    .I_COMMIT_X(w_commit_x),
    .I_COMMIT_Y(w_commit_y),
    .I_COMMIT_CG_X(w_commit_cg_x),
    .I_COMMIT_CG_Y(w_commit_cg_y),
    .I_COMMIT_PARTIAL(w_commit_partial),
    .I_COMMIT_ABS(w_commit_abs),
    .I_COMMIT_SB(w_commit_sb),
    .O_ERROR(w_ctx_error)
  );

  //---------------------------------------------------------
  // Rice parameter and bypass-level mapping.
  //---------------------------------------------------------
  TQ_COEFF_RICE_DERIVER U_RICE (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_ABORT(I_ABORT),
    .I_RICE_VALID(w_rice_input_valid),
    .O_RICE_READY(w_rice_input_ready),
    .I_RICE_MODE(w_rice_input_mode),
    .I_ABS_LEVEL(w_rice_input_abs_level),
    .I_REM_CANDIDATE(w_rice_input_rem_candidate),
    .I_LOC_SUM_ABS(w_rice_input_loc_sum_abs),
    .O_RICE_VALID(w_rice_valid),
    .I_RICE_READY(w_rice_ready),
    .O_RICE_MODE(w_rice_mode),
    .O_RICE_PARAM(w_rice_param),
    .O_RICE_VALUE(w_rice_value)
  );

endmodule: TQ_RESIDUAL_SYNTAX_TOP
