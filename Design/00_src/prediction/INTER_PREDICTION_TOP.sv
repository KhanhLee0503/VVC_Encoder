//-----------------------------------------------------------
// Description: Integrate integer and fractional motion estimation, compensation, and motion coding.
//-----------------------------------------------------------
// RTL-15D: structural integration; fixed 1920x1080, 10-bit 4:2:0.
// One CU at a time. Original CTU stream and abstract reference service.
`timescale 1ns/1ps

module INTER_PREDICTION_TOP (
  input                       I_CLK,
  input                       I_RESETN,
  input                       I_PIC_START_VALID,
  input                       I_PIC_INTER_ENABLE,
  input               [15:0]  I_PIC_REF_ID,
  input                       I_CTU_START_VALID,
  input               [3:0]   I_CTU_COL,
  input               [3:0]   I_CTU_ROW,
  input                       I_CTU_LOAD_ORIG,
  input                       I_CTU_END_VALID,
  input                       I_CTU_DONE_READY,
  input                       I_JOB_VALID,
  input               [15:0]  I_JOB_ID,
  input               [15:0]  I_CU_X,
  input               [15:0]  I_CU_Y,
  input               [5:0]   I_CU_W,
  input               [5:0]   I_CU_H,
  input                       I_JOB_TRIAL_INTER,
  input                       I_TRIAL_READY,
  input                       I_PRED_DONE_READY,
  input                       I_PRED_CMD_VALID,
  input               [1:0]   I_PRED_CMD_COMP,
  input                       I_PRED_RELEASE_VALID,
  input               [15:0]  I_PRED_RELEASE_ID,
  input                       I_FINAL_VALID,
  input               [15:0]  I_FINAL_CU_ID,
  input                       I_FINAL_IS_INTER,
  input                       I_RETIRE_READY,
  output logic                O_PIC_START_READY,
  output logic                O_CTU_START_READY,
  output logic                O_CTU_END_READY,
  output logic                O_CTU_DONE_VALID,
  output logic                O_LAST_CTU,
  output logic                O_JOB_READY,
  output logic                O_TRIAL_VALID,
  output logic        [15:0]  O_TRIAL_CU_ID,
  output logic                O_TRIAL_MVP_L0_FLAG,
  output logic signed [16:0]  O_TRIAL_MVD_X,
  output logic signed [16:0]  O_TRIAL_MVD_Y,
  output logic signed [17:0]  O_TRIAL_MV_X,
  output logic signed [17:0]  O_TRIAL_MV_Y,
  output logic                O_PRED_DONE_VALID,
  output logic        [15:0]  O_PRED_DONE_ID,
  output logic                O_PRED_CMD_READY,
  output logic                O_PRED_RELEASE_READY,
  output logic                O_FINAL_READY,
  output logic                O_RETIRE_VALID,
  output logic        [15:0]  O_RETIRE_CU_ID,
  output logic                O_RETIRE_IS_INTER,
  output logic                O_RETIRE_MVP_L0_FLAG,
  output logic signed [16:0]  O_RETIRE_MVD_X,
  output logic signed [16:0]  O_RETIRE_MVD_Y,
  output logic signed [17:0]  O_RETIRE_MV_X,
  output logic signed [17:0]  O_RETIRE_MV_Y,
  output logic                O_CU_IDLE,
  output logic                O_ERROR,
  output logic        [3:0]   O_ERROR_CODE,
  input                       I_ORIG_VALID,
  output logic                O_ORIG_READY,
  input               [6:0]   I_ORIG_X,
  input               [6:0]   I_ORIG_Y,
  input               [79:0]  I_ORIG_DATA,
  output logic                O_REF_REQ_VALID,
  input                       I_REF_REQ_READY,
  output logic        [1:0]   O_REF_COMP_ID,
  output logic        [15:0]  O_REF_PIC_ID,
  output logic        [255:0] O_REF_X,
  output logic        [15:0]  O_REF_Y,
  output logic        [15:0]  O_REF_MASK,
  input                       I_REF_RSP_VALID,
  output logic                O_REF_RSP_READY,
  input               [159:0] I_REF_RSP_DATA,
  input                       I_REF_RSP_ERROR,
  input                       I_PRED_READY,
  output logic                O_PRED_VALID,
  output logic        [79:0]  O_PRED_DATA,
  output logic        [1:0]   O_PRED_COMP,
  output logic        [4:0]   O_PRED_X,
  output logic        [4:0]   O_PRED_Y,
  output logic        [7:0]   O_PRED_MASK,
  output logic                O_PRED_LAST,
  output logic                O_DBG_IME_BUSY,
  output logic                O_DBG_FME_BUSY,
  output logic                O_DBG_MC_BUSY,
  output logic                O_DBG_PRE_IDLE,
  output logic                O_DBG_FETCH_IDLE,
  output logic                O_DBG_DIST_IDLE,
  output logic                O_DBG_AMVP_IDLE,
  output logic                O_DBG_AMVP_MEMORY_IDLE,
  output logic                O_DBG_IME_ERROR,
  output logic        [2:0]   O_DBG_PRE_ERROR_CODE,
  output logic        [1:0]   O_DBG_FETCH_ERROR_CODE,
  output logic        [2:0]   O_DBG_DIST_ERROR_CODE,
  output logic        [3:0]   O_DBG_AMVP_ERROR_CODE,
  output logic        [1:0]   O_DBG_FETCH_OWNER,
  output logic        [2:0]   O_DBG_HMVP_COUNT,
  output logic        [10:0]  O_DBG_IME_ACCEPTED_COUNT,
  output logic        [31:0]  O_DBG_BEST_SAD,
  output logic signed [5:0]   O_DBG_BEST_MV_X,
  output logic signed [5:0]   O_DBG_BEST_MV_Y,
  output logic        [2:0]   O_DBG_FME_STATUS,
  output logic                O_DBG_FME_FALLBACK,
  output logic                O_DBG_FME_VALID,
  output logic                O_DBG_FME_READY
);

  logic                w_ctrl_amvp_pic_start_valid;
  logic                w_ctrl_amvp_ctu_start_valid;
  logic                w_ctrl_amvp_ctu_end_valid;
  logic                w_ctrl_amvp_ctu_done_ready;
  logic                w_ctrl_amvp_job_valid;
  logic                w_ctrl_amvp_trial_ready;
  logic                w_ctrl_amvp_final_valid;
  logic                w_ctrl_amvp_final_is_inter;
  logic                w_ctrl_amvp_retire_ready;
  logic                w_amvp_pic_start_ready;
  logic                w_amvp_ctu_start_ready;
  logic                w_amvp_ctu_end_ready;
  logic                w_amvp_ctu_done_valid;
  logic                w_amvp_last_ctu;
  logic                w_amvp_job_ready;
  logic                w_amvp_trial_valid;
  logic        [15:0]  w_amvp_trial_cu_id;
  logic                w_amvp_trial_mvp_l0_flag;
  logic signed [16:0]  w_amvp_trial_mvd_x;
  logic signed [16:0]  w_amvp_trial_mvd_y;
  logic signed [17:0]  w_amvp_trial_mv_x;
  logic signed [17:0]  w_amvp_trial_mv_y;
  logic                w_amvp_final_ready;
  logic                w_amvp_retire_valid;
  logic        [15:0]  w_amvp_retire_cu_id;
  logic                w_amvp_retire_is_inter;
  logic                w_amvp_retire_mvp_l0_flag;
  logic signed [16:0]  w_amvp_retire_mvd_x;
  logic signed [16:0]  w_amvp_retire_mvd_y;
  logic signed [17:0]  w_amvp_retire_mv_x;
  logic signed [17:0]  w_amvp_retire_mv_y;
  logic                w_amvp_cu_idle;
  logic                w_amvp_memory_idle;
  logic                w_amvp_error;
  logic                w_ctrl_pre_ctu_start_valid;
  logic                w_ctrl_pre_ctu_end_valid;
  logic                w_ctrl_pre_job_valid;
  logic                w_pre_ctu_start_ready;
  logic                w_pre_ctu_end_ready;
  logic                w_pre_job_ready;
  logic                w_pre_idle;
  logic                w_pre_error;
  logic                w_ctrl_mc_pred_done_ready;
  logic                w_ctrl_mc_pred_cmd_valid;
  logic        [1:0]   w_ctrl_mc_pred_cmd_comp;
  logic                w_ctrl_mc_pred_release;
  logic                w_mc_mc_pred_done_valid;
  logic        [15:0]  w_mc_mc_job_id;
  logic                w_mc_mc_busy;
  logic                w_mc_pred_cmd_ready;
  logic                w_mc_mc_pred_release_ready;
  logic                w_ime_busy;
  logic                w_ime_error;
  logic                w_fme_busy;
  logic                w_fme_result_valid;
  logic                w_dist_result_ready;
  logic        [15:0]  w_fme_result_job_id;
  logic signed [15:0]  w_fme_final_mv_x_q4;
  logic signed [15:0]  w_fme_final_mv_y_q4;
  logic                w_dist_idle;
  logic                w_dist_done;
  logic                w_dist_error;
  logic                w_ctrl_dist_accept_enable;
  logic                w_arb_idle;
  logic                w_arb_error;
  logic        [15:0]  w_ctrl_ctx_cu_id;
  logic        [15:0]  w_ctrl_ctx_cu_x;
  logic        [15:0]  w_ctrl_ctx_cu_y;
  logic        [5:0]   w_ctrl_ctx_cu_w;
  logic        [5:0]   w_ctrl_ctx_cu_h;
  logic                w_ctrl_ctx_trial_inter;
  logic        [3:0]   w_ctrl_ctx_ctu_col;
  logic        [3:0]   w_ctrl_ctx_ctu_row;
  logic        [15:0]  w_ctrl_ctx_ref_pic_id;
  logic                w_ctrl_ctx_ctu_load_orig;
  logic                w_ime_job_ready;
  logic                w_pre_ime_job_valid;
  logic        [15:0]  w_pre_ime_job_id;
  logic        [15:0]  w_pre_ime_job_cu_x;
  logic        [15:0]  w_pre_ime_job_cu_y;
  logic        [6:0]   w_pre_ime_job_cu_local_x;
  logic        [6:0]   w_pre_ime_job_cu_local_y;
  logic        [5:0]   w_pre_ime_job_cu_w;
  logic        [5:0]   w_pre_ime_job_cu_h;
  logic        [15:0]  w_pre_ime_frame_width;
  logic        [15:0]  w_pre_ime_frame_height;
  logic                w_pre_ime_ctu_ready;
  logic                w_pre_ime_ctu_write_req;
  logic        [6:0]   w_pre_ime_ctu_write_x;
  logic        [6:0]   w_pre_ime_ctu_write_y;
  logic        [79:0]  w_pre_ime_ctu_write_data;
  logic                w_pre_ime_window_ready;
  logic                w_pre_ime_window_write_req;
  logic        [5:0]   w_pre_ime_window_write_x;
  logic        [5:0]   w_pre_ime_window_write_y;
  logic        [79:0]  w_pre_ime_window_write_data;
  logic                w_pre_fetch_valid;
  logic                w_arb_ime_fetch_ready;
  logic        [1:0]   w_pre_fetch_comp_id;
  logic        [15:0]  w_pre_fetch_ref_pic_id;
  logic        [255:0] w_pre_fetch_x;
  logic        [15:0]  w_pre_fetch_y;
  logic        [15:0]  w_pre_fetch_mask;
  logic                w_arb_ime_fetch_rsp_valid;
  logic                w_pre_fetch_rsp_ready;
  logic        [159:0] w_arb_ime_fetch_rsp_data;
  logic                w_arb_ime_fetch_rsp_error;
  logic                w_mc_fetch_valid;
  logic                w_arb_mc_fetch_ready;
  logic        [1:0]   w_mc_fetch_comp_id;
  logic        [15:0]  w_mc_fetch_ref_pic_id;
  logic        [255:0] w_mc_fetch_x;
  logic        [15:0]  w_mc_fetch_y;
  logic        [15:0]  w_mc_fetch_mask;
  logic                w_arb_mc_fetch_rsp_valid;
  logic                w_mc_fetch_rsp_ready;
  logic        [159:0] w_arb_mc_fetch_rsp_data;
  logic                w_ime_fme_valid;
  logic        [15:0]  w_ime_fme_job_id;
  logic signed [5:0]   w_ime_best_mv_x;
  logic signed [5:0]   w_ime_best_mv_y;
  logic        [10:0]  w_ime_best_addr;
  logic        [31:0]  w_ime_best_sad;
  logic        [255:0] w_ime_neighbor_sad;
  logic        [7:0]   w_ime_neighbor_valid;
  logic                w_fme_fme_ready;
  logic signed [5:0]   w_fme_result_best_mv_x;
  logic signed [5:0]   w_fme_result_best_mv_y;
  logic        [10:0]  w_fme_result_best_addr;
  logic signed [15:0]  w_fme_offset_x_q4;
  logic signed [15:0]  w_fme_offset_y_q4;
  logic                w_fme_fallback;
  logic        [2:0]   w_fme_status;
  logic                w_fme_input_error;
  logic                w_fme_missing_neighbor;
  logic                w_fme_quant_contract_error;
  logic                w_dist_mc_req_valid;
  logic        [15:0]  w_dist_mc_job_id;
  logic                w_mc_mc_req_ready;
  logic signed [15:0]  w_dist_mc_mv_x_q4;
  logic signed [15:0]  w_dist_mc_mv_y_q4;
  logic                w_dist_amvp_fme_valid;
  logic        [15:0]  w_dist_amvp_fme_cu_id;
  logic signed [17:0]  w_dist_amvp_fme_mv_x;
  logic signed [17:0]  w_dist_amvp_fme_mv_y;
  logic                w_amvp_fme_ready;
  logic        [2:0]   w_pre_error_code;
  logic        [1:0]   w_arb_error_code;
  logic        [2:0]   w_dist_error_code;
  logic        [3:0]   w_amvp_error_code;
  logic        [1:0]   w_arb_owner;
  logic        [2:0]   w_amvp_hmvp_count;
  logic        [10:0]  w_ime_debug_accepted_count;

  // Observation only; never participates in scheduling.
  assign O_DBG_IME_BUSY           = w_ime_busy;
  assign O_DBG_FME_BUSY           = w_fme_busy;
  assign O_DBG_MC_BUSY            = w_mc_mc_busy;
  assign O_DBG_PRE_IDLE           = w_pre_idle;
  assign O_DBG_FETCH_IDLE         = w_arb_idle;
  assign O_DBG_DIST_IDLE          = w_dist_idle;
  assign O_DBG_AMVP_IDLE          = w_amvp_cu_idle;
  assign O_DBG_AMVP_MEMORY_IDLE   = w_amvp_memory_idle;
  assign O_DBG_IME_ERROR          = w_ime_error;
  assign O_DBG_PRE_ERROR_CODE     = w_pre_error_code;
  assign O_DBG_FETCH_ERROR_CODE   = w_arb_error_code;
  assign O_DBG_DIST_ERROR_CODE    = w_dist_error_code;
  assign O_DBG_AMVP_ERROR_CODE    = w_amvp_error_code;
  assign O_DBG_FETCH_OWNER        = w_arb_owner;
  assign O_DBG_HMVP_COUNT         = w_amvp_hmvp_count;
  assign O_DBG_IME_ACCEPTED_COUNT = w_ime_debug_accepted_count;
  assign O_DBG_BEST_SAD           = w_ime_best_sad;
  assign O_DBG_BEST_MV_X          = w_ime_best_mv_x;
  assign O_DBG_BEST_MV_Y          = w_ime_best_mv_y;
  assign O_DBG_FME_STATUS         = w_fme_status;
  assign O_DBG_FME_FALLBACK       = w_fme_fallback;
  assign O_DBG_FME_VALID          = w_fme_result_valid;
  assign O_DBG_FME_READY          = w_dist_result_ready;

  INTER_PREDICTION_CTRL U_INTER_PREDICTION_CTRL (
    .I_CLK                     (I_CLK),
    .I_RESETN                  (I_RESETN),
    .I_PIC_START_VALID         (I_PIC_START_VALID),
    .I_PIC_INTER_ENABLE        (I_PIC_INTER_ENABLE),
    .I_PIC_REF_ID              (I_PIC_REF_ID),
    .I_CTU_START_VALID         (I_CTU_START_VALID),
    .I_CTU_COL                 (I_CTU_COL),
    .I_CTU_ROW                 (I_CTU_ROW),
    .I_CTU_LOAD_ORIG           (I_CTU_LOAD_ORIG),
    .I_CTU_END_VALID           (I_CTU_END_VALID),
    .I_CTU_DONE_READY          (I_CTU_DONE_READY),
    .I_JOB_VALID               (I_JOB_VALID),
    .I_JOB_ID                  (I_JOB_ID),
    .I_CU_X                    (I_CU_X),
    .I_CU_Y                    (I_CU_Y),
    .I_CU_W                    (I_CU_W),
    .I_CU_H                    (I_CU_H),
    .I_JOB_TRIAL_INTER         (I_JOB_TRIAL_INTER),
    .I_TRIAL_READY             (I_TRIAL_READY),
    .I_PRED_DONE_READY         (I_PRED_DONE_READY),
    .I_PRED_CMD_VALID          (I_PRED_CMD_VALID),
    .I_PRED_CMD_COMP           (I_PRED_CMD_COMP),
    .I_PRED_RELEASE_VALID      (I_PRED_RELEASE_VALID),
    .I_PRED_RELEASE_ID         (I_PRED_RELEASE_ID),
    .I_FINAL_VALID             (I_FINAL_VALID),
    .I_FINAL_CU_ID             (I_FINAL_CU_ID),
    .I_FINAL_IS_INTER          (I_FINAL_IS_INTER),
    .I_RETIRE_READY            (I_RETIRE_READY),
    .O_PIC_START_READY         (O_PIC_START_READY),
    .O_CTU_START_READY         (O_CTU_START_READY),
    .O_CTU_END_READY           (O_CTU_END_READY),
    .O_CTU_DONE_VALID          (O_CTU_DONE_VALID),
    .O_LAST_CTU                (O_LAST_CTU),
    .O_JOB_READY               (O_JOB_READY),
    .O_TRIAL_VALID             (O_TRIAL_VALID),
    .O_TRIAL_CU_ID             (O_TRIAL_CU_ID),
    .O_TRIAL_MVP_L0_FLAG       (O_TRIAL_MVP_L0_FLAG),
    .O_TRIAL_MVD_X             (O_TRIAL_MVD_X),
    .O_TRIAL_MVD_Y             (O_TRIAL_MVD_Y),
    .O_TRIAL_MV_X              (O_TRIAL_MV_X),
    .O_TRIAL_MV_Y              (O_TRIAL_MV_Y),
    .O_PRED_DONE_VALID         (O_PRED_DONE_VALID),
    .O_PRED_DONE_ID            (O_PRED_DONE_ID),
    .O_PRED_CMD_READY          (O_PRED_CMD_READY),
    .O_PRED_RELEASE_READY      (O_PRED_RELEASE_READY),
    .O_FINAL_READY             (O_FINAL_READY),
    .O_RETIRE_VALID            (O_RETIRE_VALID),
    .O_RETIRE_CU_ID            (O_RETIRE_CU_ID),
    .O_RETIRE_IS_INTER         (O_RETIRE_IS_INTER),
    .O_RETIRE_MVP_L0_FLAG      (O_RETIRE_MVP_L0_FLAG),
    .O_RETIRE_MVD_X            (O_RETIRE_MVD_X),
    .O_RETIRE_MVD_Y            (O_RETIRE_MVD_Y),
    .O_RETIRE_MV_X             (O_RETIRE_MV_X),
    .O_RETIRE_MV_Y             (O_RETIRE_MV_Y),
    .O_CU_IDLE                 (O_CU_IDLE),
    .O_ERROR                   (O_ERROR),
    .O_ERROR_CODE              (O_ERROR_CODE),
    .O_CTX_CU_ID               (w_ctrl_ctx_cu_id),
    .O_CTX_CU_X                (w_ctrl_ctx_cu_x),
    .O_CTX_CU_Y                (w_ctrl_ctx_cu_y),
    .O_CTX_CU_W                (w_ctrl_ctx_cu_w),
    .O_CTX_CU_H                (w_ctrl_ctx_cu_h),
    .O_CTX_REF_PIC_ID          (w_ctrl_ctx_ref_pic_id),
    .O_CTX_TRIAL_INTER         (w_ctrl_ctx_trial_inter),
    .O_CTX_CTU_COL             (w_ctrl_ctx_ctu_col),
    .O_CTX_CTU_ROW             (w_ctrl_ctx_ctu_row),
    .O_CTX_CTU_LOAD_ORIG       (w_ctrl_ctx_ctu_load_orig),
    .O_AMVP_PIC_START_VALID    (w_ctrl_amvp_pic_start_valid),
    .O_AMVP_CTU_START_VALID    (w_ctrl_amvp_ctu_start_valid),
    .O_AMVP_CTU_END_VALID      (w_ctrl_amvp_ctu_end_valid),
    .O_AMVP_CTU_DONE_READY     (w_ctrl_amvp_ctu_done_ready),
    .O_AMVP_JOB_VALID          (w_ctrl_amvp_job_valid),
    .O_AMVP_TRIAL_READY        (w_ctrl_amvp_trial_ready),
    .O_AMVP_FINAL_VALID        (w_ctrl_amvp_final_valid),
    .O_AMVP_FINAL_IS_INTER     (w_ctrl_amvp_final_is_inter),
    .O_AMVP_RETIRE_READY       (w_ctrl_amvp_retire_ready),
    .I_AMVP_PIC_START_READY    (w_amvp_pic_start_ready),
    .I_AMVP_CTU_START_READY    (w_amvp_ctu_start_ready),
    .I_AMVP_CTU_END_READY      (w_amvp_ctu_end_ready),
    .I_AMVP_CTU_DONE_VALID     (w_amvp_ctu_done_valid),
    .I_AMVP_LAST_CTU           (w_amvp_last_ctu),
    .I_AMVP_JOB_READY          (w_amvp_job_ready),
    .I_AMVP_TRIAL_VALID        (w_amvp_trial_valid),
    .I_AMVP_TRIAL_CU_ID        (w_amvp_trial_cu_id),
    .I_AMVP_TRIAL_MVP_L0_FLAG  (w_amvp_trial_mvp_l0_flag),
    .I_AMVP_TRIAL_MVD_X        (w_amvp_trial_mvd_x),
    .I_AMVP_TRIAL_MVD_Y        (w_amvp_trial_mvd_y),
    .I_AMVP_TRIAL_MV_X         (w_amvp_trial_mv_x),
    .I_AMVP_TRIAL_MV_Y         (w_amvp_trial_mv_y),
    .I_AMVP_FINAL_READY        (w_amvp_final_ready),
    .I_AMVP_RETIRE_VALID       (w_amvp_retire_valid),
    .I_AMVP_RETIRE_CU_ID       (w_amvp_retire_cu_id),
    .I_AMVP_RETIRE_IS_INTER    (w_amvp_retire_is_inter),
    .I_AMVP_RETIRE_MVP_L0_FLAG (w_amvp_retire_mvp_l0_flag),
    .I_AMVP_RETIRE_MVD_X       (w_amvp_retire_mvd_x),
    .I_AMVP_RETIRE_MVD_Y       (w_amvp_retire_mvd_y),
    .I_AMVP_RETIRE_MV_X        (w_amvp_retire_mv_x),
    .I_AMVP_RETIRE_MV_Y        (w_amvp_retire_mv_y),
    .I_AMVP_CU_IDLE            (w_amvp_cu_idle),
    .I_AMVP_MEMORY_IDLE        (w_amvp_memory_idle),
    .I_AMVP_ERROR              (w_amvp_error),
    .O_PRE_CTU_START_VALID     (w_ctrl_pre_ctu_start_valid),
    .O_PRE_CTU_END_VALID       (w_ctrl_pre_ctu_end_valid),
    .O_PRE_JOB_VALID           (w_ctrl_pre_job_valid),
    .O_DIST_ACCEPT_ENABLE      (w_ctrl_dist_accept_enable),
    .I_PRE_CTU_START_READY     (w_pre_ctu_start_ready),
    .I_PRE_CTU_END_READY       (w_pre_ctu_end_ready),
    .I_PRE_JOB_READY           (w_pre_job_ready),
    .I_PRE_IDLE                (w_pre_idle),
    .I_PRE_ERROR               (w_pre_error),
    .I_IME_BUSY                (w_ime_busy),
    .I_IME_ERROR               (w_ime_error),
    .I_FME_BUSY                (w_fme_busy),
    .I_FME_RESULT_VALID        (w_fme_result_valid),
    .I_FME_RESULT_READY        (w_dist_result_ready),
    .I_FME_RESULT_JOB_ID       (w_fme_result_job_id),
    .I_FME_FINAL_MV_X          (w_fme_final_mv_x_q4),
    .I_FME_FINAL_MV_Y          (w_fme_final_mv_y_q4),
    .I_DIST_IDLE               (w_dist_idle),
    .I_DIST_DONE               (w_dist_done),
    .I_DIST_ERROR              (w_dist_error),
    .I_FETCH_IDLE              (w_arb_idle),
    .I_FETCH_ERROR             (w_arb_error),
    .O_MC_PRED_DONE_READY      (w_ctrl_mc_pred_done_ready),
    .O_MC_PRED_CMD_VALID       (w_ctrl_mc_pred_cmd_valid),
    .O_MC_PRED_CMD_COMP        (w_ctrl_mc_pred_cmd_comp),
    .O_MC_PRED_RELEASE         (w_ctrl_mc_pred_release),
    .I_MC_PRED_DONE_VALID      (w_mc_mc_pred_done_valid),
    .I_MC_JOB_ID               (w_mc_mc_job_id),
    .I_MC_BUSY                 (w_mc_mc_busy),
    .I_MC_PRED_CMD_READY       (w_mc_pred_cmd_ready),
    .I_MC_PRED_RELEASE_READY   (w_mc_mc_pred_release_ready)
  );

  INTER_IME_PRELOAD_CTRL U_INTER_IME_PRELOAD_CTRL (
    .I_CLK                   (I_CLK),
    .I_RESETN                (I_RESETN),
    .I_CTU_START_VALID       (w_ctrl_pre_ctu_start_valid),
    .O_CTU_START_READY       (w_pre_ctu_start_ready),
    .I_CTU_COL               (w_ctrl_ctx_ctu_col),
    .I_CTU_ROW               (w_ctrl_ctx_ctu_row),
    .I_CTU_LOAD_ORIG         (w_ctrl_ctx_ctu_load_orig),
    .I_CTU_END_VALID         (w_ctrl_pre_ctu_end_valid),
    .O_CTU_END_READY         (w_pre_ctu_end_ready),
    .I_ORIG_VALID            (I_ORIG_VALID),
    .O_ORIG_READY            (O_ORIG_READY),
    .I_ORIG_X                (I_ORIG_X),
    .I_ORIG_Y                (I_ORIG_Y),
    .I_ORIG_DATA             (I_ORIG_DATA),
    .I_JOB_VALID             (w_ctrl_pre_job_valid),
    .O_JOB_READY             (w_pre_job_ready),
    .I_JOB_ID                (w_ctrl_ctx_cu_id),
    .I_CU_X                  (w_ctrl_ctx_cu_x),
    .I_CU_Y                  (w_ctrl_ctx_cu_y),
    .I_CU_W                  (w_ctrl_ctx_cu_w),
    .I_CU_H                  (w_ctrl_ctx_cu_h),
    .I_REF_PIC_ID            (w_ctrl_ctx_ref_pic_id),
    .O_FETCH_VALID           (w_pre_fetch_valid),
    .I_FETCH_READY           (w_arb_ime_fetch_ready),
    .O_FETCH_COMP_ID         (w_pre_fetch_comp_id),
    .O_FETCH_REF_PIC_ID      (w_pre_fetch_ref_pic_id),
    .O_FETCH_X               (w_pre_fetch_x),
    .O_FETCH_Y               (w_pre_fetch_y),
    .O_FETCH_MASK            (w_pre_fetch_mask),
    .I_FETCH_RSP_VALID       (w_arb_ime_fetch_rsp_valid),
    .O_FETCH_RSP_READY       (w_pre_fetch_rsp_ready),
    .I_FETCH_RSP_DATA        (w_arb_ime_fetch_rsp_data),
    .I_FETCH_RSP_ERROR       (w_arb_ime_fetch_rsp_error),
    .I_IME_BUSY              (w_ime_busy),
    .I_IME_ERROR             (w_ime_error),
    .I_IME_JOB_READY         (w_ime_job_ready),
    .O_IME_JOB_VALID         (w_pre_ime_job_valid),
    .O_IME_JOB_ID            (w_pre_ime_job_id),
    .O_IME_JOB_CU_X          (w_pre_ime_job_cu_x),
    .O_IME_JOB_CU_Y          (w_pre_ime_job_cu_y),
    .O_IME_JOB_CU_LOCAL_X    (w_pre_ime_job_cu_local_x),
    .O_IME_JOB_CU_LOCAL_Y    (w_pre_ime_job_cu_local_y),
    .O_IME_JOB_CU_W          (w_pre_ime_job_cu_w),
    .O_IME_JOB_CU_H          (w_pre_ime_job_cu_h),
    .O_IME_FRAME_WIDTH       (w_pre_ime_frame_width),
    .O_IME_FRAME_HEIGHT      (w_pre_ime_frame_height),
    .O_IME_CTU_READY         (w_pre_ime_ctu_ready),
    .O_IME_CTU_WRITE_REQ     (w_pre_ime_ctu_write_req),
    .O_IME_CTU_WRITE_X       (w_pre_ime_ctu_write_x),
    .O_IME_CTU_WRITE_Y       (w_pre_ime_ctu_write_y),
    .O_IME_CTU_WRITE_DATA    (w_pre_ime_ctu_write_data),
    .O_IME_WINDOW_READY      (w_pre_ime_window_ready),
    .O_IME_WINDOW_WRITE_REQ  (w_pre_ime_window_write_req),
    .O_IME_WINDOW_WRITE_X    (w_pre_ime_window_write_x),
    .O_IME_WINDOW_WRITE_Y    (w_pre_ime_window_write_y),
    .O_IME_WINDOW_WRITE_DATA (w_pre_ime_window_write_data),
    .O_CTU_ACTIVE            (),
    .O_IDLE                  (w_pre_idle),
    .O_FETCH_PENDING         (),
    .O_ERROR                 (w_pre_error),
    .O_ERROR_CODE            (w_pre_error_code)
  );

  INTER_REFERENCE_FETCH_ARB U_INTER_REFERENCE_FETCH_ARB (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_IME_FETCH_VALID      (w_pre_fetch_valid),
    .O_IME_FETCH_READY      (w_arb_ime_fetch_ready),
    .I_IME_FETCH_COMP_ID    (w_pre_fetch_comp_id),
    .I_IME_FETCH_REF_PIC_ID (w_pre_fetch_ref_pic_id),
    .I_IME_FETCH_X          (w_pre_fetch_x),
    .I_IME_FETCH_Y          (w_pre_fetch_y),
    .I_IME_FETCH_MASK       (w_pre_fetch_mask),
    .O_IME_FETCH_RSP_VALID  (w_arb_ime_fetch_rsp_valid),
    .I_IME_FETCH_RSP_READY  (w_pre_fetch_rsp_ready),
    .O_IME_FETCH_RSP_DATA   (w_arb_ime_fetch_rsp_data),
    .O_IME_FETCH_RSP_ERROR  (w_arb_ime_fetch_rsp_error),
    .I_MC_FETCH_VALID       (w_mc_fetch_valid),
    .O_MC_FETCH_READY       (w_arb_mc_fetch_ready),
    .I_MC_FETCH_COMP_ID     (w_mc_fetch_comp_id),
    .I_MC_FETCH_REF_PIC_ID  (w_mc_fetch_ref_pic_id),
    .I_MC_FETCH_X           (w_mc_fetch_x),
    .I_MC_FETCH_Y           (w_mc_fetch_y),
    .I_MC_FETCH_MASK        (w_mc_fetch_mask),
    .O_MC_FETCH_RSP_VALID   (w_arb_mc_fetch_rsp_valid),
    .I_MC_FETCH_RSP_READY   (w_mc_fetch_rsp_ready),
    .O_MC_FETCH_RSP_DATA    (w_arb_mc_fetch_rsp_data),
    .O_REF_REQ_VALID        (O_REF_REQ_VALID),
    .I_REF_REQ_READY        (I_REF_REQ_READY),
    .O_REF_COMP_ID          (O_REF_COMP_ID),
    .O_REF_PIC_ID           (O_REF_PIC_ID),
    .O_REF_X                (O_REF_X),
    .O_REF_Y                (O_REF_Y),
    .O_REF_MASK             (O_REF_MASK),
    .I_REF_RSP_VALID        (I_REF_RSP_VALID),
    .O_REF_RSP_READY        (O_REF_RSP_READY),
    .I_REF_RSP_DATA         (I_REF_RSP_DATA),
    .I_REF_RSP_ERROR        (I_REF_RSP_ERROR),
    .O_IDLE                 (w_arb_idle),
    .O_PENDING              (),
    .O_OWNER                (w_arb_owner),
    .O_ERROR                (w_arb_error),
    .O_ERROR_CODE           (w_arb_error_code)
  );

  FINAL_MV_DISTRIBUTOR U_FINAL_MV_DISTRIBUTOR (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_ACCEPT_ENABLE        (w_ctrl_dist_accept_enable),
    .I_EXPECTED_JOB_ID      (w_ctrl_ctx_cu_id),
    .I_RESULT_VALID         (w_fme_result_valid),
    .O_RESULT_READY         (w_dist_result_ready),
    .I_RESULT_JOB_ID        (w_fme_result_job_id),
    .I_RESULT_BEST_MV_X     (w_fme_result_best_mv_x),
    .I_RESULT_BEST_MV_Y     (w_fme_result_best_mv_y),
    .I_RESULT_BEST_ADDR     (w_fme_result_best_addr),
    .I_FINAL_MV_X_Q4        (w_fme_final_mv_x_q4),
    .I_FINAL_MV_Y_Q4        (w_fme_final_mv_y_q4),
    .I_OFFSET_X_Q4          (w_fme_offset_x_q4),
    .I_OFFSET_Y_Q4          (w_fme_offset_y_q4),
    .I_FALLBACK             (w_fme_fallback),
    .I_STATUS               (w_fme_status),
    .I_INPUT_ERROR          (w_fme_input_error),
    .I_MISSING_NEIGHBOR     (w_fme_missing_neighbor),
    .I_QUANT_CONTRACT_ERROR (w_fme_quant_contract_error),
    .O_MC_REQ_VALID         (w_dist_mc_req_valid),
    .I_MC_REQ_READY         (w_mc_mc_req_ready),
    .O_MC_JOB_ID            (w_dist_mc_job_id),
    .O_MC_MV_X_Q4           (w_dist_mc_mv_x_q4),
    .O_MC_MV_Y_Q4           (w_dist_mc_mv_y_q4),
    .O_AMVP_FME_VALID       (w_dist_amvp_fme_valid),
    .I_AMVP_FME_READY       (w_amvp_fme_ready),
    .O_AMVP_FME_CU_ID       (w_dist_amvp_fme_cu_id),
    .O_AMVP_FME_MV_X        (w_dist_amvp_fme_mv_x),
    .O_AMVP_FME_MV_Y        (w_dist_amvp_fme_mv_y),
    .O_BUSY                 (),
    .O_IDLE                 (w_dist_idle),
    .O_DONE                 (w_dist_done),
    .O_ERROR                (w_dist_error),
    .O_ERROR_CODE           (w_dist_error_code)
  );

  IME_TOP U_IME_TOP (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_JOB_VALID            (w_pre_ime_job_valid),
    .O_JOB_READY            (w_ime_job_ready),
    .I_JOB_ID               (w_pre_ime_job_id),
    .I_JOB_CU_X             (w_pre_ime_job_cu_x),
    .I_JOB_CU_Y             (w_pre_ime_job_cu_y),
    .I_JOB_CU_LOCAL_X       (w_pre_ime_job_cu_local_x),
    .I_JOB_CU_LOCAL_Y       (w_pre_ime_job_cu_local_y),
    .I_JOB_CU_W             (w_pre_ime_job_cu_w),
    .I_JOB_CU_H             (w_pre_ime_job_cu_h),
    .I_FRAME_WIDTH          (w_pre_ime_frame_width),
    .I_FRAME_HEIGHT         (w_pre_ime_frame_height),
    .I_CTU_READY            (w_pre_ime_ctu_ready),
    .I_CTU_WRITE_REQ        (w_pre_ime_ctu_write_req),
    .I_CTU_WRITE_X          (w_pre_ime_ctu_write_x),
    .I_CTU_WRITE_Y          (w_pre_ime_ctu_write_y),
    .I_CTU_WRITE_DATA       (w_pre_ime_ctu_write_data),
    .I_WINDOW_READY         (w_pre_ime_window_ready),
    .I_WINDOW_WRITE_REQ     (w_pre_ime_window_write_req),
    .I_WINDOW_WRITE_X       (w_pre_ime_window_write_x),
    .I_WINDOW_WRITE_Y       (w_pre_ime_window_write_y),
    .I_WINDOW_WRITE_DATA    (w_pre_ime_window_write_data),
    .O_FETCH_VALID          (),
    .O_FETCH_FRAME_X        (),
    .O_FETCH_FRAME_Y        (),
    .O_FETCH_BORDER_MASK    (),
    .I_FME_READY            (w_fme_fme_ready),
    .O_FME_VALID            (w_ime_fme_valid),
    .O_FME_JOB_ID           (w_ime_fme_job_id),
    .O_BEST_MV_X            (w_ime_best_mv_x),
    .O_BEST_MV_Y            (w_ime_best_mv_y),
    .O_BEST_ADDR            (w_ime_best_addr),
    .O_BEST_SAD             (w_ime_best_sad),
    .O_NEIGHBOR_SAD         (w_ime_neighbor_sad),
    .O_NEIGHBOR_VALID       (w_ime_neighbor_valid),
    .O_BUSY                 (w_ime_busy),
    .O_ERROR                (w_ime_error),
    .O_DONE                 (),
    .O_SEARCH_DONE          (),
    .O_DEBUG_ACTIVE_ENGINE  (),
    .O_DEBUG_STREAM_VALID   (),
    .O_DEBUG_STREAM_SAD     (),
    .O_DEBUG_STREAM_MV_X    (),
    .O_DEBUG_STREAM_MV_Y    (),
    .O_DEBUG_STREAM_ADDR    (),
    .O_DEBUG_CURRENT_READ   (),
    .O_DEBUG_REF_READ       (),
    .O_DEBUG_SHIFT_LEFT     (),
    .O_DEBUG_ACCEPTED_COUNT (w_ime_debug_accepted_count)
  );

  FME_TOP U_FME_TOP (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_FME_VALID            (w_ime_fme_valid),
    .O_FME_READY            (w_fme_fme_ready),
    .I_FME_JOB_ID           (w_ime_fme_job_id),
    .I_BEST_MV_X            (w_ime_best_mv_x),
    .I_BEST_MV_Y            (w_ime_best_mv_y),
    .I_BEST_ADDR            (w_ime_best_addr),
    .I_BEST_SAD             (w_ime_best_sad),
    .I_NEIGHBOR_SAD         (w_ime_neighbor_sad),
    .I_NEIGHBOR_VALID       (w_ime_neighbor_valid),
    .O_RESULT_VALID         (w_fme_result_valid),
    .I_RESULT_READY         (w_dist_result_ready),
    .O_RESULT_JOB_ID        (w_fme_result_job_id),
    .O_RESULT_BEST_MV_X     (w_fme_result_best_mv_x),
    .O_RESULT_BEST_MV_Y     (w_fme_result_best_mv_y),
    .O_RESULT_BEST_ADDR     (w_fme_result_best_addr),
    .O_FINAL_MV_X_Q4        (w_fme_final_mv_x_q4),
    .O_FINAL_MV_Y_Q4        (w_fme_final_mv_y_q4),
    .O_OFFSET_X_Q4          (w_fme_offset_x_q4),
    .O_OFFSET_Y_Q4          (w_fme_offset_y_q4),
    .O_FALLBACK             (w_fme_fallback),
    .O_STATUS               (w_fme_status),
    .O_INPUT_ERROR          (w_fme_input_error),
    .O_MISSING_NEIGHBOR     (w_fme_missing_neighbor),
    .O_QUANT_CONTRACT_ERROR (w_fme_quant_contract_error),
    .O_BUSY                 (w_fme_busy)
  );

  MOTION_COMPENSATION_TOP U_MOTION_COMPENSATION_TOP (
    .I_CLK                   (I_CLK),
    .I_RESETN                (I_RESETN),
    .I_MC_REQ_VALID          (w_dist_mc_req_valid),
    .O_MC_REQ_READY          (w_mc_mc_req_ready),
    .I_MC_JOB_ID             (w_dist_mc_job_id),
    .I_CU_X                  (w_ctrl_ctx_cu_x),
    .I_CU_Y                  (w_ctrl_ctx_cu_y),
    .I_CU_W                  (w_ctrl_ctx_cu_w),
    .I_CU_H                  (w_ctrl_ctx_cu_h),
    .I_FRAME_WIDTH           (w_pre_ime_frame_width),
    .I_FRAME_HEIGHT          (w_pre_ime_frame_height),
    .I_MV_X_Q4               (w_dist_mc_mv_x_q4),
    .I_MV_Y_Q4               (w_dist_mc_mv_y_q4),
    .I_REF_PIC_ID            (w_ctrl_ctx_ref_pic_id),
    .O_MC_PRED_DONE_VALID    (w_mc_mc_pred_done_valid),
    .I_MC_PRED_DONE_READY    (w_ctrl_mc_pred_done_ready),
    .O_MC_JOB_ID             (w_mc_mc_job_id),
    .I_MC_PRED_RELEASE       (w_ctrl_mc_pred_release),
    .O_MC_PRED_RELEASE_READY (w_mc_mc_pred_release_ready),
    .O_MC_BUSY               (w_mc_mc_busy),
    .O_FETCH_VALID           (w_mc_fetch_valid),
    .I_FETCH_READY           (w_arb_mc_fetch_ready),
    .O_FETCH_COMP_ID         (w_mc_fetch_comp_id),
    .O_FETCH_REF_PIC_ID      (w_mc_fetch_ref_pic_id),
    .O_FETCH_X               (w_mc_fetch_x),
    .O_FETCH_Y               (w_mc_fetch_y),
    .O_FETCH_MASK            (w_mc_fetch_mask),
    .I_FETCH_RSP_VALID       (w_arb_mc_fetch_rsp_valid),
    .O_FETCH_RSP_READY       (w_mc_fetch_rsp_ready),
    .I_FETCH_RSP_DATA        (w_arb_mc_fetch_rsp_data),
    .I_PRED_CMD_VALID        (w_ctrl_mc_pred_cmd_valid),
    .O_PRED_CMD_READY        (w_mc_pred_cmd_ready),
    .I_PRED_CMD_COMP         (w_ctrl_mc_pred_cmd_comp),
    .O_PRED_VALID            (O_PRED_VALID),
    .I_PRED_READY            (I_PRED_READY),
    .O_PRED_DATA             (O_PRED_DATA),
    .O_PRED_COMP             (O_PRED_COMP),
    .O_PRED_X                (O_PRED_X),
    .O_PRED_Y                (O_PRED_Y),
    .O_PRED_MASK             (O_PRED_MASK),
    .O_PRED_LAST             (O_PRED_LAST)
  );

  AMVP_TOP U_AMVP_TOP (
    .I_CLK                (I_CLK),
    .I_RESETN             (I_RESETN),
    .I_PIC_START_VALID    (w_ctrl_amvp_pic_start_valid),
    .O_PIC_START_READY    (w_amvp_pic_start_ready),
    .O_PIC_ACTIVE         (),
    .I_CTU_START_VALID    (w_ctrl_amvp_ctu_start_valid),
    .O_CTU_START_READY    (w_amvp_ctu_start_ready),
    .I_CTU_COL            (w_ctrl_ctx_ctu_col),
    .I_CTU_ROW            (w_ctrl_ctx_ctu_row),
    .I_CTU_END_VALID      (w_ctrl_amvp_ctu_end_valid),
    .O_CTU_END_READY      (w_amvp_ctu_end_ready),
    .O_CTU_DONE_VALID     (w_amvp_ctu_done_valid),
    .I_CTU_DONE_READY     (w_ctrl_amvp_ctu_done_ready),
    .O_LAST_CTU           (w_amvp_last_ctu),
    .O_CTU_ACTIVE         (),
    .O_CTU_COL            (),
    .O_CTU_ROW            (),
    .I_JOB_VALID          (w_ctrl_amvp_job_valid),
    .I_JOB_TRIAL_INTER    (w_ctrl_ctx_trial_inter),
    .O_JOB_READY          (w_amvp_job_ready),
    .I_CU_ID              (w_ctrl_ctx_cu_id),
    .I_CU_X               ($signed(w_ctrl_ctx_cu_x[11:0])),
    .I_CU_Y               ($signed(w_ctrl_ctx_cu_y[11:0])),
    .I_CU_WIDTH           (w_ctrl_ctx_cu_w),
    .I_CU_HEIGHT          (w_ctrl_ctx_cu_h),
    .I_FME_VALID          (w_dist_amvp_fme_valid),
    .O_FME_READY          (w_amvp_fme_ready),
    .I_FME_CU_ID          (w_dist_amvp_fme_cu_id),
    .I_FME_MV_X           (w_dist_amvp_fme_mv_x),
    .I_FME_MV_Y           (w_dist_amvp_fme_mv_y),
    .O_TRIAL_VALID        (w_amvp_trial_valid),
    .I_TRIAL_READY        (w_ctrl_amvp_trial_ready),
    .O_TRIAL_CU_ID        (w_amvp_trial_cu_id),
    .O_TRIAL_MVP_L0_FLAG  (w_amvp_trial_mvp_l0_flag),
    .O_TRIAL_MVD_X        (w_amvp_trial_mvd_x),
    .O_TRIAL_MVD_Y        (w_amvp_trial_mvd_y),
    .O_TRIAL_MV_X         (w_amvp_trial_mv_x),
    .O_TRIAL_MV_Y         (w_amvp_trial_mv_y),
    .I_FINAL_VALID        (w_ctrl_amvp_final_valid),
    .O_FINAL_READY        (w_amvp_final_ready),
    .I_FINAL_CU_ID        (w_ctrl_ctx_cu_id),
    .I_FINAL_IS_INTER     (w_ctrl_amvp_final_is_inter),
    .O_RETIRE_VALID       (w_amvp_retire_valid),
    .I_RETIRE_READY       (w_ctrl_amvp_retire_ready),
    .O_RETIRE_CU_ID       (w_amvp_retire_cu_id),
    .O_RETIRE_IS_INTER    (w_amvp_retire_is_inter),
    .O_RETIRE_MVP_L0_FLAG (w_amvp_retire_mvp_l0_flag),
    .O_RETIRE_MVD_X       (w_amvp_retire_mvd_x),
    .O_RETIRE_MVD_Y       (w_amvp_retire_mvd_y),
    .O_RETIRE_MV_X        (w_amvp_retire_mv_x),
    .O_RETIRE_MV_Y        (w_amvp_retire_mv_y),
    .O_CU_IDLE            (w_amvp_cu_idle),
    .O_DERIVATION_IDLE    (),
    .O_ERROR_CODE         (w_amvp_error_code),
    .O_RD_EMPTY           (),
    .O_LOCAL_WR_IDLE      (),
    .O_CAPTURE_OWN        (),
    .O_LINE_BANK_VALID    (),
    .O_LINE_WR_BANK       (),
    .O_LINE_WR_COUNT      (),
    .O_MEMORY_IDLE        (w_amvp_memory_idle),
    .O_HMVP_COUNT         (w_amvp_hmvp_count),
    .O_ERROR              (w_amvp_error)
  );
endmodule: INTER_PREDICTION_TOP
