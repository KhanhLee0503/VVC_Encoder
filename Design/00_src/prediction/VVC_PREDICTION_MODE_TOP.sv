//-----------------------------------------------------------
// Description: Native VVC prediction and mode-decision integration.
// It instantiates real Partition Component Jobs, Intra Prediction,
// Inter Prediction, and CU Prediction controller/fabric. All memory
// and post-prediction completion ports remain external boundaries.
// Reconstruction, quantization, entropy coding and DBF are not
// implemented or acknowledged by this prediction-only TOP.
//-----------------------------------------------------------
`timescale 1ns/1ps

module VVC_PREDICTION_MODE_TOP #(
  parameter PARA_EXTERNAL_FINAL_COMMIT = 0
)(
  output logic                 O_CU_ADMIT_VALID,
  output logic        [7:0]    O_CU_ADMIT_EPOCH,
  output logic        [8:0]    O_CU_ADMIT_CTU_ID,
  output logic        [7:0]    O_CU_ADMIT_CU_ID,
  output logic        [15:0]   O_CU_ADMIT_TU_BASE,
  output logic        [6:0]    O_CU_ADMIT_X,
  output logic        [6:0]    O_CU_ADMIT_Y,
  output logic        [5:0]    O_CU_ADMIT_WIDTH,
  output logic        [5:0]    O_CU_ADMIT_HEIGHT,
  output logic        [7:0]    O_CU_ADMIT_VALID_WIDTH,
  output logic        [7:0]    O_CU_ADMIT_VALID_HEIGHT,
  output logic        [1:0]    O_CU_ADMIT_BUFFER_ID,
  output logic        [63:0]   O_CU_ADMIT_NODE_DATA,
  output logic        [31:0]   O_BOUNDARY_EVT_MASK,
  input                        I_FINAL_COMMIT_VALID,
  input                        I_FINAL_RECON_DONE,
  input               [7:0]    I_FINAL_EPOCH,
  input               [8:0]    I_FINAL_CTU_ID,
  input               [7:0]    I_FINAL_CU_ID,
  input               [15:0]   I_FINAL_TU_ID,
  input               [63:0]   I_FINAL_NODE_DATA,
  input                        I_FINAL_IS_INTRA,
  input               [6:0]    I_FINAL_Y_MODE,
  input               [6:0]    I_FINAL_CHROMA_MODE,
  input                        I_FINAL_MAP_DONE_READY,
  input                        I_FINAL_SYNTAX_DONE_READY,
  input                        I_CLK,
  input                        I_RESETN,
  input                        I_FLUSH,
  input                        I_LEAF_VALID,
  output logic                 O_LEAF_READY,
  input               [7:0]    I_EPOCH,
  input                        I_PICTURE_IS_I,
  input               [8:0]    I_CTU_ID,
  input               [3:0]    I_CTU_COL,
  input               [3:0]    I_CTU_ROW,
  input               [12:0]   I_CTU_X_ORIGIN,
  input               [12:0]   I_CTU_Y_ORIGIN,
  input               [12:0]   I_PICTURE_WIDTH,
  input               [12:0]   I_PICTURE_HEIGHT,
  input                        I_LEFT_CTU_AVAILABLE,
  input                        I_PIC_START_VALID,
  input               [15:0]   I_PIC_REF_ID,
  input                        I_CTU_START_VALID,
  output logic                 O_CTU_START_READY,
  input                        I_CTU_DONE,
  input                        I_CTU_END_VALID,
  input                        I_CTU_DONE_READY,
  input                        I_CU_RETIRE_READY,
  input                        I_FATAL,
  input                        I_BOUNDARY_CMD_READY,
  output logic                 O_BOUNDARY_CMD_VALID,
  output logic        [4:0]    O_BOUNDARY_CMD_KIND,
  output logic        [1:0]    O_BOUNDARY_CMD_COMP,
  output logic                 O_BOUNDARY_CMD_IS_INTER,
  output logic        [7:0]    O_BOUNDARY_CMD_EPOCH,
  output logic        [8:0]    O_BOUNDARY_CMD_CTU_ID,
  output logic        [7:0]    O_BOUNDARY_CMD_CU_ID,
  output logic        [15:0]   O_BOUNDARY_CMD_TU_ID,
  output logic        [6:0]    O_BOUNDARY_CMD_INTRA_MODE,
  input                        I_BOUNDARY_EVT_VALID,
  output logic                 O_BOUNDARY_EVT_READY,
  input               [4:0]    I_BOUNDARY_EVT_KIND,
  input               [7:0]    I_BOUNDARY_EVT_EPOCH,
  input               [8:0]    I_BOUNDARY_EVT_CTU_ID,
  input               [7:0]    I_BOUNDARY_EVT_CU_ID,
  input               [15:0]   I_BOUNDARY_EVT_TU_ID,
  input               [6:0]    I_BOUNDARY_EVT_INTRA_MODE,
  input                        I_INTER_MOTION_READY,
  output logic                 O_INTER_MOTION_VALID,
  output logic                 O_INTER_MOTION_MVP_FLAG,
  output logic signed [16:0]   O_INTER_MOTION_MVD_X,
  output logic signed [16:0]   O_INTER_MOTION_MVD_Y,
  output logic signed [17:0]   O_INTER_MOTION_MV_X,
  output logic signed [17:0]   O_INTER_MOTION_MV_Y,
  output logic        [15:0]   O_INTER_MOTION_CU_ID,
  output logic                 O_CORE_BUSY,
  output logic                 O_NATIVE_ERROR,
  output logic                 O_REQUIRE_PICTURE_RESET,
  output logic                 O_FINAL_IS_INTER,
  output logic                 O_MODE_LOCKED,
  output logic        [31:0]   O_WINNER_COST,
  output logic                 O_CU_RETIRE_VALID,
  output logic                 O_PICTURE_DISCARD_REQUIRED,
  output logic                 O_CONTROLLER_ERROR,
  input                        I_ORIG_VALID,
  output logic                 O_ORIG_READY,
  input               [39:0]   I_ORIG_DATA,
  input               [3:0]    I_ORIG_MASK,
  input               [4:0]    I_ORIG_X,
  input               [4:0]    I_ORIG_Y,
  input                        I_ORIG_ROW_LAST,
  input                        I_ORIG_LAST,
  input               [7:0]    I_ORIG_EPOCH,
  input               [8:0]    I_ORIG_CTU_ID,
  input               [7:0]    I_ORIG_CU_ID,
  input               [15:0]   I_ORIG_TU_ID,
  output logic                 O_ORIG_DONE,
  output logic        [1:0]    O_BANK_SEALED,
  output logic        [31:0]   O_INTRA_COST,
  output logic        [31:0]   O_INTER_COST,
  output logic                 O_RES_VALID,
  input                        I_RES_READY,
  output logic        [39:0]   O_RES_DATA,
  output logic        [3:0]    O_RES_MASK,
  output logic        [1:0]    O_RES_COMP,
  output logic        [4:0]    O_RES_X,
  output logic        [4:0]    O_RES_Y,
  output logic                 O_RES_ROW_LAST,
  output logic                 O_RES_TU_START,
  output logic                 O_RES_TU_LAST,
  output logic        [15:0]   O_RES_TU_ID,
  output logic        [8:0]    O_RES_CTU_ID,
  output logic        [7:0]    O_RES_CU_ID,
  output logic        [6:0]    O_RES_CU_X,
  output logic        [6:0]    O_RES_CU_Y,
  output logic        [1:0]    O_RES_TU_WIDTH_SIZE,
  output logic        [1:0]    O_RES_TU_HEIGHT_SIZE,
  output logic        [7:0]    O_RES_INTRA_MODE,
  output logic                 O_SELECTED_IS_INTER,
  input                        I_BUF_RD_REQ,
  input               [1:0]    I_BUF_RD_COMP,
  input               [4:0]    I_BUF_RD_X,
  input               [4:0]    I_BUF_RD_Y,
  output logic                 O_BUF_RD_VALID,
  output logic        [63:0]   O_BUF_RD_DATA,
  output logic        [3:0]    O_BUF_RD_MASK,
  input                        I_FINAL_READS_DRAINED,
  output logic                 O_INTEGRATION_BUSY,
  output logic                 O_INTRA_CU_READY,
  output logic                 O_INTRA_ORIG_BUF_RD_VALID,
  output logic        [2-1:0]  O_INTRA_ORIG_BUF_RD_BUFFER_ID,
  output logic        [1:0]    O_INTRA_ORIG_BUF_RD_PLANE,
  output logic        [16:0]   O_INTRA_ORIG_BUF_RD_ADDR,
  input               [511:0]  I_INTRA_ORIG_BUF_RD_DATA,
  input                        I_INTRA_ORIG_BUF_RD_DATA_VALID,
  output logic        [1:0]    O_INTRA_REF_MAP_QUERY_COMPONENT_ID,
  output logic                 O_INTRA_REF_TOP_MAP_QUERY_VALID,
  output logic        [5-1:0]  O_INTRA_REF_TOP_MAP_X_UNIT,
  output logic        [5-1:0]  O_INTRA_REF_TOP_MAP_Y_UNIT,
  input                        I_INTRA_REF_TOP_MAP_AVAILABLE,
  output logic                 O_INTRA_REF_LEFT_MAP_QUERY_VALID,
  output logic        [5-1:0]  O_INTRA_REF_LEFT_MAP_X_UNIT,
  output logic        [5-1:0]  O_INTRA_REF_LEFT_MAP_Y_UNIT,
  input                        I_INTRA_REF_LEFT_MAP_AVAILABLE,
  output logic                 O_INTRA_REF_TL_MAP_QUERY_VALID,
  output logic        [5-1:0]  O_INTRA_REF_TL_MAP_X_UNIT,
  output logic        [5-1:0]  O_INTRA_REF_TL_MAP_Y_UNIT,
  input                        I_INTRA_REF_TL_MAP_AVAILABLE,
  input                        I_INTRA_REF_ABOVE_ROW_VALID,
  input                        I_INTRA_REF_LEFT_BOUNDARY_VALID,
  input                        I_INTRA_REF_ABOVE_LEFT_VALID,
  output logic                 O_INTRA_REF_H_EDGE_RD_EN,
  output logic        [1:0]    O_INTRA_REF_H_EDGE_RD_COMPONENT_ID,
  output logic        [10-1:0] O_INTRA_REF_H_EDGE_RD_ADDR,
  input                        I_INTRA_REF_H_EDGE_RD_VALID,
  input               [63:0]   I_INTRA_REF_H_EDGE_RD_DATA,
  output logic                 O_INTRA_REF_V_EDGE_RD_EN,
  output logic        [1:0]    O_INTRA_REF_V_EDGE_RD_COMPONENT_ID,
  output logic        [10-1:0] O_INTRA_REF_V_EDGE_RD_ADDR,
  input                        I_INTRA_REF_V_EDGE_RD_VALID,
  input               [63:0]   I_INTRA_REF_V_EDGE_RD_DATA,
  output logic                 O_INTRA_REF_ABOVE_RD_EN,
  output logic        [1:0]    O_INTRA_REF_ABOVE_RD_COMPONENT_ID,
  output logic        [10-1:0] O_INTRA_REF_ABOVE_RD_ADDR,
  input                        I_INTRA_REF_ABOVE_RD_VALID,
  input               [63:0]   I_INTRA_REF_ABOVE_RD_DATA,
  output logic                 O_INTRA_REF_LEFT_BOUND_RD_EN,
  output logic        [1:0]    O_INTRA_REF_LEFT_BOUND_RD_COMPONENT_ID,
  output logic        [4:0]    O_INTRA_REF_LEFT_BOUND_RD_ADDR,
  input                        I_INTRA_REF_LEFT_BOUND_RD_VALID,
  input               [63:0]   I_INTRA_REF_LEFT_BOUND_RD_DATA,
  output logic        [1:0]    O_INTRA_REF_CORNER_QUERY_COMPONENT_ID,
  input                        I_INTRA_REF_CORNER_QUERY_VALID,
  input               [15:0]   I_INTRA_REF_CORNER_QUERY_SAMPLE,
  output logic                 O_INTRA_CU_REF_COMMIT_REQ,
  input                        I_INTRA_CU_REF_COMMIT_DONE,
  output logic        [8-1:0]  O_INTRA_PRED_MODE,
  output logic        [2:0]    O_INTRA_PRED_WIDTH_CODE,
  output logic        [2:0]    O_INTRA_PRED_HEIGHT_CODE,
  output logic                 O_INTRA_FINAL_COMMIT_READY,
  output logic                 O_INTRA_FINAL_MAP_DONE_VALID,
  output logic                 O_INTRA_FINAL_SYNTAX_DONE_VALID,
  output logic        [7:0]    O_INTRA_FINAL_ACK_EPOCH,
  output logic        [9-1:0]  O_INTRA_FINAL_ACK_CTU_ID,
  output logic        [8-1:0]  O_INTRA_FINAL_ACK_CU_ID,
  output logic        [15:0]   O_INTRA_FINAL_ACK_TU_ID,
  output logic                 O_INTRA_FINAL_FATAL,
  output logic                 O_INTRA_SYNTAX_VALID,
  input                        I_INTRA_SYNTAX_READY,
  output logic        [31-1:0] O_INTRA_SYNTAX_DATA,
  output logic        [5-1:0]  O_INTRA_SYNTAX_COUNT,
  output logic                 O_INTRA_CU_SYNTAX_DONE,
  output logic                 O_INTRA_CU_PACKET_GENERATED_DONE,
  output logic                 O_INTRA_INTRA_SE_VALID,
  input                        I_INTRA_INTRA_SE_READY,
  output logic        [2:0]    O_INTRA_INTRA_SE_ID,
  output logic        [5:0]    O_INTRA_INTRA_SE_VALUE,
  output logic        [2:0]    O_INTRA_INTRA_SE_CTX_FAMILY,
  output logic        [1:0]    O_INTRA_INTRA_SE_CODING_CLASS,
  output logic                 O_INTRA_INTRA_CU_SE_DONE_VALID,
  input                        I_INTRA_INTRA_CU_SE_DONE_READY,
  output logic        [8:0]    O_INTRA_INTRA_TOKEN_CTU_ID,
  output logic        [7:0]    O_INTRA_INTRA_TOKEN_CU_ID,
  output logic                 O_INTRA_CU_SE_DRAIN_DONE,
  output logic                 O_INTRA_INTRA_INTERPRETER_BUSY,
  output logic                 O_INTRA_INTRA_INTERPRETER_ERROR,
  output logic                 O_INTRA_INTRA_DONE,
  output logic                 O_INTRA_CU_DONE,
  output logic        [8-1:0]  O_INTRA_WINNER_CHROMA_MODE,
  output logic                 O_INTRA_WINNER_Y_VALID,
  output logic                 O_INTRA_WINNER_CHROMA_VALID,
  input                        I_INTER_CTU_LOAD_ORIG,
  output logic                 O_INTER_PIC_START_READY,
  output logic                 O_INTER_CTU_END_READY,
  output logic                 O_INTER_CTU_DONE_VALID,
  output logic                 O_INTER_LAST_CTU,
  output logic                 O_INTER_TRIAL_VALID,
  output logic        [15:0]   O_INTER_TRIAL_CU_ID,
  output logic                 O_INTER_TRIAL_MVP_L0_FLAG,
  output logic        [16:0]   O_INTER_TRIAL_MVD_X,
  output logic        [16:0]   O_INTER_TRIAL_MVD_Y,
  output logic        [17:0]   O_INTER_TRIAL_MV_X,
  output logic        [17:0]   O_INTER_TRIAL_MV_Y,
  output logic        [15:0]   O_INTER_PRED_DONE_ID,
  output logic        [3:0]    O_INTER_ERROR_CODE,
  input                        I_INTER_ORIG_VALID,
  output logic                 O_INTER_ORIG_READY,
  input               [6:0]    I_INTER_ORIG_X,
  input               [6:0]    I_INTER_ORIG_Y,
  input               [79:0]   I_INTER_ORIG_DATA,
  output logic                 O_INTER_REF_REQ_VALID,
  input                        I_INTER_REF_REQ_READY,
  output logic        [1:0]    O_INTER_REF_COMP_ID,
  output logic        [15:0]   O_INTER_REF_PIC_ID,
  output logic        [255:0]  O_INTER_REF_X,
  output logic        [15:0]   O_INTER_REF_Y,
  output logic        [15:0]   O_INTER_REF_MASK,
  input                        I_INTER_REF_RSP_VALID,
  output logic                 O_INTER_REF_RSP_READY,
  input               [159:0]  I_INTER_REF_RSP_DATA,
  input                        I_INTER_REF_RSP_ERROR,
  output logic                 O_INTER_DBG_IME_BUSY,
  output logic                 O_INTER_DBG_FME_BUSY,
  output logic                 O_INTER_DBG_MC_BUSY,
  output logic                 O_INTER_DBG_PRE_IDLE,
  output logic                 O_INTER_DBG_FETCH_IDLE,
  output logic                 O_INTER_DBG_DIST_IDLE,
  output logic                 O_INTER_DBG_AMVP_IDLE,
  output logic                 O_INTER_DBG_AMVP_MEMORY_IDLE,
  output logic                 O_INTER_DBG_IME_ERROR,
  output logic        [2:0]    O_INTER_DBG_PRE_ERROR_CODE,
  output logic        [1:0]    O_INTER_DBG_FETCH_ERROR_CODE,
  output logic        [2:0]    O_INTER_DBG_DIST_ERROR_CODE,
  output logic        [3:0]    O_INTER_DBG_AMVP_ERROR_CODE,
  output logic        [1:0]    O_INTER_DBG_FETCH_OWNER,
  output logic        [2:0]    O_INTER_DBG_HMVP_COUNT,
  output logic        [10:0]   O_INTER_DBG_IME_ACCEPTED_COUNT,
  output logic        [31:0]   O_INTER_DBG_BEST_SAD,
  output logic        [5:0]    O_INTER_DBG_BEST_MV_X,
  output logic        [5:0]    O_INTER_DBG_BEST_MV_Y,
  output logic        [2:0]    O_INTER_DBG_FME_STATUS,
  output logic                 O_INTER_DBG_FME_FALLBACK,
  output logic                 O_INTER_DBG_FME_VALID,
  output logic                 O_INTER_DBG_FME_READY,
  input               [9-1:0]  I_LEAF_CTU_ID,
  input               [8-1:0]  I_LEAF_CU_ID,
  input               [63:0]   I_LEAF_NODE_DATA,
  input               [1:0]    I_LEAF_ACTIVITY,
  input                        I_LEAF_DOMINANT,
  input                        I_LEAF_STRONG_DOMINANT,
  input               [2:0]    I_LEAF_DIRECTION,
  input               [2:0]    I_LEAF_SECOND_DIRECTION,
  input               [2-1:0]  I_CTU_BUFFER_ID,
  output logic                 O_CJOB_CU_ACTIVE,
  output logic                 O_CJOB_CU_RETIRED,
  output logic        [3:0]    O_CJOB_ERROR_CODE,
  output logic                 O_BRIDGE_BUSY,
  output logic                 O_SEMANTIC_INTRA_VALID,
  output logic        [44:0]   O_SEMANTIC_INTRA_DATA
);
  // Shared native-ready/valid metadata and output buses.
  logic        w_cjob_valid;
  logic        w_cjob_ready;
  logic        w_cjob_leaf_ready;
  logic [8:0]  w_cjob_ctu_id;
  logic [7:0]  w_cjob_cu_id;
  logic [1:0]  w_cjob_comp;
  logic [6:0]  w_cjob_x;
  logic [6:0]  w_cjob_y;
  logic [2:0]  w_cjob_width_code;
  logic [2:0]  w_cjob_height_code;
  logic [5:0]  w_cjob_valid_width;
  logic [5:0]  w_cjob_valid_height;
  logic [63:0] w_cjob_node;
  logic [1:0]  w_cjob_activity;
  logic        w_cjob_dominant;
  logic        w_cjob_strong_dominant;
  logic [2:0]  w_cjob_direction;
  logic [2:0]  w_cjob_second_direction;
  logic [1:0]  w_cjob_buf_id;
  logic [15:0] w_cjob_tu_id;
  logic        w_cjob_first;
  logic        w_cjob_last;
  logic        w_cjob_error;
  logic        w_cjob_fire;
  logic        w_cu_admit_fire;
  logic        w_core_cu_ready;
  logic        w_core_cjob_ready;
  logic        w_core_inter_ready;
  logic        w_core_intra_ready;
  logic        w_core_chroma_ready;
  logic        w_core_ext_valid;
  logic [4:0]  w_core_ext_kind;
  logic [1:0]  w_core_ext_comp;
  logic [6:0]  w_core_ext_mode;
  logic        w_core_ext_is_inter;
  logic [7:0]  w_core_ext_epoch;
  logic [8:0]  w_core_ext_ctu_id;
  logic [7:0]  w_core_ext_cu_id;
  logic [15:0] w_core_ext_tu_id;
  logic        w_native_cmd_ready;
  logic        w_core_evt_ready;
  logic        w_mux_evt_valid;
  logic [4:0]  w_mux_evt_kind;
  logic [7:0]  w_mux_evt_epoch;
  logic [8:0]  w_mux_evt_ctu;
  logic [7:0]  w_mux_evt_cu;
  logic [15:0] w_mux_evt_tu;
  logic [6:0]  w_mux_evt_mode;
  logic        w_core_retired;
  logic        w_core_accept_pulse;
  logic        w_core_reject_pulse;
  logic        w_core_error;
  logic        w_core_busy;
  logic        w_core_discard;
  logic        w_controller_error;
  logic        w_intra_pred_valid;
  logic [39:0] w_intra_pred_data;
  logic [3:0]  w_intra_pred_mask;
  logic [1:0]  w_intra_pred_comp;
  logic [4:0]  w_intra_pred_x;
  logic [4:0]  w_intra_pred_y;
  logic        w_intra_pred_row_last;
  logic        w_intra_pred_last;
  logic        w_intra_pred_tu_start;
  logic        w_intra_pred_tu_last;
  logic [8:0]  w_intra_pred_ctu_id;
  logic [7:0]  w_intra_pred_cu_id;
  logic [15:0] w_intra_pred_tu_id;
  logic [6:0]  w_intra_pred_cu_x;
  logic [6:0]  w_intra_pred_cu_y;
  logic        w_intra_ctu_ready;
  logic        w_intra_job_ready;
  logic        w_intra_job_done;
  logic [1:0]  w_intra_job_done_comp;
  logic        w_intra_hold;
  logic        w_intra_accept_ack;
  logic        w_intra_reject_ack;
  logic [7:0]  w_intra_winner_y_mode;
  logic        w_intra_error;
  logic        w_intra_busy;
  logic        w_inter_pred_valid;
  logic [79:0] w_inter_pred_data;
  logic [7:0]  w_inter_pred_mask;
  logic [1:0]  w_inter_pred_comp;
  logic [4:0]  w_inter_pred_x;
  logic [4:0]  w_inter_pred_y;
  logic        w_inter_pred_last;
  logic        w_inter_ctu_ready;
  logic        w_inter_job_ready;
  logic        w_inter_pred_done_valid;
  logic        w_inter_pred_done_ready;
  logic        w_inter_pred_cmd_ready;
  logic        w_inter_release_ready;
  logic        w_inter_final_ready;
  logic        w_inter_retire_valid;
  logic [15:0] w_inter_retire_cu_id;
  logic        w_inter_retire_is_inter;
  logic        w_inter_retire_ready;
  logic        w_inter_error;
  logic        w_inter_cu_idle;
  logic        w_inter_event_valid;
  logic        r_motion_accepted;
  logic        w_inter_event_owner_ok;
  logic        w_ctu_start_fire;
  logic        w_native_intra_job_valid;
  logic        w_native_inter_job_valid;
  logic        w_native_inter_pred_cmd_valid;
  logic [1:0]  w_native_inter_pred_cmd_comp;
  logic        w_native_inter_final_valid;
  logic        w_native_inter_release_valid;
  logic        w_native_component_done;
  logic [1:0]  w_native_component_done_comp;
  logic        w_native_desc_consumed;
  logic        w_bridge_error;
  logic        r_job_available;
  logic [7:0]  r_cu_epoch;
  logic [5:0]  r_cu_width;
  logic [5:0]  r_cu_height;
  logic [3:0]  r_ctu_col;
  logic [3:0]  r_ctu_row;
  logic [8:0]  r_job_ctu_id;
  logic [7:0]  r_job_cu_id;
  logic [63:0] r_job_node;
  logic [1:0]  r_job_activity;
  logic        r_job_dominant;
  logic        r_job_strong_dominant;
  logic [2:0]  r_job_direction;
  logic [2:0]  r_job_second_direction;
  logic [1:0]  r_job_buf_id;
  logic [1:0]  r_job_comp;
  logic [6:0]  r_job_x;
  logic [6:0]  r_job_y;
  logic [2:0]  r_job_width_code;
  logic [2:0]  r_job_height_code;
  logic [15:0] r_job_tu_id;
  logic        r_job_first;
  logic        r_job_last;
  logic [2:0]  r_intra_done_mask;
  logic        r_reset_required;
  assign O_CU_ADMIT_VALID        = w_cu_admit_fire;
  assign O_CU_ADMIT_EPOCH        = I_EPOCH;
  assign O_CU_ADMIT_CTU_ID       = w_cjob_ctu_id;
  assign O_CU_ADMIT_CU_ID        = w_cjob_cu_id;
  assign O_CU_ADMIT_TU_BASE      = w_cjob_tu_id;
  assign O_CU_ADMIT_X            = w_cjob_x;
  assign O_CU_ADMIT_Y            = w_cjob_y;
  assign O_CU_ADMIT_WIDTH        = (6'd1 << w_cjob_width_code);
  assign O_CU_ADMIT_HEIGHT       = (6'd1 << w_cjob_height_code);
  assign O_CU_ADMIT_VALID_WIDTH  = {2'b0,w_cjob_valid_width};
  assign O_CU_ADMIT_VALID_HEIGHT = {2'b0,w_cjob_valid_height};
  assign O_CU_ADMIT_BUFFER_ID    = w_cjob_buf_id;
  assign O_CU_ADMIT_NODE_DATA    = w_cjob_node;
  // One source of truth for CJOB ownership. The Y descriptor admits
  // the CU; Cb and Cr descriptors are acknowledged at their barriers.
  assign O_LEAF_READY            = w_cjob_leaf_ready &&
    !r_reset_required && !I_FLUSH;
  assign w_cjob_ready            = (w_cjob_comp == 2'd0) ?
    w_core_cu_ready : w_core_cjob_ready;
  assign w_cjob_fire             = w_cjob_valid && w_cjob_ready;
  assign w_cu_admit_fire         = w_cjob_fire && (w_cjob_comp == 2'd0);
  assign w_ctu_start_fire        = I_CTU_START_VALID && !r_reset_required &&
    !I_FLUSH && w_intra_ctu_ready &&
    (I_PICTURE_IS_I || w_inter_ctu_ready);
  assign O_CTU_START_READY       = !r_reset_required && !I_FLUSH &&
    w_intra_ctu_ready &&
    (I_PICTURE_IS_I || w_inter_ctu_ready);
  // A real Inter retirement is acknowledged only after the metadata consumer
  // accepts once and the controller accepts its event.
  assign O_INTER_MOTION_VALID    = w_inter_retire_valid &&
    w_inter_event_owner_ok && !r_motion_accepted && !I_FLUSH;
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_motion_accepted <= 1'b0;
    else if (I_FLUSH || (w_inter_retire_valid && w_inter_retire_ready))
      r_motion_accepted <= 1'b0;
    else if (O_INTER_MOTION_VALID && I_INTER_MOTION_READY)
      r_motion_accepted <= 1'b1;
  end
  assign O_INTER_MOTION_CU_ID = w_inter_retire_cu_id;
  assign w_inter_event_owner_ok =
    (w_inter_retire_cu_id == {8'd0, r_job_cu_id});
  assign w_inter_event_valid        = w_inter_retire_valid &&
    r_motion_accepted && w_inter_event_owner_ok;
  assign w_inter_retire_ready       = w_core_evt_ready &&
    r_motion_accepted && w_inter_event_owner_ok;
  assign w_mux_evt_valid            = w_inter_event_valid || I_BOUNDARY_EVT_VALID;
  assign w_mux_evt_kind             = w_inter_event_valid ? 5'd14 : I_BOUNDARY_EVT_KIND;
  assign w_mux_evt_epoch            = w_inter_event_valid ? r_cu_epoch : I_BOUNDARY_EVT_EPOCH;
  assign w_mux_evt_ctu              = w_inter_event_valid ? r_job_ctu_id : I_BOUNDARY_EVT_CTU_ID;
  assign w_mux_evt_cu               = w_inter_event_valid ? r_job_cu_id : I_BOUNDARY_EVT_CU_ID;
  assign w_mux_evt_tu               = w_inter_event_valid ?
    (r_job_tu_id - {14'd0, r_job_comp}) : I_BOUNDARY_EVT_TU_ID;
  assign w_mux_evt_mode             = w_inter_event_valid ? 7'd0 : I_BOUNDARY_EVT_INTRA_MODE;
  assign O_BOUNDARY_EVT_READY       = w_core_evt_ready && !w_inter_event_valid;
  assign O_BOUNDARY_CMD_KIND        = w_core_ext_kind;
  assign O_BOUNDARY_CMD_COMP        = w_core_ext_comp;
  assign O_BOUNDARY_CMD_IS_INTER    = w_core_ext_is_inter;
  assign O_BOUNDARY_CMD_EPOCH       = w_core_ext_epoch;
  assign O_BOUNDARY_CMD_CTU_ID      = w_core_ext_ctu_id;
  assign O_BOUNDARY_CMD_CU_ID       = w_core_ext_cu_id;
  assign O_BOUNDARY_CMD_TU_ID       = w_core_ext_tu_id;
  assign O_BOUNDARY_CMD_INTRA_MODE  = w_core_ext_mode;
  assign O_CORE_BUSY                = w_core_busy;
  assign O_PICTURE_DISCARD_REQUIRED = w_core_discard || r_reset_required;
  assign O_REQUIRE_PICTURE_RESET    = r_reset_required;
  assign O_NATIVE_ERROR             = w_core_error || w_controller_error ||
    w_bridge_error || w_cjob_error || w_intra_error || w_inter_error ||
    (w_inter_retire_valid && !w_inter_event_owner_ok);
  assign O_CONTROLLER_ERROR         = w_controller_error;
  // Descriptor lifetime is independent of live input pins. Each accepted
  // CJOB stays in registers until its native command is accepted.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_job_available        <= 1'b0;
      r_cu_epoch             <= '0;
      r_cu_width             <= '0;
      r_cu_height            <= '0;
      r_ctu_col              <= '0;
      r_ctu_row              <= '0;
      r_job_ctu_id           <= '0;
      r_job_cu_id            <= '0;
      r_job_node             <= '0;
      r_job_activity         <= '0;
      r_job_dominant         <= 1'b0;
      r_job_strong_dominant  <= 1'b0;
      r_job_direction        <= '0;
      r_job_second_direction <= '0;
      r_job_buf_id           <= '0;
      r_job_comp             <= '0;
      r_job_x                <= '0;
      r_job_y                <= '0;
      r_job_width_code       <= '0;
      r_job_height_code      <= '0;
      r_job_tu_id            <= '0;
      r_job_first            <= 1'b0;
      r_job_last             <= 1'b0;
      r_intra_done_mask      <= '0;
      r_reset_required       <= 1'b0;
    end
    else begin
      if (I_FLUSH && (w_core_busy || r_job_available ||
                      w_intra_busy || !w_inter_cu_idle ||
                      w_intra_error || w_inter_error))
        r_reset_required <= 1'b1;
      if (w_ctu_start_fire) begin
        r_ctu_col <= I_CTU_COL;
        r_ctu_row <= I_CTU_ROW;
      end
      if (w_cu_admit_fire) begin
        r_cu_epoch        <= I_EPOCH;
        r_cu_width        <= 6'(1 << w_cjob_width_code);
        r_cu_height       <= 6'(1 << w_cjob_height_code);
        r_intra_done_mask <= '0;
      end
      if (w_cjob_fire) begin
        r_job_available        <= 1'b1;
        r_job_ctu_id           <= w_cjob_ctu_id;
        r_job_cu_id            <= w_cjob_cu_id;
        r_job_node             <= w_cjob_node;
        r_job_activity         <= w_cjob_activity;
        r_job_dominant         <= w_cjob_dominant;
        r_job_strong_dominant  <= w_cjob_strong_dominant;
        r_job_direction        <= w_cjob_direction;
        r_job_second_direction <= w_cjob_second_direction;
        r_job_buf_id           <= w_cjob_buf_id;
        r_job_comp             <= w_cjob_comp;
        r_job_x                <= w_cjob_x;
        r_job_y                <= w_cjob_y;
        r_job_width_code       <= w_cjob_width_code;
        r_job_height_code      <= w_cjob_height_code;
        r_job_tu_id            <= w_cjob_tu_id;
        r_job_first            <= w_cjob_first;
        r_job_last             <= w_cjob_last;
      end
      else if (w_native_desc_consumed)
        r_job_available <= 1'b0;
      if (w_intra_job_done)
        r_intra_done_mask[w_intra_job_done_comp] <= 1'b1;
    end
  end
  PARTITION_COMPONENT_JOB_GENERATOR u_component_jobs (
    .I_CLK                   (I_CLK),
    .I_RESETN                (I_RESETN),
    .I_LEAF_VALID            ((I_LEAF_VALID && !r_reset_required && !I_FLUSH)),
    .O_LEAF_READY            (w_cjob_leaf_ready),
    .O_JOB_VALID             (w_cjob_valid),
    .I_JOB_READY             (w_cjob_ready),
    .O_JOB_CTU_ID            (w_cjob_ctu_id),
    .O_JOB_CU_ID             (w_cjob_cu_id),
    .O_JOB_COMPONENT_ID      (w_cjob_comp),
    .O_JOB_X                 (w_cjob_x),
    .O_JOB_Y                 (w_cjob_y),
    .O_JOB_WIDTH_CODE        (w_cjob_width_code),
    .O_JOB_HEIGHT_CODE       (w_cjob_height_code),
    .O_JOB_VALID_WIDTH       (w_cjob_valid_width),
    .O_JOB_VALID_HEIGHT      (w_cjob_valid_height),
    .O_JOB_NODE_DATA         (w_cjob_node),
    .O_JOB_ACTIVITY          (w_cjob_activity),
    .O_JOB_DOMINANT          (w_cjob_dominant),
    .O_JOB_STRONG_DOMINANT   (w_cjob_strong_dominant),
    .O_JOB_DIRECTION         (w_cjob_direction),
    .O_JOB_SECOND_DIRECTION  (w_cjob_second_direction),
    .O_JOB_CTU_BUFFER_ID     (w_cjob_buf_id),
    .O_JOB_TU_ID             (w_cjob_tu_id),
    .O_JOB_FIRST             (w_cjob_first),
    .O_JOB_LAST              (w_cjob_last),
    .I_JOB_DONE              (w_native_component_done),
    .I_JOB_DONE_COMPONENT_ID (w_native_component_done_comp),
    .I_CU_RETIRE_DONE        (w_core_retired),
    .O_ERROR                 (w_cjob_error),
    .I_LEAF_CTU_ID           (I_LEAF_CTU_ID),
    .I_LEAF_CU_ID            (I_LEAF_CU_ID),
    .I_LEAF_NODE_DATA        (I_LEAF_NODE_DATA),
    .I_LEAF_ACTIVITY         (I_LEAF_ACTIVITY),
    .I_LEAF_DOMINANT         (I_LEAF_DOMINANT),
    .I_LEAF_STRONG_DOMINANT  (I_LEAF_STRONG_DOMINANT),
    .I_LEAF_DIRECTION        (I_LEAF_DIRECTION),
    .I_LEAF_SECOND_DIRECTION (I_LEAF_SECOND_DIRECTION),
    .I_CTU_BUFFER_ID         (I_CTU_BUFFER_ID),
    .O_CU_ACTIVE             (O_CJOB_CU_ACTIVE),
    .O_CU_RETIRED            (O_CJOB_CU_RETIRED),
    .O_ERROR_CODE            (O_CJOB_ERROR_CODE)
  );
  INTRA_PREDICTION_ENGINE #(
    .PARA_JOB_AWARE_ENABLE         (1),
    .PARA_TRIAL_MODE_ENABLE        (1),
    .PARA_FINAL_COMMIT_ENABLE      (1),
    .PARA_TRIAL_OWNER_CHECK_ENABLE (1),
    .PARA_NATIVE_LANES             (8)
  ) u_intra_prediction (
    .O_SEMANTIC_INTRA_VALID           (O_SEMANTIC_INTRA_VALID),
    .O_SEMANTIC_INTRA_DATA            (O_SEMANTIC_INTRA_DATA),
    .I_CLK                            (I_CLK),
    .I_RESETN                         (I_RESETN),
    .I_CTU_START                      (w_ctu_start_fire),
    .O_CTU_START_READY                (w_intra_ctu_ready),
    .I_CTU_DONE                       (I_CTU_DONE),
    .I_CTU_ID                         (I_CTU_ID),
    .I_LEFT_CTU_AVAILABLE             (I_LEFT_CTU_AVAILABLE),
    .I_CTU_X_ORIGIN                   (I_CTU_X_ORIGIN),
    .I_CTU_Y_ORIGIN                   (I_CTU_Y_ORIGIN),
    .I_PICTURE_WIDTH                  (I_PICTURE_WIDTH),
    .I_PICTURE_HEIGHT                 (I_PICTURE_HEIGHT),
    .I_CU_VALID                       (1'b0),
    .I_LEAF_CTU_ID                    (9'd0),
    .I_CU_ID                          (8'd0),
    .I_CU_NODE_DATA                   (64'd0),
    .I_CU_ACTIVITY                    (2'd0),
    .I_CU_DOMINANT                    (1'b0),
    .I_CU_STRONG_DOMINANT             (1'b0),
    .I_CU_DIRECTION                   (3'd0),
    .I_CU_SECOND_DIRECTION            (3'd0),
    .I_CTU_BUFFER_ID                  (2'd0),
    .I_JOB_VALID                      (w_native_intra_job_valid),
    .O_JOB_READY                      (w_intra_job_ready),
    .I_JOB_CTU_ID                     (r_job_ctu_id),
    .I_JOB_CU_ID                      (r_job_cu_id),
    .I_JOB_NODE_DATA                  (r_job_node),
    .I_JOB_ACTIVITY                   (r_job_activity),
    .I_JOB_DOMINANT                   (r_job_dominant),
    .I_JOB_STRONG_DOMINANT            (r_job_strong_dominant),
    .I_JOB_DIRECTION                  (r_job_direction),
    .I_JOB_SECOND_DIRECTION           (r_job_second_direction),
    .I_JOB_CTU_BUFFER_ID              (r_job_buf_id),
    .I_JOB_COMPONENT_ID               (r_job_comp),
    .I_JOB_X                          (r_job_x),
    .I_JOB_Y                          (r_job_y),
    .I_JOB_WIDTH_CODE                 (r_job_width_code),
    .I_JOB_HEIGHT_CODE                (r_job_height_code),
    .I_JOB_TU_ID                      (r_job_tu_id),
    .I_JOB_FIRST                      (r_job_first),
    .I_JOB_LAST                       (r_job_last),
    .O_JOB_DONE                       (w_intra_job_done),
    .O_JOB_DONE_COMPONENT_ID          (w_intra_job_done_comp),
    .I_TRIAL_ACCEPT                   (w_core_accept_pulse),
    .I_TRIAL_REJECT                   (w_core_reject_pulse),
    .I_TRIAL_ADMIT_EPOCH              (r_cu_epoch),
    .I_TRIAL_DECISION_EPOCH           (w_core_ext_epoch),
    .I_TRIAL_DECISION_CTU_ID          (w_core_ext_ctu_id),
    .I_TRIAL_DECISION_CU_ID           (w_core_ext_cu_id),
    .I_TRIAL_DECISION_TU_ID           (w_core_ext_tu_id),
    .O_TRIAL_HOLD                     (w_intra_hold),
    .O_TRIAL_ACCEPT_ACK               (w_intra_accept_ack),
    .O_TRIAL_REJECT_ACK               (w_intra_reject_ack),
    .O_WINNER_Y_MODE                  (w_intra_winner_y_mode),
    .O_BUSY                           (w_intra_busy),
    .O_PRED_VALID                     (w_intra_pred_valid),
    .I_PRED_READY                     (((w_intra_pred_comp == 2'd0) ? w_core_intra_ready : w_core_chroma_ready)),
    .O_PRED_DATA                      (w_intra_pred_data),
    .O_PRED_LANE_VALID                (w_intra_pred_mask),
    .O_PRED_X_BASE                    (w_intra_pred_x),
    .O_PRED_Y                         (w_intra_pred_y),
    .O_PRED_ROW_LAST                  (w_intra_pred_row_last),
    .O_PRED_LAST                      (w_intra_pred_last),
    .O_PRED_COMPONENT_ID              (w_intra_pred_comp),
    .O_PRED_TU_START                  (w_intra_pred_tu_start),
    .O_PRED_TU_LAST                   (w_intra_pred_tu_last),
    .O_PRED_CTU_ID                    (w_intra_pred_ctu_id),
    .O_PRED_CU_ID                     (w_intra_pred_cu_id),
    .O_PRED_TU_ID                     (w_intra_pred_tu_id),
    .O_PRED_CU_X                      (w_intra_pred_cu_x),
    .O_PRED_CU_Y                      (w_intra_pred_cu_y),
    .I_FINAL_COMMIT_VALID             (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_COMMIT_VALID : 1'b0),
    .I_FINAL_RECON_DONE               (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_RECON_DONE : 1'b0),
    .I_FINAL_EPOCH                    (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_EPOCH : 8'd0),
    .I_FINAL_CTU_ID                   (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_CTU_ID : 9'd0),
    .I_FINAL_CU_ID                    (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_CU_ID : 8'd0),
    .I_FINAL_TU_ID                    (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_TU_ID : 16'd0),
    .I_FINAL_NODE_DATA                (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_NODE_DATA : 64'd0),
    .I_FINAL_IS_INTRA                 (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_IS_INTRA : 1'b0),
    .I_FINAL_Y_MODE                   (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_Y_MODE : 7'd0),
    .I_FINAL_CHROMA_MODE              (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_CHROMA_MODE : 7'd0),
    .I_FINAL_FATAL_ABORT              (I_FATAL),
    .I_FINAL_MAP_DONE_READY           (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_MAP_DONE_READY : 1'b0),
    .I_FINAL_SYNTAX_DONE_READY        (PARA_EXTERNAL_FINAL_COMMIT ? I_FINAL_SYNTAX_DONE_READY : 1'b0),
    .I_CLEAR_ERROR                    (1'b0),
    .O_ERROR                          (w_intra_error),
    .O_CU_READY                       (O_INTRA_CU_READY),
    .O_ORIG_BUF_RD_VALID              (O_INTRA_ORIG_BUF_RD_VALID),
    .O_ORIG_BUF_RD_BUFFER_ID          (O_INTRA_ORIG_BUF_RD_BUFFER_ID),
    .O_ORIG_BUF_RD_PLANE              (O_INTRA_ORIG_BUF_RD_PLANE),
    .O_ORIG_BUF_RD_ADDR               (O_INTRA_ORIG_BUF_RD_ADDR),
    .I_ORIG_BUF_RD_DATA               (I_INTRA_ORIG_BUF_RD_DATA),
    .I_ORIG_BUF_RD_DATA_VALID         (I_INTRA_ORIG_BUF_RD_DATA_VALID),
    .O_REF_MAP_QUERY_COMPONENT_ID     (O_INTRA_REF_MAP_QUERY_COMPONENT_ID),
    .O_REF_TOP_MAP_QUERY_VALID        (O_INTRA_REF_TOP_MAP_QUERY_VALID),
    .O_REF_TOP_MAP_X_UNIT             (O_INTRA_REF_TOP_MAP_X_UNIT),
    .O_REF_TOP_MAP_Y_UNIT             (O_INTRA_REF_TOP_MAP_Y_UNIT),
    .I_REF_TOP_MAP_AVAILABLE          (I_INTRA_REF_TOP_MAP_AVAILABLE),
    .O_REF_LEFT_MAP_QUERY_VALID       (O_INTRA_REF_LEFT_MAP_QUERY_VALID),
    .O_REF_LEFT_MAP_X_UNIT            (O_INTRA_REF_LEFT_MAP_X_UNIT),
    .O_REF_LEFT_MAP_Y_UNIT            (O_INTRA_REF_LEFT_MAP_Y_UNIT),
    .I_REF_LEFT_MAP_AVAILABLE         (I_INTRA_REF_LEFT_MAP_AVAILABLE),
    .O_REF_TL_MAP_QUERY_VALID         (O_INTRA_REF_TL_MAP_QUERY_VALID),
    .O_REF_TL_MAP_X_UNIT              (O_INTRA_REF_TL_MAP_X_UNIT),
    .O_REF_TL_MAP_Y_UNIT              (O_INTRA_REF_TL_MAP_Y_UNIT),
    .I_REF_TL_MAP_AVAILABLE           (I_INTRA_REF_TL_MAP_AVAILABLE),
    .I_REF_ABOVE_ROW_VALID            (I_INTRA_REF_ABOVE_ROW_VALID),
    .I_REF_LEFT_BOUNDARY_VALID        (I_INTRA_REF_LEFT_BOUNDARY_VALID),
    .I_REF_ABOVE_LEFT_VALID           (I_INTRA_REF_ABOVE_LEFT_VALID),
    .O_REF_H_EDGE_RD_EN               (O_INTRA_REF_H_EDGE_RD_EN),
    .O_REF_H_EDGE_RD_COMPONENT_ID     (O_INTRA_REF_H_EDGE_RD_COMPONENT_ID),
    .O_REF_H_EDGE_RD_ADDR             (O_INTRA_REF_H_EDGE_RD_ADDR),
    .I_REF_H_EDGE_RD_VALID            (I_INTRA_REF_H_EDGE_RD_VALID),
    .I_REF_H_EDGE_RD_DATA             (I_INTRA_REF_H_EDGE_RD_DATA),
    .O_REF_V_EDGE_RD_EN               (O_INTRA_REF_V_EDGE_RD_EN),
    .O_REF_V_EDGE_RD_COMPONENT_ID     (O_INTRA_REF_V_EDGE_RD_COMPONENT_ID),
    .O_REF_V_EDGE_RD_ADDR             (O_INTRA_REF_V_EDGE_RD_ADDR),
    .I_REF_V_EDGE_RD_VALID            (I_INTRA_REF_V_EDGE_RD_VALID),
    .I_REF_V_EDGE_RD_DATA             (I_INTRA_REF_V_EDGE_RD_DATA),
    .O_REF_ABOVE_RD_EN                (O_INTRA_REF_ABOVE_RD_EN),
    .O_REF_ABOVE_RD_COMPONENT_ID      (O_INTRA_REF_ABOVE_RD_COMPONENT_ID),
    .O_REF_ABOVE_RD_ADDR              (O_INTRA_REF_ABOVE_RD_ADDR),
    .I_REF_ABOVE_RD_VALID             (I_INTRA_REF_ABOVE_RD_VALID),
    .I_REF_ABOVE_RD_DATA              (I_INTRA_REF_ABOVE_RD_DATA),
    .O_REF_LEFT_BOUND_RD_EN           (O_INTRA_REF_LEFT_BOUND_RD_EN),
    .O_REF_LEFT_BOUND_RD_COMPONENT_ID (O_INTRA_REF_LEFT_BOUND_RD_COMPONENT_ID),
    .O_REF_LEFT_BOUND_RD_ADDR         (O_INTRA_REF_LEFT_BOUND_RD_ADDR),
    .I_REF_LEFT_BOUND_RD_VALID        (I_INTRA_REF_LEFT_BOUND_RD_VALID),
    .I_REF_LEFT_BOUND_RD_DATA         (I_INTRA_REF_LEFT_BOUND_RD_DATA),
    .O_REF_CORNER_QUERY_COMPONENT_ID  (O_INTRA_REF_CORNER_QUERY_COMPONENT_ID),
    .I_REF_CORNER_QUERY_VALID         (I_INTRA_REF_CORNER_QUERY_VALID),
    .I_REF_CORNER_QUERY_SAMPLE        (I_INTRA_REF_CORNER_QUERY_SAMPLE),
    .O_CU_REF_COMMIT_REQ              (O_INTRA_CU_REF_COMMIT_REQ),
    .I_CU_REF_COMMIT_DONE             (I_INTRA_CU_REF_COMMIT_DONE),
    .O_PRED_MODE                      (O_INTRA_PRED_MODE),
    .O_PRED_WIDTH_CODE                (O_INTRA_PRED_WIDTH_CODE),
    .O_PRED_HEIGHT_CODE               (O_INTRA_PRED_HEIGHT_CODE),
    .O_FINAL_COMMIT_READY             (O_INTRA_FINAL_COMMIT_READY),
    .O_FINAL_MAP_DONE_VALID           (O_INTRA_FINAL_MAP_DONE_VALID),
    .O_FINAL_SYNTAX_DONE_VALID        (O_INTRA_FINAL_SYNTAX_DONE_VALID),
    .O_FINAL_ACK_EPOCH                (O_INTRA_FINAL_ACK_EPOCH),
    .O_FINAL_ACK_CTU_ID               (O_INTRA_FINAL_ACK_CTU_ID),
    .O_FINAL_ACK_CU_ID                (O_INTRA_FINAL_ACK_CU_ID),
    .O_FINAL_ACK_TU_ID                (O_INTRA_FINAL_ACK_TU_ID),
    .O_FINAL_FATAL                    (O_INTRA_FINAL_FATAL),
    .O_SYNTAX_VALID                   (O_INTRA_SYNTAX_VALID),
    .I_SYNTAX_READY                   (I_INTRA_SYNTAX_READY),
    .O_SYNTAX_DATA                    (O_INTRA_SYNTAX_DATA),
    .O_SYNTAX_COUNT                   (O_INTRA_SYNTAX_COUNT),
    .O_CU_SYNTAX_DONE                 (O_INTRA_CU_SYNTAX_DONE),
    .O_CU_PACKET_GENERATED_DONE       (O_INTRA_CU_PACKET_GENERATED_DONE),
    .O_INTRA_SE_VALID                 (O_INTRA_INTRA_SE_VALID),
    .I_INTRA_SE_READY                 (I_INTRA_INTRA_SE_READY),
    .O_INTRA_SE_ID                    (O_INTRA_INTRA_SE_ID),
    .O_INTRA_SE_VALUE                 (O_INTRA_INTRA_SE_VALUE),
    .O_INTRA_SE_CTX_FAMILY            (O_INTRA_INTRA_SE_CTX_FAMILY),
    .O_INTRA_SE_CODING_CLASS          (O_INTRA_INTRA_SE_CODING_CLASS),
    .O_INTRA_CU_SE_DONE_VALID         (O_INTRA_INTRA_CU_SE_DONE_VALID),
    .I_INTRA_CU_SE_DONE_READY         (I_INTRA_INTRA_CU_SE_DONE_READY),
    .O_INTRA_TOKEN_CTU_ID             (O_INTRA_INTRA_TOKEN_CTU_ID),
    .O_INTRA_TOKEN_CU_ID              (O_INTRA_INTRA_TOKEN_CU_ID),
    .O_CU_SE_DRAIN_DONE               (O_INTRA_CU_SE_DRAIN_DONE),
    .O_INTRA_INTERPRETER_BUSY         (O_INTRA_INTRA_INTERPRETER_BUSY),
    .O_INTRA_INTERPRETER_ERROR        (O_INTRA_INTRA_INTERPRETER_ERROR),
    .O_INTRA_DONE                     (O_INTRA_INTRA_DONE),
    .O_CU_DONE                        (O_INTRA_CU_DONE),
    .O_WINNER_CHROMA_MODE             (O_INTRA_WINNER_CHROMA_MODE),
    .O_WINNER_Y_VALID                 (O_INTRA_WINNER_Y_VALID),
    .O_WINNER_CHROMA_VALID            (O_INTRA_WINNER_CHROMA_VALID)
  );
  INTER_PREDICTION_TOP u_inter_prediction (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_PIC_START_VALID        (I_PIC_START_VALID),
    .I_PIC_INTER_ENABLE       (!I_PICTURE_IS_I),
    .I_PIC_REF_ID             (I_PIC_REF_ID),
    .I_CTU_START_VALID        ((w_ctu_start_fire && !I_PICTURE_IS_I)),
    .O_CTU_START_READY        (w_inter_ctu_ready),
    .I_CTU_COL                (I_CTU_COL),
    .I_CTU_ROW                (I_CTU_ROW),
    .I_CTU_END_VALID          (I_CTU_END_VALID),
    .I_CTU_DONE_READY         (I_CTU_DONE_READY),
    .I_JOB_VALID              (w_native_inter_job_valid),
    .O_JOB_READY              (w_inter_job_ready),
    .I_JOB_ID                 ({8'd0, r_job_cu_id}),
    .I_CU_X                   (({5'd0, r_ctu_col, 7'd0} + {9'd0, r_job_x})),
    .I_CU_Y                   (({5'd0, r_ctu_row, 7'd0} + {9'd0, r_job_y})),
    .I_CU_W                   (r_cu_width),
    .I_CU_H                   (r_cu_height),
    .I_JOB_TRIAL_INTER        (1'b1),
    .I_TRIAL_READY            (1'b1),
    .I_PRED_DONE_READY        (w_inter_pred_done_ready),
    .O_PRED_DONE_VALID        (w_inter_pred_done_valid),
    .I_PRED_CMD_VALID         (w_native_inter_pred_cmd_valid),
    .I_PRED_CMD_COMP          (w_native_inter_pred_cmd_comp),
    .I_PRED_RELEASE_VALID     (w_native_inter_release_valid),
    .I_PRED_RELEASE_ID        ({8'd0, r_job_cu_id}),
    .I_FINAL_VALID            (w_native_inter_final_valid),
    .I_FINAL_CU_ID            ({8'd0, w_core_ext_cu_id}),
    .I_FINAL_IS_INTER         (w_core_ext_is_inter),
    .I_RETIRE_READY           (w_inter_retire_ready),
    .O_PRED_CMD_READY         (w_inter_pred_cmd_ready),
    .O_PRED_RELEASE_READY     (w_inter_release_ready),
    .O_FINAL_READY            (w_inter_final_ready),
    .O_RETIRE_VALID           (w_inter_retire_valid),
    .O_CU_IDLE                (w_inter_cu_idle),
    .O_RETIRE_CU_ID           (w_inter_retire_cu_id),
    .O_RETIRE_IS_INTER        (w_inter_retire_is_inter),
    .O_RETIRE_MVP_L0_FLAG     (O_INTER_MOTION_MVP_FLAG),
    .O_RETIRE_MVD_X           (O_INTER_MOTION_MVD_X),
    .O_RETIRE_MVD_Y           (O_INTER_MOTION_MVD_Y),
    .O_RETIRE_MV_X            (O_INTER_MOTION_MV_X),
    .O_RETIRE_MV_Y            (O_INTER_MOTION_MV_Y),
    .O_PRED_VALID             (w_inter_pred_valid),
    .I_PRED_READY             (w_core_inter_ready),
    .O_PRED_DATA              (w_inter_pred_data),
    .O_PRED_COMP              (w_inter_pred_comp),
    .O_PRED_X                 (w_inter_pred_x),
    .O_PRED_Y                 (w_inter_pred_y),
    .O_PRED_MASK              (w_inter_pred_mask),
    .O_PRED_LAST              (w_inter_pred_last),
    .O_ERROR                  (w_inter_error),
    .I_CTU_LOAD_ORIG          (I_INTER_CTU_LOAD_ORIG),
    .O_PIC_START_READY        (O_INTER_PIC_START_READY),
    .O_CTU_END_READY          (O_INTER_CTU_END_READY),
    .O_CTU_DONE_VALID         (O_INTER_CTU_DONE_VALID),
    .O_LAST_CTU               (O_INTER_LAST_CTU),
    .O_TRIAL_VALID            (O_INTER_TRIAL_VALID),
    .O_TRIAL_CU_ID            (O_INTER_TRIAL_CU_ID),
    .O_TRIAL_MVP_L0_FLAG      (O_INTER_TRIAL_MVP_L0_FLAG),
    .O_TRIAL_MVD_X            (O_INTER_TRIAL_MVD_X),
    .O_TRIAL_MVD_Y            (O_INTER_TRIAL_MVD_Y),
    .O_TRIAL_MV_X             (O_INTER_TRIAL_MV_X),
    .O_TRIAL_MV_Y             (O_INTER_TRIAL_MV_Y),
    .O_PRED_DONE_ID           (O_INTER_PRED_DONE_ID),
    .O_ERROR_CODE             (O_INTER_ERROR_CODE),
    .I_ORIG_VALID             (I_INTER_ORIG_VALID),
    .O_ORIG_READY             (O_INTER_ORIG_READY),
    .I_ORIG_X                 (I_INTER_ORIG_X),
    .I_ORIG_Y                 (I_INTER_ORIG_Y),
    .I_ORIG_DATA              (I_INTER_ORIG_DATA),
    .O_REF_REQ_VALID          (O_INTER_REF_REQ_VALID),
    .I_REF_REQ_READY          (I_INTER_REF_REQ_READY),
    .O_REF_COMP_ID            (O_INTER_REF_COMP_ID),
    .O_REF_PIC_ID             (O_INTER_REF_PIC_ID),
    .O_REF_X                  (O_INTER_REF_X),
    .O_REF_Y                  (O_INTER_REF_Y),
    .O_REF_MASK               (O_INTER_REF_MASK),
    .I_REF_RSP_VALID          (I_INTER_REF_RSP_VALID),
    .O_REF_RSP_READY          (O_INTER_REF_RSP_READY),
    .I_REF_RSP_DATA           (I_INTER_REF_RSP_DATA),
    .I_REF_RSP_ERROR          (I_INTER_REF_RSP_ERROR),
    .O_DBG_IME_BUSY           (O_INTER_DBG_IME_BUSY),
    .O_DBG_FME_BUSY           (O_INTER_DBG_FME_BUSY),
    .O_DBG_MC_BUSY            (O_INTER_DBG_MC_BUSY),
    .O_DBG_PRE_IDLE           (O_INTER_DBG_PRE_IDLE),
    .O_DBG_FETCH_IDLE         (O_INTER_DBG_FETCH_IDLE),
    .O_DBG_DIST_IDLE          (O_INTER_DBG_DIST_IDLE),
    .O_DBG_AMVP_IDLE          (O_INTER_DBG_AMVP_IDLE),
    .O_DBG_AMVP_MEMORY_IDLE   (O_INTER_DBG_AMVP_MEMORY_IDLE),
    .O_DBG_IME_ERROR          (O_INTER_DBG_IME_ERROR),
    .O_DBG_PRE_ERROR_CODE     (O_INTER_DBG_PRE_ERROR_CODE),
    .O_DBG_FETCH_ERROR_CODE   (O_INTER_DBG_FETCH_ERROR_CODE),
    .O_DBG_DIST_ERROR_CODE    (O_INTER_DBG_DIST_ERROR_CODE),
    .O_DBG_AMVP_ERROR_CODE    (O_INTER_DBG_AMVP_ERROR_CODE),
    .O_DBG_FETCH_OWNER        (O_INTER_DBG_FETCH_OWNER),
    .O_DBG_HMVP_COUNT         (O_INTER_DBG_HMVP_COUNT),
    .O_DBG_IME_ACCEPTED_COUNT (O_INTER_DBG_IME_ACCEPTED_COUNT),
    .O_DBG_BEST_SAD           (O_INTER_DBG_BEST_SAD),
    .O_DBG_BEST_MV_X          (O_INTER_DBG_BEST_MV_X),
    .O_DBG_BEST_MV_Y          (O_INTER_DBG_BEST_MV_Y),
    .O_DBG_FME_STATUS         (O_INTER_DBG_FME_STATUS),
    .O_DBG_FME_FALLBACK       (O_INTER_DBG_FME_FALLBACK),
    .O_DBG_FME_VALID          (O_INTER_DBG_FME_VALID),
    .O_DBG_FME_READY          (O_INTER_DBG_FME_READY)
  );
  CU_PREDICTION_INTEGRATION_TOP u_cu_prediction (
    .I_CLK                      (I_CLK),
    .I_RESETN                   (I_RESETN),
    .I_FLUSH                    (I_FLUSH),
    .I_CU_W                     ((6'd1 << w_cjob_width_code)),
    .I_CU_H                     ((6'd1 << w_cjob_height_code)),
    .I_CU_X                     (w_cjob_x),
    .I_CU_Y                     (w_cjob_y),
    .I_CU_EPOCH                 (I_EPOCH),
    .I_CU_CTU_ID                (w_cjob_ctu_id),
    .I_CU_CU_ID                 (w_cjob_cu_id),
    .I_CU_TU_ID                 (w_cjob_tu_id),
    .I_CU_BRANCH_MASK           ((I_PICTURE_IS_I ? 2'b01 : 2'b11)),
    .I_CU_VALID                 ((w_cjob_valid && (w_cjob_comp == 2'd0))),
    .O_CU_READY                 (w_core_cu_ready),
    .I_PICTURE_IS_I             (I_PICTURE_IS_I),
    .I_INTER_NATIVE_VALID       (w_inter_pred_valid),
    .O_INTER_NATIVE_READY       (w_core_inter_ready),
    .I_INTER_NATIVE_DATA        (w_inter_pred_data),
    .I_INTER_NATIVE_MASK        (w_inter_pred_mask),
    .I_INTER_NATIVE_COMP        (w_inter_pred_comp),
    .I_INTER_NATIVE_X           (w_inter_pred_x),
    .I_INTER_NATIVE_Y           (w_inter_pred_y),
    .I_INTER_NATIVE_LAST        (w_inter_pred_last),
    .I_INTRA_NATIVE_VALID       ((w_intra_pred_valid && (w_intra_pred_comp == 2'd0))),
    .O_INTRA_NATIVE_READY       (w_core_intra_ready),
    .I_INTRA_NATIVE_DATA        (w_intra_pred_data),
    .I_INTRA_NATIVE_MASK        (w_intra_pred_mask),
    .I_INTRA_NATIVE_COMP        (w_intra_pred_comp),
    .I_INTRA_NATIVE_X           (w_intra_pred_x),
    .I_INTRA_NATIVE_Y           (w_intra_pred_y),
    .I_INTRA_NATIVE_ROW_LAST    (w_intra_pred_row_last),
    .I_INTRA_NATIVE_LAST        (w_intra_pred_last),
    .I_INTRA_NATIVE_TU_START    (w_intra_pred_tu_start),
    .I_INTRA_NATIVE_TU_LAST     (w_intra_pred_tu_last),
    .I_INTRA_NATIVE_CTU_ID      (w_intra_pred_ctu_id),
    .I_INTRA_NATIVE_CU_ID       (w_intra_pred_cu_id),
    .I_INTRA_NATIVE_TU_ID       (w_intra_pred_tu_id),
    .I_INTRA_NATIVE_CU_X        (w_intra_pred_cu_x),
    .I_INTRA_NATIVE_CU_Y        (w_intra_pred_cu_y),
    .I_CHROMA_VALID             ((w_intra_pred_valid && (w_intra_pred_comp != 2'd0))),
    .O_CHROMA_READY             (w_core_chroma_ready),
    .I_CHROMA_DATA              (w_intra_pred_data),
    .I_CHROMA_MASK              (w_intra_pred_mask),
    .I_CHROMA_COMP              (w_intra_pred_comp),
    .I_CHROMA_X                 (w_intra_pred_x),
    .I_CHROMA_Y                 (w_intra_pred_y),
    .I_CHROMA_ROW_LAST          (w_intra_pred_row_last),
    .I_CHROMA_LAST              (w_intra_pred_last),
    .I_CHROMA_TU_START          (w_intra_pred_tu_start),
    .I_CHROMA_TU_LAST           (w_intra_pred_tu_last),
    .I_CHROMA_EPOCH             (r_cu_epoch),
    .I_CHROMA_CTU_ID            (w_intra_pred_ctu_id),
    .I_CHROMA_CU_ID             (w_intra_pred_cu_id),
    .I_CHROMA_TU_ID             (w_intra_pred_tu_id),
    .I_INTRA_HOLD_VALID         (w_intra_hold),
    .I_INTRA_HOLD_MODE          (w_intra_winner_y_mode[6:0]),
    .I_INTRA_ACCEPT_ACK         (w_intra_accept_ack),
    .I_INTRA_REJECT_ACK         (w_intra_reject_ack),
    .O_INTRA_ACCEPT_PULSE       (w_core_accept_pulse),
    .O_INTRA_REJECT_PULSE       (w_core_reject_pulse),
    .I_CJOB_VALID               ((w_cjob_valid && (w_cjob_comp != 2'd0))),
    .O_CJOB_READY               (w_core_cjob_ready),
    .I_CJOB_COMP                (w_cjob_comp),
    .I_CJOB_CTU_ID              (w_cjob_ctu_id),
    .I_CJOB_CU_ID               (w_cjob_cu_id),
    .I_CJOB_TU_ID               (w_cjob_tu_id),
    .I_EXT_CMD_READY            (w_native_cmd_ready),
    .O_EXT_CMD_VALID            (w_core_ext_valid),
    .O_EXT_CMD_KIND             (w_core_ext_kind),
    .O_EXT_CMD_COMP             (w_core_ext_comp),
    .O_EXT_CMD_INTRA_MODE       (w_core_ext_mode),
    .O_EXT_CMD_IS_INTER         (w_core_ext_is_inter),
    .O_EXT_CMD_EPOCH            (w_core_ext_epoch),
    .O_EXT_CMD_CTU_ID           (w_core_ext_ctu_id),
    .O_EXT_CMD_CU_ID            (w_core_ext_cu_id),
    .O_EXT_CMD_TU_ID            (w_core_ext_tu_id),
    .I_EXT_EVT_VALID            (w_mux_evt_valid),
    .O_EXT_EVT_READY            (w_core_evt_ready),
    .O_BOUNDARY_EVT_MASK        (O_BOUNDARY_EVT_MASK),
    .I_EXT_EVT_KIND             (w_mux_evt_kind),
    .I_EXT_EVT_EPOCH            (w_mux_evt_epoch),
    .I_EXT_EVT_CTU_ID           (w_mux_evt_ctu),
    .I_EXT_EVT_CU_ID            (w_mux_evt_cu),
    .I_EXT_EVT_TU_ID            (w_mux_evt_tu),
    .I_EXT_EVT_INTRA_MODE       (w_mux_evt_mode),
    .O_CU_RETIRED               (w_core_retired),
    .O_CU_RETIRE_VALID          (O_CU_RETIRE_VALID),
    .I_CU_RETIRE_READY          (I_CU_RETIRE_READY),
    .I_FATAL                    ((I_FATAL || w_intra_error || w_inter_error || w_bridge_error || w_cjob_error || r_reset_required)),
    .O_CONTROLLER_ERROR         (w_controller_error),
    .O_ERROR_STICKY             (w_core_error),
    .O_PICTURE_DISCARD_REQUIRED (w_core_discard),
    .O_BUSY                     (w_core_busy),
    .O_FINAL_IS_INTER           (O_FINAL_IS_INTER),
    .O_MODE_LOCKED              (O_MODE_LOCKED),
    .O_WINNER_COST              (O_WINNER_COST),
    .I_ORIG_VALID               (I_ORIG_VALID),
    .O_ORIG_READY               (O_ORIG_READY),
    .I_ORIG_DATA                (I_ORIG_DATA),
    .I_ORIG_MASK                (I_ORIG_MASK),
    .I_ORIG_X                   (I_ORIG_X),
    .I_ORIG_Y                   (I_ORIG_Y),
    .I_ORIG_ROW_LAST            (I_ORIG_ROW_LAST),
    .I_ORIG_LAST                (I_ORIG_LAST),
    .I_ORIG_EPOCH               (I_ORIG_EPOCH),
    .I_ORIG_CTU_ID              (I_ORIG_CTU_ID),
    .I_ORIG_CU_ID               (I_ORIG_CU_ID),
    .I_ORIG_TU_ID               (I_ORIG_TU_ID),
    .O_ORIG_DONE                (O_ORIG_DONE),
    .O_BANK_SEALED              (O_BANK_SEALED),
    .O_INTRA_COST               (O_INTRA_COST),
    .O_INTER_COST               (O_INTER_COST),
    .O_RES_VALID                (O_RES_VALID),
    .I_RES_READY                (I_RES_READY),
    .O_RES_DATA                 (O_RES_DATA),
    .O_RES_MASK                 (O_RES_MASK),
    .O_RES_COMP                 (O_RES_COMP),
    .O_RES_X                    (O_RES_X),
    .O_RES_Y                    (O_RES_Y),
    .O_RES_ROW_LAST             (O_RES_ROW_LAST),
    .O_RES_TU_START             (O_RES_TU_START),
    .O_RES_TU_LAST              (O_RES_TU_LAST),
    .O_RES_TU_ID                (O_RES_TU_ID),
    .O_RES_CTU_ID               (O_RES_CTU_ID),
    .O_RES_CU_ID                (O_RES_CU_ID),
    .O_RES_CU_X                 (O_RES_CU_X),
    .O_RES_CU_Y                 (O_RES_CU_Y),
    .O_RES_TU_WIDTH_SIZE        (O_RES_TU_WIDTH_SIZE),
    .O_RES_TU_HEIGHT_SIZE       (O_RES_TU_HEIGHT_SIZE),
    .O_RES_INTRA_MODE           (O_RES_INTRA_MODE),
    .O_SELECTED_IS_INTER        (O_SELECTED_IS_INTER),
    .I_BUF_RD_REQ               (I_BUF_RD_REQ),
    .I_BUF_RD_COMP              (I_BUF_RD_COMP),
    .I_BUF_RD_X                 (I_BUF_RD_X),
    .I_BUF_RD_Y                 (I_BUF_RD_Y),
    .O_BUF_RD_VALID             (O_BUF_RD_VALID),
    .O_BUF_RD_DATA              (O_BUF_RD_DATA),
    .O_BUF_RD_MASK              (O_BUF_RD_MASK),
    .I_FINAL_READS_DRAINED      (I_FINAL_READS_DRAINED),
    .O_INTEGRATION_BUSY         (O_INTEGRATION_BUSY)
  );
  VVC_PREDICTION_NATIVE_COMMAND_BRIDGE u_native_command_bridge (
    .I_CLK                             (I_CLK),
    .I_RESETN                          (I_RESETN),
    .I_FLUSH                           (I_FLUSH),
    .I_CU_ADMIT_FIRE                   (w_cu_admit_fire),
    .I_JOB_AVAILABLE                   (r_job_available),
    .I_INTRA_TRIAL_HOLD                (w_intra_hold),
    .I_INTRA_JOB_DONE_MASK             (r_intra_done_mask),
    .I_NATIVE_INTER_JOB_READY          (w_inter_job_ready),
    .I_NATIVE_INTRA_JOB_READY          (w_intra_job_ready),
    .I_NATIVE_INTER_PRED_DONE_VALID    (w_inter_pred_done_valid),
    .O_NATIVE_INTER_PRED_DONE_READY    (w_inter_pred_done_ready),
    .I_NATIVE_INTER_PRED_CMD_READY     (w_inter_pred_cmd_ready),
    .I_NATIVE_INTER_FINAL_READY        (w_inter_final_ready),
    .I_NATIVE_INTER_PRED_RELEASE_READY (w_inter_release_ready),
    .I_CMD_VALID                       (w_core_ext_valid),
    .O_CMD_READY                       (w_native_cmd_ready),
    .I_CMD_KIND                        (w_core_ext_kind),
    .I_CMD_COMPONENT                   (w_core_ext_comp),
    .I_CMD_IS_INTER                    (w_core_ext_is_inter),
    .O_INTRA_JOB_VALID                 (w_native_intra_job_valid),
    .O_INTER_JOB_VALID                 (w_native_inter_job_valid),
    .O_INTER_PRED_CMD_VALID            (w_native_inter_pred_cmd_valid),
    .O_INTER_PRED_CMD_COMP             (w_native_inter_pred_cmd_comp),
    .O_INTER_FINAL_VALID               (w_native_inter_final_valid),
    .O_INTER_PRED_RELEASE_VALID        (w_native_inter_release_valid),
    .O_COMPONENT_JOB_DONE              (w_native_component_done),
    .O_COMPONENT_JOB_DONE_COMP         (w_native_component_done_comp),
    .O_COMPONENT_DESC_CONSUMED         (w_native_desc_consumed),
    .O_BOUNDARY_CMD_VALID              (O_BOUNDARY_CMD_VALID),
    .I_BOUNDARY_CMD_READY              (I_BOUNDARY_CMD_READY),
    .O_ERROR                           (w_bridge_error),
    .O_BUSY                            (O_BRIDGE_BUSY)
  );
endmodule: VVC_PREDICTION_MODE_TOP
