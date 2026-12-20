//-----------------------------------------------------------
// Description: Full AMVP production integration. One CU at a time.
// CTU End takes priority over a competing new CU. Lifecycle is
// owned by the spatial boundary controller; no duplicate state.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_TOP
  import AMVP_PKG::*;
(
  input                                          I_CLK,
  input                                          I_RESETN,
  input                                          I_PIC_START_VALID,
  output logic                                   O_PIC_START_READY,
  output logic                                   O_PIC_ACTIVE,
  input                                          I_CTU_START_VALID,
  output logic                                   O_CTU_START_READY,
  input               [3:0]                      I_CTU_COL,
  input               [3:0]                      I_CTU_ROW,
  input                                          I_CTU_END_VALID,
  output logic                                   O_CTU_END_READY,
  output logic                                   O_CTU_DONE_VALID,
  input                                          I_CTU_DONE_READY,
  output logic                                   O_LAST_CTU,
  output logic                                   O_CTU_ACTIVE,
  output logic        [3:0]                      O_CTU_COL,
  output logic        [3:0]                      O_CTU_ROW,
  input                                          I_JOB_VALID,
  input                                          I_JOB_TRIAL_INTER,
  output logic                                   O_JOB_READY,
  input               [PARA_CU_ID_WD-1:0]        I_CU_ID,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_X,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_Y,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_WIDTH,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_HEIGHT,
  input                                          I_FME_VALID,
  output logic                                   O_FME_READY,
  input               [PARA_CU_ID_WD-1:0]        I_FME_CU_ID,
  input        signed [PARA_MV_WD-1:0]           I_FME_MV_X,
  input        signed [PARA_MV_WD-1:0]           I_FME_MV_Y,
  output logic                                   O_TRIAL_VALID,
  input                                          I_TRIAL_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_TRIAL_CU_ID,
  output logic                                   O_TRIAL_MVP_L0_FLAG,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_TRIAL_MVD_X,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_TRIAL_MVD_Y,
  output logic signed [PARA_MV_WD-1:0]           O_TRIAL_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_TRIAL_MV_Y,
  input                                          I_FINAL_VALID,
  output logic                                   O_FINAL_READY,
  input               [PARA_CU_ID_WD-1:0]        I_FINAL_CU_ID,
  input                                          I_FINAL_IS_INTER,
  output logic                                   O_RETIRE_VALID,
  input                                          I_RETIRE_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_RETIRE_CU_ID,
  output logic                                   O_RETIRE_IS_INTER,
  output logic                                   O_RETIRE_MVP_L0_FLAG,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_RETIRE_MVD_X,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_RETIRE_MVD_Y,
  output logic signed [PARA_MV_WD-1:0]           O_RETIRE_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_RETIRE_MV_Y,
  output logic                                   O_CU_IDLE,
  output logic                                   O_DERIVATION_IDLE,
  output logic        [3:0]                      O_ERROR_CODE,
  output logic                                   O_RD_EMPTY,
  output logic                                   O_LOCAL_WR_IDLE,
  output logic                                   O_CAPTURE_OWN,
  output logic                                   O_LINE_BANK_VALID,
  output logic                                   O_LINE_WR_BANK,
  output logic        [PARA_LINE_ADDR_WD-1:0]    O_LINE_WR_COUNT,
  output logic                                   O_MEMORY_IDLE,
  output logic        [PARA_HMVP_COUNT_WD-1:0]   O_HMVP_COUNT,
  output logic                                   O_ERROR
);

  logic                                   w_c_builder_job_valid;
  logic        [PARA_CU_ID_WD-1:0]        w_c_builder_cu_id;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] w_c_builder_cu_x;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] w_c_builder_cu_y;
  logic        [PARA_CU_SIZE_WD-1:0]      w_c_builder_cu_width;
  logic        [PARA_CU_SIZE_WD-1:0]      w_c_builder_cu_height;
  logic                                   w_b_job_ready;
  logic                                   w_b_list_valid;
  logic        [PARA_CU_ID_WD-1:0]        w_b_list_cu_id;
  logic signed [PARA_MV_WD-1:0]           w_b_mvp0_x;
  logic signed [PARA_MV_WD-1:0]           w_b_mvp0_y;
  logic signed [PARA_MV_WD-1:0]           w_b_mvp1_x;
  logic signed [PARA_MV_WD-1:0]           w_b_mvp1_y;
  logic                                   w_b_idle;
  logic                                   w_c_list_ready;
  logic                                   w_c_mvd_job_valid;
  logic        [PARA_CU_ID_WD-1:0]        w_c_mvd_cu_id;
  logic signed [PARA_MV_WD-1:0]           w_c_mvd_final_mv_x;
  logic signed [PARA_MV_WD-1:0]           w_c_mvd_final_mv_y;
  logic signed [PARA_MV_WD-1:0]           w_c_mvd_mvp0_x;
  logic signed [PARA_MV_WD-1:0]           w_c_mvd_mvp0_y;
  logic signed [PARA_MV_WD-1:0]           w_c_mvd_mvp1_x;
  logic signed [PARA_MV_WD-1:0]           w_c_mvd_mvp1_y;
  logic                                   w_c_mvd_rsp_ready;
  logic                                   w_m_job_ready;
  logic                                   w_m_rsp_valid;
  logic        [PARA_CU_ID_WD-1:0]        w_m_rsp_cu_id;
  logic                                   w_m_mvp_l0_flag;
  logic signed [PARA_MVD_SYNTAX_WD-1:0]   w_m_mvd_l0_x;
  logic signed [PARA_MVD_SYNTAX_WD-1:0]   w_m_mvd_l0_y;
  logic                                   w_m_idle;
  logic                                   w_m_error;
  logic                                   w_c_commit_valid;
  logic        [PARA_CU_ID_WD-1:0]        w_c_commit_cu_id;
  logic        [PARA_LOCAL_COORD_WD-1:0]  w_c_commit_local_x;
  logic        [PARA_LOCAL_COORD_WD-1:0]  w_c_commit_local_y;
  logic        [PARA_CU_SIZE_WD-1:0]      w_c_commit_width;
  logic        [PARA_CU_SIZE_WD-1:0]      w_c_commit_height;
  logic                                   w_c_commit_is_inter;
  logic signed [PARA_MV_WD-1:0]           w_c_commit_mv_x;
  logic signed [PARA_MV_WD-1:0]           w_c_commit_mv_y;
  logic                                   w_c_commit_done_ready;
  logic                                   w_c_hmvp_update_valid;
  logic                                   w_c_hmvp_update_is_inter;
  logic signed [PARA_MV_WD-1:0]           w_c_hmvp_update_mv_x;
  logic signed [PARA_MV_WD-1:0]           w_c_hmvp_update_mv_y;
  logic                                   w_s_commit_ready;
  logic                                   w_s_commit_done_valid;
  logic        [PARA_CU_ID_WD-1:0]        w_s_commit_done_cu_id;
  logic                                   w_s_commit_done_error;
  logic                                   w_s_error;
  logic                                   w_h_idle;
  logic                                   w_h_update_ready;
  logic                                   w_h_init_ready;
  logic                                   w_s_hmvp_reset_req;
  logic                                   w_b_sp_req_valid;
  logic        [2:0]                      w_b_sp_cand_id;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] w_b_sp_neighbor_x;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] w_b_sp_neighbor_y;
  logic                                   w_s_req_ready;
  logic                                   w_s_rsp_valid;
  logic        [2:0]                      w_s_rsp_cand_id;
  logic                                   w_s_entry_valid;
  logic                                   w_s_entry_is_inter;
  logic signed [PARA_MV_WD-1:0]           w_s_mv_x;
  logic signed [PARA_MV_WD-1:0]           w_s_mv_y;
  logic                                   w_a_rsp_ready;
  logic                                   w_a_cand_valid;
  logic        [2:0]                      w_a_cand_id;
  logic                                   w_a_cand_available;
  logic signed [PARA_MV_WD-1:0]           w_a_mv_x;
  logic signed [PARA_MV_WD-1:0]           w_a_mv_y;
  logic                                   w_b_sp_cand_ready;
  logic                                   w_b_hmvp_rd_valid;
  logic        [PARA_HMVP_COUNT_WD-1:0]   w_b_hmvp_rd_index;
  logic                                   w_b_hmvp_rsp_ready;
  logic                                   w_h_rd_ready;
  logic                                   w_h_rsp_valid;
  logic        [PARA_HMVP_COUNT_WD-1:0]   w_h_rsp_index;
  logic                                   w_h_entry_valid;
  logic signed [PARA_MV_WD-1:0]           w_h_mv_x;
  logic signed [PARA_MV_WD-1:0]           w_h_mv_y;
  logic                                   w_c_error;
  logic        [1:0]                      w_s_rsp_src;

  assign O_ERROR = w_c_error || w_s_error || w_m_error;

  AMVP_MAIN_CTRL U_C (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_CU_START_ALLOW       (!I_CTU_END_VALID),
    .I_CTU_ACTIVE           (O_CTU_ACTIVE),
    .I_SPATIAL_IDLE         (O_MEMORY_IDLE),
    .I_SPATIAL_ERROR        (w_s_error),
    .I_HMVP_IDLE            (w_h_idle),
    .I_BUILDER_IDLE         (w_b_idle),
    .I_MVD_IDLE             (w_m_idle),
    .I_MVD_ERROR            (w_m_error),
    .I_CTU_COL              (O_CTU_COL),
    .I_CTU_ROW              (O_CTU_ROW),
    .I_JOB_VALID            (I_JOB_VALID),
    .I_JOB_TRIAL_INTER      (I_JOB_TRIAL_INTER),
    .O_JOB_READY            (O_JOB_READY),
    .I_CU_ID                (I_CU_ID),
    .I_CU_X                 (I_CU_X),
    .I_CU_Y                 (I_CU_Y),
    .I_CU_WIDTH             (I_CU_WIDTH),
    .I_CU_HEIGHT            (I_CU_HEIGHT),
    .O_BUILDER_JOB_VALID    (w_c_builder_job_valid),
    .I_BUILDER_JOB_READY    (w_b_job_ready),
    .O_BUILDER_CU_ID        (w_c_builder_cu_id),
    .O_BUILDER_CU_X         (w_c_builder_cu_x),
    .O_BUILDER_CU_Y         (w_c_builder_cu_y),
    .O_BUILDER_CU_WIDTH     (w_c_builder_cu_width),
    .O_BUILDER_CU_HEIGHT    (w_c_builder_cu_height),
    .I_LIST_VALID           (w_b_list_valid),
    .O_LIST_READY           (w_c_list_ready),
    .I_LIST_CU_ID           (w_b_list_cu_id),
    .I_MVP0_X               (w_b_mvp0_x),
    .I_MVP0_Y               (w_b_mvp0_y),
    .I_MVP1_X               (w_b_mvp1_x),
    .I_MVP1_Y               (w_b_mvp1_y),
    .I_FME_VALID            (I_FME_VALID),
    .O_FME_READY            (O_FME_READY),
    .I_FME_CU_ID            (I_FME_CU_ID),
    .I_FME_MV_X             (I_FME_MV_X),
    .I_FME_MV_Y             (I_FME_MV_Y),
    .O_MVD_JOB_VALID        (w_c_mvd_job_valid),
    .I_MVD_JOB_READY        (w_m_job_ready),
    .O_MVD_CU_ID            (w_c_mvd_cu_id),
    .O_MVD_FINAL_MV_X       (w_c_mvd_final_mv_x),
    .O_MVD_FINAL_MV_Y       (w_c_mvd_final_mv_y),
    .O_MVD_MVP0_X           (w_c_mvd_mvp0_x),
    .O_MVD_MVP0_Y           (w_c_mvd_mvp0_y),
    .O_MVD_MVP1_X           (w_c_mvd_mvp1_x),
    .O_MVD_MVP1_Y           (w_c_mvd_mvp1_y),
    .I_MVD_RSP_VALID        (w_m_rsp_valid),
    .O_MVD_RSP_READY        (w_c_mvd_rsp_ready),
    .I_MVD_RSP_CU_ID        (w_m_rsp_cu_id),
    .I_MVD_MVP_L0_FLAG      (w_m_mvp_l0_flag),
    .I_MVD_L0_X             (w_m_mvd_l0_x),
    .I_MVD_L0_Y             (w_m_mvd_l0_y),
    .O_TRIAL_VALID          (O_TRIAL_VALID),
    .I_TRIAL_READY          (I_TRIAL_READY),
    .O_TRIAL_CU_ID          (O_TRIAL_CU_ID),
    .O_TRIAL_MVP_L0_FLAG    (O_TRIAL_MVP_L0_FLAG),
    .O_TRIAL_MVD_X          (O_TRIAL_MVD_X),
    .O_TRIAL_MVD_Y          (O_TRIAL_MVD_Y),
    .O_TRIAL_MV_X           (O_TRIAL_MV_X),
    .O_TRIAL_MV_Y           (O_TRIAL_MV_Y),
    .I_FINAL_VALID          (I_FINAL_VALID),
    .O_FINAL_READY          (O_FINAL_READY),
    .I_FINAL_CU_ID          (I_FINAL_CU_ID),
    .I_FINAL_IS_INTER       (I_FINAL_IS_INTER),
    .O_COMMIT_VALID         (w_c_commit_valid),
    .I_COMMIT_READY         (w_s_commit_ready),
    .O_COMMIT_CU_ID         (w_c_commit_cu_id),
    .O_COMMIT_LOCAL_X       (w_c_commit_local_x),
    .O_COMMIT_LOCAL_Y       (w_c_commit_local_y),
    .O_COMMIT_WIDTH         (w_c_commit_width),
    .O_COMMIT_HEIGHT        (w_c_commit_height),
    .O_COMMIT_IS_INTER      (w_c_commit_is_inter),
    .O_COMMIT_MV_X          (w_c_commit_mv_x),
    .O_COMMIT_MV_Y          (w_c_commit_mv_y),
    .I_COMMIT_DONE_VALID    (w_s_commit_done_valid),
    .O_COMMIT_DONE_READY    (w_c_commit_done_ready),
    .I_COMMIT_DONE_CU_ID    (w_s_commit_done_cu_id),
    .I_COMMIT_DONE_ERROR    (w_s_commit_done_error),
    .O_HMVP_UPDATE_VALID    (w_c_hmvp_update_valid),
    .I_HMVP_UPDATE_READY    (w_h_update_ready),
    .O_HMVP_UPDATE_IS_INTER (w_c_hmvp_update_is_inter),
    .O_HMVP_UPDATE_MV_X     (w_c_hmvp_update_mv_x),
    .O_HMVP_UPDATE_MV_Y     (w_c_hmvp_update_mv_y),
    .O_RETIRE_VALID         (O_RETIRE_VALID),
    .I_RETIRE_READY         (I_RETIRE_READY),
    .O_RETIRE_CU_ID         (O_RETIRE_CU_ID),
    .O_RETIRE_IS_INTER      (O_RETIRE_IS_INTER),
    .O_RETIRE_MVP_L0_FLAG   (O_RETIRE_MVP_L0_FLAG),
    .O_RETIRE_MVD_X         (O_RETIRE_MVD_X),
    .O_RETIRE_MVD_Y         (O_RETIRE_MVD_Y),
    .O_RETIRE_MV_X          (O_RETIRE_MV_X),
    .O_RETIRE_MV_Y          (O_RETIRE_MV_Y),
    .O_CU_IDLE              (O_CU_IDLE),
    .O_DERIVATION_IDLE      (O_DERIVATION_IDLE),
    .O_ERROR                (w_c_error),
    .O_ERROR_CODE           (O_ERROR_CODE)
  );

  SPATIAL_MV_MEMORY_TOP U_S (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_PIC_START_VALID   (I_PIC_START_VALID),
    .O_PIC_START_READY   (O_PIC_START_READY),
    .O_PIC_ACTIVE        (O_PIC_ACTIVE),
    .I_CTU_START_VALID   (I_CTU_START_VALID),
    .O_CTU_START_READY   (O_CTU_START_READY),
    .I_CTU_COL           (I_CTU_COL),
    .I_CTU_ROW           (I_CTU_ROW),
    .I_CTU_END_VALID     (I_CTU_END_VALID),
    .O_CTU_END_READY     (O_CTU_END_READY),
    .O_CTU_DONE_VALID    (O_CTU_DONE_VALID),
    .I_CTU_DONE_READY    (I_CTU_DONE_READY),
    .O_LAST_CTU          (O_LAST_CTU),
    .O_CTU_ACTIVE        (O_CTU_ACTIVE),
    .O_CTU_COL           (O_CTU_COL),
    .O_CTU_ROW           (O_CTU_ROW),
    .O_ERROR             (w_s_error),
    .I_CU_IDLE           (O_CU_IDLE),
    .I_DERIVATION_IDLE   (O_DERIVATION_IDLE),
    .I_HMVP_IDLE         (w_h_idle),
    .I_HMVP_INIT_READY   (w_h_init_ready),
    .O_HMVP_RESET_REQ    (w_s_hmvp_reset_req),
    .I_COMMIT_VALID      (w_c_commit_valid),
    .O_COMMIT_READY      (w_s_commit_ready),
    .I_COMMIT_CU_ID      (w_c_commit_cu_id),
    .I_COMMIT_LOCAL_X    (w_c_commit_local_x),
    .I_COMMIT_LOCAL_Y    (w_c_commit_local_y),
    .I_COMMIT_WIDTH      (w_c_commit_width),
    .I_COMMIT_HEIGHT     (w_c_commit_height),
    .I_COMMIT_IS_INTER   (w_c_commit_is_inter),
    .I_COMMIT_MV_X       (w_c_commit_mv_x),
    .I_COMMIT_MV_Y       (w_c_commit_mv_y),
    .O_COMMIT_DONE_VALID (w_s_commit_done_valid),
    .I_COMMIT_DONE_READY (w_c_commit_done_ready),
    .O_COMMIT_DONE_CU_ID (w_s_commit_done_cu_id),
    .O_COMMIT_DONE_ERROR (w_s_commit_done_error),
    .I_REQ_VALID         (w_b_sp_req_valid),
    .O_REQ_READY         (w_s_req_ready),
    .I_CAND_ID           (w_b_sp_cand_id),
    .I_NEIGHBOR_X        (w_b_sp_neighbor_x),
    .I_NEIGHBOR_Y        (w_b_sp_neighbor_y),
    .O_RSP_VALID         (w_s_rsp_valid),
    .I_RSP_READY         (w_a_rsp_ready),
    .O_RSP_CAND_ID       (w_s_rsp_cand_id),
    .O_RSP_SRC           (w_s_rsp_src),
    .O_ENTRY_VALID       (w_s_entry_valid),
    .O_ENTRY_IS_INTER    (w_s_entry_is_inter),
    .O_MV_X              (w_s_mv_x),
    .O_MV_Y              (w_s_mv_y),
    .O_RD_EMPTY          (O_RD_EMPTY),
    .O_LOCAL_WR_IDLE     (O_LOCAL_WR_IDLE),
    .O_CAPTURE_OWN       (O_CAPTURE_OWN),
    .O_LINE_BANK_VALID   (O_LINE_BANK_VALID),
    .O_LINE_WR_BANK      (O_LINE_WR_BANK),
    .O_LINE_WR_COUNT     (O_LINE_WR_COUNT),
    .O_MEMORY_IDLE       (O_MEMORY_IDLE)
  );

  AMVP_CAND_LIST_BUILDER U_B (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_JOB_VALID         (w_c_builder_job_valid),
    .O_JOB_READY         (w_b_job_ready),
    .I_CU_ID             (w_c_builder_cu_id),
    .I_CU_X              (w_c_builder_cu_x),
    .I_CU_Y              (w_c_builder_cu_y),
    .I_CU_WIDTH          (w_c_builder_cu_width),
    .I_CU_HEIGHT         (w_c_builder_cu_height),
    .I_HMVP_COUNT        (O_HMVP_COUNT),
    .O_SP_REQ_VALID      (w_b_sp_req_valid),
    .I_SP_REQ_READY      (w_s_req_ready),
    .O_SP_CAND_ID        (w_b_sp_cand_id),
    .O_SP_NEIGHBOR_X     (w_b_sp_neighbor_x),
    .O_SP_NEIGHBOR_Y     (w_b_sp_neighbor_y),
    .I_SP_CAND_VALID     (w_a_cand_valid),
    .O_SP_CAND_READY     (w_b_sp_cand_ready),
    .I_SP_CAND_ID        (w_a_cand_id),
    .I_SP_CAND_AVAILABLE (w_a_cand_available),
    .I_SP_MV_X           (w_a_mv_x),
    .I_SP_MV_Y           (w_a_mv_y),
    .O_HMVP_RD_VALID     (w_b_hmvp_rd_valid),
    .I_HMVP_RD_READY     (w_h_rd_ready),
    .O_HMVP_RD_INDEX     (w_b_hmvp_rd_index),
    .I_HMVP_RSP_VALID    (w_h_rsp_valid),
    .O_HMVP_RSP_READY    (w_b_hmvp_rsp_ready),
    .I_HMVP_RSP_INDEX    (w_h_rsp_index),
    .I_HMVP_ENTRY_VALID  (w_h_entry_valid),
    .I_HMVP_MV_X         (w_h_mv_x),
    .I_HMVP_MV_Y         (w_h_mv_y),
    .O_LIST_VALID        (w_b_list_valid),
    .I_LIST_READY        (w_c_list_ready),
    .O_LIST_CU_ID        (w_b_list_cu_id),
    .O_MVP0_X            (w_b_mvp0_x),
    .O_MVP0_Y            (w_b_mvp0_y),
    .O_MVP1_X            (w_b_mvp1_x),
    .O_MVP1_Y            (w_b_mvp1_y),
    .O_IDLE              (w_b_idle)
  );

  AMVP_HMVP_TABLE U_H (
    .I_CLK             (I_CLK),
    .I_RESETN          (I_RESETN),
    .I_RESET_REQ       (w_s_hmvp_reset_req),
    .O_INIT_READY      (w_h_init_ready),
    .O_IDLE            (w_h_idle),
    .I_UPDATE_VALID    (w_c_hmvp_update_valid),
    .O_UPDATE_READY    (w_h_update_ready),
    .I_UPDATE_IS_INTER (w_c_hmvp_update_is_inter),
    .I_UPDATE_MV_X     (w_c_hmvp_update_mv_x),
    .I_UPDATE_MV_Y     (w_c_hmvp_update_mv_y),
    .O_COUNT           (O_HMVP_COUNT),
    .I_RD_ALLOW        (O_CTU_ACTIVE),
    .I_RD_VALID        (w_b_hmvp_rd_valid),
    .O_RD_READY        (w_h_rd_ready),
    .I_RD_INDEX        (w_b_hmvp_rd_index),
    .O_RSP_VALID       (w_h_rsp_valid),
    .I_RSP_READY       (w_b_hmvp_rsp_ready),
    .O_RSP_INDEX       (w_h_rsp_index),
    .O_ENTRY_VALID     (w_h_entry_valid),
    .O_MV_X            (w_h_mv_x),
    .O_MV_Y            (w_h_mv_y)
  );

  AMVP_AVAILABILITY_CHECKER U_A (
    .I_RSP_VALID      (w_s_rsp_valid),
    .O_RSP_READY      (w_a_rsp_ready),
    .I_RSP_CAND_ID    (w_s_rsp_cand_id),
    .I_ENTRY_VALID    (w_s_entry_valid),
    .I_ENTRY_IS_INTER (w_s_entry_is_inter),
    .I_MV_X           (w_s_mv_x),
    .I_MV_Y           (w_s_mv_y),
    .O_CAND_VALID     (w_a_cand_valid),
    .I_CAND_READY     (w_b_sp_cand_ready),
    .O_CAND_ID        (w_a_cand_id),
    .O_CAND_AVAILABLE (w_a_cand_available),
    .O_MV_X           (w_a_mv_x),
    .O_MV_Y           (w_a_mv_y)
  );

  AMVP_MVD_TOP U_M (
    .I_CLK         (I_CLK),
    .I_RESETN      (I_RESETN),
    .I_JOB_VALID   (w_c_mvd_job_valid),
    .O_JOB_READY   (w_m_job_ready),
    .I_CU_ID       (w_c_mvd_cu_id),
    .I_FINAL_MV_X  (w_c_mvd_final_mv_x),
    .I_FINAL_MV_Y  (w_c_mvd_final_mv_y),
    .I_MVP0_X      (w_c_mvd_mvp0_x),
    .I_MVP0_Y      (w_c_mvd_mvp0_y),
    .I_MVP1_X      (w_c_mvd_mvp1_x),
    .I_MVP1_Y      (w_c_mvd_mvp1_y),
    .O_RSP_VALID   (w_m_rsp_valid),
    .I_RSP_READY   (w_c_mvd_rsp_ready),
    .O_RSP_CU_ID   (w_m_rsp_cu_id),
    .O_MVP_L0_FLAG (w_m_mvp_l0_flag),
    .O_MVD_L0_X    (w_m_mvd_l0_x),
    .O_MVD_L0_Y    (w_m_mvd_l0_y),
    .O_IDLE        (w_m_idle),
    .O_ERROR       (w_m_error)
  );

`ifndef SYNTHESIS
  always @(posedge I_CLK) begin
    if (I_RESETN) begin
      if (I_JOB_VALID && O_JOB_READY && I_CTU_END_VALID && O_CTU_END_READY)
        $fatal(1,"AMVP_TOP: concurrent CU start and CTU end");
      if (O_CAPTURE_OWN && !O_CU_IDLE)
        $fatal(1,"AMVP_TOP: capture before CU retirement");
    end
  end
`endif
endmodule: AMVP_TOP
