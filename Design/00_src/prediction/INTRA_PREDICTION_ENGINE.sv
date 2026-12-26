//-----------------------------------------------------------
// Description:
// Top-level Intra Prediction Engine with optional CJOB-03 job input.
// Parameterized native datapath (8/16/32 lanes); V1 controller, reference and syntax retained.
//
// Processing order:
//   Y candidate search -> Winner_Y
//   Cb candidate search -> Winner_Chroma
//   Cr single prediction using Winner_Chroma (no independent Cr search)
//
// Reconstruction is NOT implemented in this block.
// Intra Prediction only reads already reconstructed reference samples through
// INTRA_REF_SUBSYSTEM. The reconstructed-reference storage, availability map,
// and CU commit generation belong to the external Reconstruction/Reference
// subsystem.
//
// Project baseline:
//   - VVC All-Intra
//   - YUV 4:2:0
//   - 10-bit active samples in 16-bit storage containers
//   - Max Leaf CU/TU: 32x32 luma, 16x16 chroma
//   - Configurable native samples per group; four samples per external beat
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_PREDICTION_ENGINE #(
  parameter  PARA_LEAF_NODE_WD             = 64,
  parameter  PARA_CTU_ID_WD                = 9,
  parameter  PARA_CU_ID_WD                 = 8,
  parameter  PARA_CTU_BUFFER_ID_WD         = 2,
  parameter  PARA_COORD_WD                 = 7,
  parameter  PARA_PIC_COORD_WD             = 13,
  parameter  PARA_REF_ADDR_WD              = 10,
  parameter  PARA_REF_TILE_UNIT_WD         = 5,
  parameter  PARA_MODE_WD                  = 8,
  parameter  PARA_PIXEL_WD                 = 10,
  parameter  PARA_CONTAINER_WD             = 16,
  parameter  PARA_PIXELS_PER_BEAT          = 4,
  parameter  PARA_COST_WD                  = 20,
  parameter  PARA_SYNTAX_FIFO_DEPTH        = 16,
  parameter  PARA_ENABLE_SE_OUTPUT         = 1,
  parameter  PARA_JOB_AWARE_ENABLE         = 1,
  parameter  PARA_TRIAL_MODE_ENABLE        = 0,
  parameter  PARA_FINAL_COMMIT_ENABLE      = PARA_TRIAL_MODE_ENABLE,
  parameter  PARA_TRIAL_OWNER_CHECK_ENABLE = PARA_TRIAL_MODE_ENABLE,
  parameter int unsigned PARA_NATIVE_LANES  = 32,
  localparam PARA_NATIVE_DATA_WD            = 10 * PARA_NATIVE_LANES,
  localparam PARA_GROUP_ID_WD               = 10 - $clog2(PARA_NATIVE_LANES),
  localparam PARA_PRED_DATA_WD             = PARA_PIXEL_WD * PARA_PIXELS_PER_BEAT,
  localparam PARA_SYNTAX_WD                = 31,
  localparam PARA_SYNTAX_COUNT_WD          = (PARA_SYNTAX_FIFO_DEPTH < 1) ? 1 : $clog2(PARA_SYNTAX_FIFO_DEPTH + 1)
)(
  input                                    I_CLK,
  input                                    I_RESETN,

  // --------------------------------------------------------
  // CTU lifecycle / global geometry
  // --------------------------------------------------------
  input                                    I_CTU_START,
  output logic                             O_CTU_START_READY,
  input                                    I_CTU_DONE,
  input        [PARA_CTU_ID_WD-1:0]        I_CTU_ID,
  input                                    I_LEFT_CTU_AVAILABLE,
  input        [PARA_PIC_COORD_WD-1:0]     I_CTU_X_ORIGIN,
  input        [PARA_PIC_COORD_WD-1:0]     I_CTU_Y_ORIGIN,
  input        [PARA_PIC_COORD_WD-1:0]     I_PICTURE_WIDTH,
  input        [PARA_PIC_COORD_WD-1:0]     I_PICTURE_HEIGHT,

  // --------------------------------------------------------
  // Leaf-CU input from Partition Engine
  // All metadata belongs to the same ready/valid beat.
  // --------------------------------------------------------
  input                                    I_CU_VALID,
  output logic                             O_CU_READY,
  input        [PARA_CTU_ID_WD-1:0]        I_LEAF_CTU_ID,
  input        [PARA_CU_ID_WD-1:0]         I_CU_ID,
  input        [PARA_LEAF_NODE_WD-1:0]     I_CU_NODE_DATA,
  input        [1:0]                       I_CU_ACTIVITY,
  input                                    I_CU_DOMINANT,
  input                                    I_CU_STRONG_DOMINANT,
  input        [2:0]                       I_CU_DIRECTION,
  input        [2:0]                       I_CU_SECOND_DIRECTION,
  input        [PARA_CTU_BUFFER_ID_WD-1:0] I_CTU_BUFFER_ID,

  // Component descriptor interface from CJOB-02. Only job Y begins a CU.
  input                                    I_JOB_VALID,
  output logic                             O_JOB_READY,
  input        [PARA_CTU_ID_WD-1:0]        I_JOB_CTU_ID,
  input        [PARA_CU_ID_WD-1:0]         I_JOB_CU_ID,
  input        [PARA_LEAF_NODE_WD-1:0]     I_JOB_NODE_DATA,
  input        [1:0]                       I_JOB_ACTIVITY,
  input                                    I_JOB_DOMINANT,
  input                                    I_JOB_STRONG_DOMINANT,
  input        [2:0]                       I_JOB_DIRECTION,
  input        [2:0]                       I_JOB_SECOND_DIRECTION,
  input        [PARA_CTU_BUFFER_ID_WD-1:0] I_JOB_CTU_BUFFER_ID,
  input        [1:0]                       I_JOB_COMPONENT_ID,
  input        [PARA_COORD_WD-1:0]         I_JOB_X,
  input        [PARA_COORD_WD-1:0]         I_JOB_Y,
  input        [2:0]                       I_JOB_WIDTH_CODE,
  input        [2:0]                       I_JOB_HEIGHT_CODE,
  input        [15:0]                      I_JOB_TU_ID,
  input                                    I_JOB_FIRST,
  input                                    I_JOB_LAST,
  output logic                             O_JOB_DONE,
  output logic [1:0]                       O_JOB_DONE_COMPONENT_ID,

  // --------------------------------------------------------
  // Original CTU-buffer read interface for SAD/cost search
  // --------------------------------------------------------
  output logic                             O_ORIG_BUF_RD_VALID,
  output logic [PARA_CTU_BUFFER_ID_WD-1:0] O_ORIG_BUF_RD_BUFFER_ID,
  output logic [1:0]                       O_ORIG_BUF_RD_PLANE,
  output logic [16:0]                      O_ORIG_BUF_RD_ADDR,
  input        [511:0]                     I_ORIG_BUF_RD_DATA,
  input                                    I_ORIG_BUF_RD_DATA_VALID,

  // --------------------------------------------------------
  // Reconstructed-reference availability map (READ ONLY)
  // --------------------------------------------------------
  output logic [1:0]                       O_REF_MAP_QUERY_COMPONENT_ID,

  output logic                             O_REF_TOP_MAP_QUERY_VALID,
  output logic [PARA_REF_TILE_UNIT_WD-1:0] O_REF_TOP_MAP_X_UNIT,
  output logic [PARA_REF_TILE_UNIT_WD-1:0] O_REF_TOP_MAP_Y_UNIT,
  input                                    I_REF_TOP_MAP_AVAILABLE,

  output logic                             O_REF_LEFT_MAP_QUERY_VALID,
  output logic [PARA_REF_TILE_UNIT_WD-1:0] O_REF_LEFT_MAP_X_UNIT,
  output logic [PARA_REF_TILE_UNIT_WD-1:0] O_REF_LEFT_MAP_Y_UNIT,
  input                                    I_REF_LEFT_MAP_AVAILABLE,

  output logic                             O_REF_TL_MAP_QUERY_VALID,
  output logic [PARA_REF_TILE_UNIT_WD-1:0] O_REF_TL_MAP_X_UNIT,
  output logic [PARA_REF_TILE_UNIT_WD-1:0] O_REF_TL_MAP_Y_UNIT,
  input                                    I_REF_TL_MAP_AVAILABLE,

  input                                    I_REF_ABOVE_ROW_VALID,
  input                                    I_REF_LEFT_BOUNDARY_VALID,
  input                                    I_REF_ABOVE_LEFT_VALID,

  // --------------------------------------------------------
  // Reconstructed-reference memory read channels (READ ONLY)
  // Logical banks preserve the current INTRA_REF_FETCH organization.
  // --------------------------------------------------------
  output logic                             O_REF_H_EDGE_RD_EN,
  output logic [1:0]                       O_REF_H_EDGE_RD_COMPONENT_ID,
  output logic [PARA_REF_ADDR_WD-1:0]      O_REF_H_EDGE_RD_ADDR,
  input                                    I_REF_H_EDGE_RD_VALID,
  input        [63:0]                      I_REF_H_EDGE_RD_DATA,

  output logic                             O_REF_V_EDGE_RD_EN,
  output logic [1:0]                       O_REF_V_EDGE_RD_COMPONENT_ID,
  output logic [PARA_REF_ADDR_WD-1:0]      O_REF_V_EDGE_RD_ADDR,
  input                                    I_REF_V_EDGE_RD_VALID,
  input        [63:0]                      I_REF_V_EDGE_RD_DATA,

  output logic                             O_REF_ABOVE_RD_EN,
  output logic [1:0]                       O_REF_ABOVE_RD_COMPONENT_ID,
  output logic [PARA_REF_ADDR_WD-1:0]      O_REF_ABOVE_RD_ADDR,
  input                                    I_REF_ABOVE_RD_VALID,
  input        [63:0]                      I_REF_ABOVE_RD_DATA,

  output logic                             O_REF_LEFT_BOUND_RD_EN,
  output logic [1:0]                       O_REF_LEFT_BOUND_RD_COMPONENT_ID,
  output logic [4:0]                       O_REF_LEFT_BOUND_RD_ADDR,
  input                                    I_REF_LEFT_BOUND_RD_VALID,
  input        [63:0]                      I_REF_LEFT_BOUND_RD_DATA,

  output logic [1:0]                       O_REF_CORNER_QUERY_COMPONENT_ID,
  input                                    I_REF_CORNER_QUERY_VALID,
  input        [15:0]                      I_REF_CORNER_QUERY_SAMPLE,

  // --------------------------------------------------------
  // CU reconstruction-commit barrier.
  // Request is generated by INTRA_MODE_CONTROL after the CU prediction
  // sequence completes. DONE comes from the external Recon/Reference side
  // only after the reconstructed samples for this CU are committed.
  // --------------------------------------------------------
  output logic                             O_CU_REF_COMMIT_REQ,
  input                                    I_CU_REF_COMMIT_DONE,
  input                                    I_TRIAL_ACCEPT,
  input                                    I_TRIAL_REJECT,
  input        [7:0]                       I_TRIAL_ADMIT_EPOCH,
  input        [7:0]                       I_TRIAL_DECISION_EPOCH,
  input        [PARA_CTU_ID_WD-1:0]        I_TRIAL_DECISION_CTU_ID,
  input        [PARA_CU_ID_WD-1:0]         I_TRIAL_DECISION_CU_ID,
  input        [15:0]                      I_TRIAL_DECISION_TU_ID,
  output logic                             O_TRIAL_HOLD,
  output logic                             O_TRIAL_ACCEPT_ACK,
  output logic                             O_TRIAL_REJECT_ACK,

  // --------------------------------------------------------
  // Final selected prediction stream toward Residual/TQ.
  // Y/Cb are winner-bank readback; Cr is direct Winner_Chroma prediction.
  // --------------------------------------------------------
  output logic                             O_PRED_VALID,
  input                                    I_PRED_READY,
  output logic [PARA_PRED_DATA_WD-1:0]     O_PRED_DATA,
  output logic [3:0]                       O_PRED_LANE_VALID,
  output logic [4:0]                       O_PRED_X_BASE,
  output logic [4:0]                       O_PRED_Y,
  output logic                             O_PRED_ROW_LAST,
  output logic                             O_PRED_LAST,
  output logic [1:0]                       O_PRED_COMPONENT_ID,
  output logic [PARA_MODE_WD-1:0]          O_PRED_MODE,
  output logic [PARA_CTU_ID_WD-1:0]        O_PRED_CTU_ID,
  output logic [PARA_CU_ID_WD-1:0]         O_PRED_CU_ID,
  output logic [PARA_COORD_WD-1:0]         O_PRED_CU_X,
  output logic [PARA_COORD_WD-1:0]         O_PRED_CU_Y,
  output logic [2:0]                       O_PRED_WIDTH_CODE,
  output logic [2:0]                       O_PRED_HEIGHT_CODE,
  output logic [15:0]                      O_PRED_TU_ID,
  output logic                             O_PRED_TU_START,
  output logic                             O_PRED_TU_LAST,

  // --------------------------------------------------------
  // Final mode-map/syntax transaction, driven by D5 after real Recon ACK.
  // These ports also accept an Inter winner when the Intra trial lost.
  // --------------------------------------------------------
  input                                    I_FINAL_COMMIT_VALID,
  output logic                             O_FINAL_COMMIT_READY,
  input                                    I_FINAL_RECON_DONE,
  input        [7:0]                       I_FINAL_EPOCH,
  input        [PARA_CTU_ID_WD-1:0]        I_FINAL_CTU_ID,
  input        [PARA_CU_ID_WD-1:0]         I_FINAL_CU_ID,
  input        [15:0]                      I_FINAL_TU_ID,
  input        [PARA_LEAF_NODE_WD-1:0]     I_FINAL_NODE_DATA,
  input                                    I_FINAL_IS_INTRA,
  input        [6:0]                       I_FINAL_Y_MODE,
  input        [6:0]                       I_FINAL_CHROMA_MODE,
  input                                    I_FINAL_FATAL_ABORT,
  output logic                             O_FINAL_MAP_DONE_VALID,
  input                                    I_FINAL_MAP_DONE_READY,
  output logic                             O_FINAL_SYNTAX_DONE_VALID,
  input                                    I_FINAL_SYNTAX_DONE_READY,
  output logic [7:0]                       O_FINAL_ACK_EPOCH,
  output logic [PARA_CTU_ID_WD-1:0]        O_FINAL_ACK_CTU_ID,
  output logic [PARA_CU_ID_WD-1:0]         O_FINAL_ACK_CU_ID,
  output logic [15:0]                      O_FINAL_ACK_TU_ID,
  output logic                             O_FINAL_FATAL,

  // --------------------------------------------------------
  // Unbinarized intra syntax stream toward CABAC front-end
  // --------------------------------------------------------
  output logic                             O_SYNTAX_VALID,
  input                                    I_SYNTAX_READY,
  output logic [PARA_SYNTAX_WD-1:0]        O_SYNTAX_DATA,
  output logic [PARA_SYNTAX_COUNT_WD-1:0]  O_SYNTAX_COUNT,
  // Legacy pulse: unbinarized packet accepted by FIFO.
  output logic                             O_CU_SYNTAX_DONE,
  output logic                             O_CU_PACKET_GENERATED_DONE,
  // New per-SE interface (active for PARA_ENABLE_SE_OUTPUT = 1).
  output logic                             O_INTRA_SE_VALID,
  input                                    I_INTRA_SE_READY,
  output logic [2:0]                       O_INTRA_SE_ID,
  output logic [5:0]                       O_INTRA_SE_VALUE,
  output logic [2:0]                       O_INTRA_SE_CTX_FAMILY,
  output logic [1:0]                       O_INTRA_SE_CODING_CLASS,
  // Non-CABAC CU boundary: only asserted after all SEs are accepted.
  output logic                             O_INTRA_CU_SE_DONE_VALID,
  input                                    I_INTRA_CU_SE_DONE_READY,
  output logic [8:0]                       O_INTRA_TOKEN_CTU_ID,
  output logic [7:0]                       O_INTRA_TOKEN_CU_ID,
  output logic                             O_CU_SE_DRAIN_DONE,
  output logic                             O_INTRA_INTERPRETER_BUSY,
  output logic                             O_INTRA_INTERPRETER_ERROR,

  // --------------------------------------------------------
  // Status / debug
  // --------------------------------------------------------
  input                                    I_CLEAR_ERROR,
  output logic                             O_INTRA_DONE,
  output logic                             O_CU_DONE,
  output logic                             O_BUSY,
  output logic                             O_ERROR,
  output logic [PARA_MODE_WD-1:0]          O_WINNER_Y_MODE,
  output logic [PARA_MODE_WD-1:0]          O_WINNER_CHROMA_MODE,
  output logic                             O_WINNER_Y_VALID,
  output logic                             O_WINNER_CHROMA_VALID,
  output logic                             O_SEMANTIC_INTRA_VALID,
  output logic [44:0]                      O_SEMANTIC_INTRA_DATA
);

localparam [1:0] PARA_COMPONENT_Y    = 2'd0;
localparam [1:0] PARA_COMPONENT_CB   = 2'd1;
localparam [1:0] PARA_COMPONENT_CR   = 2'd2;

localparam [1:0] PARA_CORE_PLANAR    = 2'd0;
localparam [1:0] PARA_CORE_DC        = 2'd1;
localparam [1:0] PARA_CORE_ANGULAR_H = 2'd2;
localparam [1:0] PARA_CORE_ANGULAR_V = 2'd3;

// ------------------------------------------------------------
// CU / CTU transaction fanout
// ------------------------------------------------------------
logic                             w_mode_cu_ready;
logic                             w_mode_job_ready;
logic                             w_mode_job_valid;
logic                             w_job_fire;
logic [15:0]                      r_active_tu_id;
logic [PARA_CTU_ID_WD-1:0]        w_leaf_ctu_id;
logic [PARA_CU_ID_WD-1:0]         w_leaf_cu_id;
logic [PARA_LEAF_NODE_WD-1:0]     w_leaf_node_data;
logic [1:0]                       w_leaf_activity;
logic                             w_leaf_dominant;
logic                             w_leaf_strong_dominant;
logic [2:0]                       w_leaf_direction;
logic [2:0]                       w_leaf_second_direction;
logic [PARA_CTU_BUFFER_ID_WD-1:0] w_leaf_buffer_id;
logic                             w_syntax_leaf_ready;
logic                             w_mode_cu_valid;
logic                             w_syntax_leaf_valid;
logic                             w_syntax_ctu_ready;
logic                             w_ctu_start_fire;
logic                             r_ctu_active;
logic                             w_dp_admit;

assign w_leaf_ctu_id           = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_CTU_ID : I_LEAF_CTU_ID;
assign w_leaf_cu_id            = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_CU_ID : I_CU_ID;
assign w_leaf_node_data        = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_NODE_DATA : I_CU_NODE_DATA;
assign w_leaf_activity         = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_ACTIVITY : I_CU_ACTIVITY;
assign w_leaf_dominant         = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_DOMINANT : I_CU_DOMINANT;
assign w_leaf_strong_dominant  = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_STRONG_DOMINANT : I_CU_STRONG_DOMINANT;
assign w_leaf_direction        = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_DIRECTION : I_CU_DIRECTION;
assign w_leaf_second_direction = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_SECOND_DIRECTION : I_CU_SECOND_DIRECTION;
assign w_leaf_buffer_id        = (PARA_JOB_AWARE_ENABLE != 0) ? I_JOB_CTU_BUFFER_ID : I_CTU_BUFFER_ID;

assign O_CU_READY              = (PARA_JOB_AWARE_ENABLE == 0) &&
  r_ctu_active && w_dp_admit && w_mode_cu_ready &&
  ((PARA_TRIAL_MODE_ENABLE != 0) || w_syntax_leaf_ready);
assign w_mode_cu_valid         = (PARA_JOB_AWARE_ENABLE == 0) &&
  I_CU_VALID && r_ctu_active && w_dp_admit &&
  ((PARA_TRIAL_MODE_ENABLE != 0) || w_syntax_leaf_ready);

// Atomic first-job fanout: the Y job is admitted only when both the
// computation and the single-CU Intra syntax consumer can accept it.
assign O_JOB_READY             = (PARA_JOB_AWARE_ENABLE != 0) && r_ctu_active && w_dp_admit &&
  w_mode_job_ready &&
  (!(I_JOB_FIRST && (I_JOB_COMPONENT_ID == PARA_COMPONENT_Y)) ||
   (PARA_TRIAL_MODE_ENABLE != 0) || w_syntax_leaf_ready);
assign w_mode_job_valid        = (PARA_JOB_AWARE_ENABLE != 0) &&
  I_JOB_VALID && r_ctu_active && w_dp_admit &&
  (!(I_JOB_FIRST && (I_JOB_COMPONENT_ID == PARA_COMPONENT_Y)) ||
   (PARA_TRIAL_MODE_ENABLE != 0) || w_syntax_leaf_ready);
assign w_syntax_leaf_valid     = (PARA_TRIAL_MODE_ENABLE != 0) ? 1'b0 :
  ((PARA_JOB_AWARE_ENABLE != 0) ?
  (I_JOB_VALID && r_ctu_active && w_dp_admit && I_JOB_FIRST &&
   (I_JOB_COMPONENT_ID == PARA_COMPONENT_Y) && w_mode_job_ready) :
  (I_CU_VALID && r_ctu_active && w_dp_admit && w_mode_cu_ready));
assign w_job_fire              = w_mode_job_valid && w_mode_job_ready;

// TU tags are local transaction metadata; prediction sample math is untouched.
always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_active_tu_id <= '0;
  else if (w_job_fire)
    r_active_tu_id <= I_JOB_TU_ID;
end

assign O_CTU_START_READY = w_syntax_ctu_ready && !w_mode_busy && !r_ctu_active && w_dp_admit;
assign w_ctu_start_fire  = I_CTU_START && O_CTU_START_READY;

always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_ctu_active <= 1'b0;
  else if (w_ctu_start_fire)
    r_ctu_active <= 1'b1;
  else if (I_CTU_DONE)
    r_ctu_active <= 1'b0;
end

// ------------------------------------------------------------
// INTRA_MODE_CONTROL interconnect
// ------------------------------------------------------------
logic                                    w_ctrl_presel_valid;
logic                                    w_ctrl_presel_ready;
logic        [1:0]                       w_ctrl_presel_component_id;
logic        [1:0]                       w_ctrl_presel_activity;
logic                                    w_ctrl_presel_dominant;
logic                                    w_ctrl_presel_strong_dominant;
logic        [2:0]                       w_ctrl_presel_direction;
logic        [2:0]                       w_ctrl_presel_second_direction;

logic                                    w_presel_valid;
logic                                    w_presel_ready;
logic        [PARA_MODE_WD-1:0]          w_candidate_mode_0;
logic        [PARA_MODE_WD-1:0]          w_candidate_mode_1;
logic        [PARA_MODE_WD-1:0]          w_candidate_mode_2;
logic        [PARA_MODE_WD-1:0]          w_candidate_mode_3;

logic                                    w_ctrl_ref_req_valid;
logic                                    w_ctrl_ref_req_ready;
logic        [1:0]                       w_ctrl_ref_component_id;
logic        [PARA_COORD_WD-1:0]         w_ctrl_ref_cu_x;
logic        [PARA_COORD_WD-1:0]         w_ctrl_ref_cu_y;
logic        [2:0]                       w_ctrl_ref_width_code;
logic        [2:0]                       w_ctrl_ref_height_code;
logic                                    w_ref_valid;
logic                                    w_ctrl_ref_ready;

logic                                    w_ctrl_orig_start;
logic                                    w_orig_tu_ready;
logic        [PARA_CTU_BUFFER_ID_WD-1:0] w_ctrl_orig_buffer_id;
logic        [1:0]                       w_ctrl_orig_component_id;
logic        [PARA_COORD_WD-1:0]         w_ctrl_orig_cu_x;
logic        [PARA_COORD_WD-1:0]         w_ctrl_orig_cu_y;

logic                                    w_ctrl_cand_buf_start;
logic        [2:0]                       w_ctrl_cand_buf_width_code;
logic        [2:0]                       w_ctrl_cand_buf_height_code;

logic                                    w_ctrl_mode_dec_start;
logic                                    w_mode_dec_start_ready;
logic        [PARA_MODE_WD-1:0]          w_mode_dec_mode_0;
logic        [PARA_MODE_WD-1:0]          w_mode_dec_mode_1;
logic        [PARA_MODE_WD-1:0]          w_mode_dec_mode_2;
logic        [PARA_MODE_WD-1:0]          w_mode_dec_mode_3;

logic                                    w_ctrl_cand_start;
logic                                    w_ctrl_cand_start_ready;
logic        [1:0]                       w_ctrl_candidate_id;
logic        [1:0]                       w_ctrl_cand_component_id;
logic        [PARA_COORD_WD-1:0]         w_ctrl_cand_cu_x;
logic        [PARA_COORD_WD-1:0]         w_ctrl_cand_cu_y;
logic        [2:0]                       w_ctrl_cand_width_code;
logic        [2:0]                       w_ctrl_cand_height_code;
logic        [PARA_MODE_WD-1:0]          w_ctrl_cand_regular_mode;
logic signed [7:0]                       w_ctrl_cand_mapped_mode;
logic        [1:0]                       w_ctrl_cand_core_select;

logic                                    w_candidate_done;
logic        [1:0]                       w_candidate_done_id;
logic                                    w_cr_output_done;

logic                                    w_winner_valid;
logic                                    w_winner_ready;
logic        [1:0]                       w_winner_id;
logic        [PARA_MODE_WD-1:0]          w_winner_mode;
logic        [PARA_COST_WD-1:0]          w_winner_cost;

logic                                    w_ctrl_cand_rd_start;
logic        [1:0]                       w_ctrl_cand_winner_id;
logic                                    w_cand_rd_done;

logic                                    w_ctrl_selected_valid;
logic                                    w_ctrl_selected_ready;
logic        [1:0]                       w_ctrl_selected_component_id;
logic        [1:0]                       w_ctrl_selected_winner_id;
logic        [PARA_MODE_WD-1:0]          w_ctrl_selected_mode;
logic        [PARA_COST_WD-1:0]          w_ctrl_selected_cost;

logic        [PARA_CTU_ID_WD-1:0]        w_ctrl_current_ctu_id;
logic        [PARA_CU_ID_WD-1:0]         w_ctrl_current_cu_id;
logic        [1:0]                       w_ctrl_current_component_id;
logic        [PARA_COORD_WD-1:0]         w_ctrl_current_cu_x;
logic        [PARA_COORD_WD-1:0]         w_ctrl_current_cu_y;
logic        [2:0]                       w_ctrl_current_width_code;
logic        [2:0]                       w_ctrl_current_height_code;
logic                                    w_ctrl_intra_done;
logic                                    w_ctrl_cu_done;
logic                                    w_cr_direct_active;
logic                                    w_ctrl_input_error;
logic                                    w_mode_busy;

INTRA_MODE_CONTROL #(
  .PARA_LEAF_NODE_WD             (PARA_LEAF_NODE_WD),
  .PARA_CTU_ID_WD                (PARA_CTU_ID_WD),
  .PARA_CU_ID_WD                 (PARA_CU_ID_WD),
  .PARA_CTU_BUFFER_ID_WD         (PARA_CTU_BUFFER_ID_WD),
  .PARA_COORD_WD                 (PARA_COORD_WD),
  .PARA_MODE_WD                  (PARA_MODE_WD),
  .PARA_COST_WD                  (PARA_COST_WD),
  .PARA_JOB_AWARE_ENABLE         (PARA_JOB_AWARE_ENABLE),
  .PARA_TRIAL_MODE_ENABLE        (PARA_TRIAL_MODE_ENABLE),
  .PARA_TRIAL_OWNER_CHECK_ENABLE (PARA_TRIAL_OWNER_CHECK_ENABLE)
) U_INTRA_MODE_CONTROL (
  .I_CLK                     (I_CLK),
  .I_RESETN                  (I_RESETN),

  .I_CU_VALID                (w_mode_cu_valid),
  .O_CU_READY                (w_mode_cu_ready),
  .I_CTU_ID                  (w_leaf_ctu_id),
  .I_CU_ID                   (w_leaf_cu_id),
  .I_CU_NODE_DATA            (w_leaf_node_data),
  .I_CU_ACTIVITY             (w_leaf_activity),
  .I_CU_DOMINANT             (w_leaf_dominant),
  .I_CU_STRONG_DOMINANT      (w_leaf_strong_dominant),
  .I_CU_DIRECTION            (w_leaf_direction),
  .I_CU_SECOND_DIRECTION     (w_leaf_second_direction),
  .I_CTU_BUFFER_ID           (w_leaf_buffer_id),
  .I_JOB_VALID               (w_mode_job_valid),
  .O_JOB_READY               (w_mode_job_ready),
  .I_JOB_CTU_ID              (I_JOB_CTU_ID),
  .I_JOB_CU_ID               (I_JOB_CU_ID),
  .I_JOB_COMPONENT_ID        (I_JOB_COMPONENT_ID),
  .I_JOB_X                   (I_JOB_X),
  .I_JOB_Y                   (I_JOB_Y),
  .I_JOB_WIDTH_CODE          (I_JOB_WIDTH_CODE),
  .I_JOB_HEIGHT_CODE         (I_JOB_HEIGHT_CODE),
  .I_JOB_FIRST               (I_JOB_FIRST),
  .I_JOB_LAST                (I_JOB_LAST),
  .O_JOB_DONE                (O_JOB_DONE),
  .O_JOB_DONE_COMPONENT_ID   (O_JOB_DONE_COMPONENT_ID),

  .O_CU_REF_COMMIT_REQ       (O_CU_REF_COMMIT_REQ),
  .I_CU_REF_COMMIT_DONE      (I_CU_REF_COMMIT_DONE),
  .I_TRIAL_ACCEPT            (I_TRIAL_ACCEPT),
  .I_TRIAL_REJECT            (I_TRIAL_REJECT),
  .I_TRIAL_ADMIT_EPOCH       (I_TRIAL_ADMIT_EPOCH),
  .I_TRIAL_ADMIT_TU_ID       (I_JOB_TU_ID),
  .I_TRIAL_DECISION_EPOCH    (I_TRIAL_DECISION_EPOCH),
  .I_TRIAL_DECISION_CTU_ID   (I_TRIAL_DECISION_CTU_ID),
  .I_TRIAL_DECISION_CU_ID    (I_TRIAL_DECISION_CU_ID),
  .I_TRIAL_DECISION_TU_ID    (I_TRIAL_DECISION_TU_ID),
  .O_TRIAL_HOLD              (O_TRIAL_HOLD),
  .O_TRIAL_ACCEPT_ACK        (O_TRIAL_ACCEPT_ACK),
  .O_TRIAL_REJECT_ACK        (O_TRIAL_REJECT_ACK),
  .I_CLEAR_ERROR             (I_CLEAR_ERROR),
  .O_INPUT_ERROR             (w_ctrl_input_error),

  .O_PRESEL_VALID            (w_ctrl_presel_valid),
  .I_PRESEL_READY            (w_ctrl_presel_ready),
  .O_PRESEL_COMPONENT_ID     (w_ctrl_presel_component_id),
  .O_PRESEL_ACTIVITY         (w_ctrl_presel_activity),
  .O_PRESEL_DOMINANT         (w_ctrl_presel_dominant),
  .O_PRESEL_STRONG_DOMINANT  (w_ctrl_presel_strong_dominant),
  .O_PRESEL_DIRECTION        (w_ctrl_presel_direction),
  .O_PRESEL_SECOND_DIRECTION (w_ctrl_presel_second_direction),

  .I_PRESEL_VALID            (w_presel_valid),
  .O_PRESEL_READY            (w_presel_ready),
  .I_CANDIDATE_MODE_0        (w_candidate_mode_0),
  .I_CANDIDATE_MODE_1        (w_candidate_mode_1),
  .I_CANDIDATE_MODE_2        (w_candidate_mode_2),
  .I_CANDIDATE_MODE_3        (w_candidate_mode_3),

  .O_REF_REQ_VALID           (w_ctrl_ref_req_valid),
  .I_REF_REQ_READY           (w_ctrl_ref_req_ready),
  .O_REF_COMPONENT_ID        (w_ctrl_ref_component_id),
  .O_REF_CU_X                (w_ctrl_ref_cu_x),
  .O_REF_CU_Y                (w_ctrl_ref_cu_y),
  .O_REF_WIDTH_CODE          (w_ctrl_ref_width_code),
  .O_REF_HEIGHT_CODE         (w_ctrl_ref_height_code),
  .I_REF_VALID               (w_ref_valid),
  .O_REF_READY               (w_ctrl_ref_ready),

  .O_ORIG_CU_START           (w_ctrl_orig_start),
  .I_ORIG_CU_READY           (w_orig_tu_ready),
  .O_ORIG_CTU_BUFFER_ID      (w_ctrl_orig_buffer_id),
  .O_ORIG_COMPONENT_ID       (w_ctrl_orig_component_id),
  .O_ORIG_CU_X               (w_ctrl_orig_cu_x),
  .O_ORIG_CU_Y               (w_ctrl_orig_cu_y),

  .O_CAND_BUF_CU_START       (w_ctrl_cand_buf_start),
  .O_CAND_BUF_WIDTH_CODE     (w_ctrl_cand_buf_width_code),
  .O_CAND_BUF_HEIGHT_CODE    (w_ctrl_cand_buf_height_code),

  .O_MODE_DEC_START          (w_ctrl_mode_dec_start),
  .I_MODE_DEC_START_READY    (w_mode_dec_start_ready),
  .O_MODE_DEC_MODE_0         (w_mode_dec_mode_0),
  .O_MODE_DEC_MODE_1         (w_mode_dec_mode_1),
  .O_MODE_DEC_MODE_2         (w_mode_dec_mode_2),
  .O_MODE_DEC_MODE_3         (w_mode_dec_mode_3),

  .O_CAND_START              (w_ctrl_cand_start),
  .I_CAND_START_READY        (w_ctrl_cand_start_ready),
  .O_CANDIDATE_ID            (w_ctrl_candidate_id),
  .O_CAND_COMPONENT_ID       (w_ctrl_cand_component_id),
  .O_CAND_CU_X               (w_ctrl_cand_cu_x),
  .O_CAND_CU_Y               (w_ctrl_cand_cu_y),
  .O_CAND_WIDTH_CODE         (w_ctrl_cand_width_code),
  .O_CAND_HEIGHT_CODE        (w_ctrl_cand_height_code),
  .O_CAND_REGULAR_MODE       (w_ctrl_cand_regular_mode),
  .O_CAND_MAPPED_MODE        (w_ctrl_cand_mapped_mode),
  .O_CAND_CORE_SELECT        (w_ctrl_cand_core_select),

  .I_CANDIDATE_DONE          (w_candidate_done),
  .I_CANDIDATE_DONE_ID       (w_candidate_done_id),
  .I_CR_OUTPUT_DONE          (w_cr_output_done),

  .I_WINNER_VALID            (w_winner_valid),
  .O_WINNER_READY            (w_winner_ready),
  .I_WINNER_ID               (w_winner_id),
  .I_WINNER_MODE             (w_winner_mode),
  .I_WINNER_COST             (w_winner_cost),

  .O_CAND_RD_START           (w_ctrl_cand_rd_start),
  .O_CAND_WINNER_ID          (w_ctrl_cand_winner_id),
  .I_CAND_RD_DONE            (w_cand_rd_done),

  .O_SELECTED_VALID          (w_ctrl_selected_valid),
  .I_SELECTED_READY          (w_ctrl_selected_ready),
  .O_SELECTED_COMPONENT_ID   (w_ctrl_selected_component_id),
  .O_SELECTED_WINNER_ID      (w_ctrl_selected_winner_id),
  .O_SELECTED_MODE           (w_ctrl_selected_mode),
  .O_SELECTED_COST           (w_ctrl_selected_cost),

  .O_CURRENT_CTU_ID          (w_ctrl_current_ctu_id),
  .O_CURRENT_CU_ID           (w_ctrl_current_cu_id),
  .O_CURRENT_COMPONENT_ID    (w_ctrl_current_component_id),
  .O_CURRENT_CU_X            (w_ctrl_current_cu_x),
  .O_CURRENT_CU_Y            (w_ctrl_current_cu_y),
  .O_CURRENT_WIDTH_CODE      (w_ctrl_current_width_code),
  .O_CURRENT_HEIGHT_CODE     (w_ctrl_current_height_code),

  .O_INTRA_DONE              (w_ctrl_intra_done),
  .O_CU_DONE                 (w_ctrl_cu_done),
  .O_CR_DIRECT_ACTIVE        (w_cr_direct_active),
  .O_WINNER_Y_MODE           (O_WINNER_Y_MODE),
  .O_WINNER_CHROMA_MODE      (O_WINNER_CHROMA_MODE),
  .O_WINNER_Y_VALID          (O_WINNER_Y_VALID),
  .O_WINNER_CHROMA_VALID     (O_WINNER_CHROMA_VALID),
  .O_BUSY                    (w_mode_busy)
);

// ------------------------------------------------------------
// Candidate preselection
// ------------------------------------------------------------
INTRA_MODE_PRESELECTION #(
  .PARA_MODE_WD (PARA_MODE_WD)
) U_INTRA_MODE_PRESELECTION (
  .I_CLK              (I_CLK),
  .I_RESETN           (I_RESETN),
  .I_VALID            (w_ctrl_presel_valid),
  .O_READY            (w_ctrl_presel_ready),
  .I_COMPONENT_ID     (w_ctrl_presel_component_id),
  .I_ACTIVITY         (w_ctrl_presel_activity),
  .I_DOMINANT         (w_ctrl_presel_dominant),
  .I_STRONG_DOMINANT  (w_ctrl_presel_strong_dominant),
  .I_DIRECTION        (w_ctrl_presel_direction),
  .I_SECOND_DIRECTION (w_ctrl_presel_second_direction),
  .O_VALID            (w_presel_valid),
  .I_READY            (w_presel_ready),
  .O_CANDIDATE_MODE_0 (w_candidate_mode_0),
  .O_CANDIDATE_MODE_1 (w_candidate_mode_1),
  .O_CANDIDATE_MODE_2 (w_candidate_mode_2),
  .O_CANDIDATE_MODE_3 (w_candidate_mode_3)
);

// ------------------------------------------------------------
// Reconstructed-reference read subsystem
// ------------------------------------------------------------
// INTRA_MODE_CONTROL already exports component-local TU coordinates:
//   Y     : luma sample domain
//   Cb/Cr : chroma sample domain
// Therefore these geometry signals connect directly to INTRA_REF_SUBSYSTEM.
// Global CTU origin / picture dimensions remain in luma coordinates; the
// Ref Subsystem performs the 4:2:0 conversion internally for Cb/Cr.
logic                              w_ref_filtered_valid;
logic [1:0]                        w_ref_component_id;
logic [PARA_COORD_WD-1:0]          w_ref_tu_x;
logic [PARA_COORD_WD-1:0]          w_ref_tu_y;
logic [2:0]                        w_ref_width_code;
logic [2:0]                        w_ref_height_code;
logic [(64*PARA_CONTAINER_WD)-1:0] w_ref_unfilt_top;
logic [(64*PARA_CONTAINER_WD)-1:0] w_ref_unfilt_left;
logic [PARA_CONTAINER_WD-1:0]      w_ref_unfilt_tl;
logic [(64*PARA_CONTAINER_WD)-1:0] w_ref_filt_top;
logic [(64*PARA_CONTAINER_WD)-1:0] w_ref_filt_left;
logic [PARA_CONTAINER_WD-1:0]      w_ref_filt_tl;

INTRA_REF_SUBSYSTEM #(
  .PARA_COORD_WD     (PARA_COORD_WD),
  .PARA_PIC_COORD_WD (PARA_PIC_COORD_WD),
  .PARA_ADDR_WD      (PARA_REF_ADDR_WD),
  .PARA_PIXEL_WD     (PARA_PIXEL_WD),
  .PARA_CONTAINER_WD (PARA_CONTAINER_WD),
  .PARA_TILE_UNIT_WD (PARA_REF_TILE_UNIT_WD)
) U_INTRA_REF_SUBSYSTEM (
  .I_CLK                        (I_CLK),
  .I_RESETN                     (I_RESETN),

  .I_REQ_VALID                  (w_ctrl_ref_req_valid),
  .O_REQ_READY                  (w_ctrl_ref_req_ready),
  .I_COMPONENT_ID               (w_ctrl_ref_component_id),
  .I_TU_X                       (w_ctrl_ref_cu_x),
  .I_TU_Y                       (w_ctrl_ref_cu_y),
  .I_TU_WIDTH_CODE              (w_ctrl_ref_width_code),
  .I_TU_HEIGHT_CODE             (w_ctrl_ref_height_code),

  .I_CTU_X_ORIGIN               (I_CTU_X_ORIGIN),
  .I_CTU_Y_ORIGIN               (I_CTU_Y_ORIGIN),
  .I_PICTURE_WIDTH              (I_PICTURE_WIDTH),
  .I_PICTURE_HEIGHT             (I_PICTURE_HEIGHT),

  .O_MAP_QUERY_COMPONENT_ID     (O_REF_MAP_QUERY_COMPONENT_ID),

  .O_TOP_MAP_QUERY_VALID        (O_REF_TOP_MAP_QUERY_VALID),
  .O_TOP_MAP_X_UNIT             (O_REF_TOP_MAP_X_UNIT),
  .O_TOP_MAP_Y_UNIT             (O_REF_TOP_MAP_Y_UNIT),
  .I_TOP_MAP_AVAILABLE          (I_REF_TOP_MAP_AVAILABLE),

  .O_LEFT_MAP_QUERY_VALID       (O_REF_LEFT_MAP_QUERY_VALID),
  .O_LEFT_MAP_X_UNIT            (O_REF_LEFT_MAP_X_UNIT),
  .O_LEFT_MAP_Y_UNIT            (O_REF_LEFT_MAP_Y_UNIT),
  .I_LEFT_MAP_AVAILABLE         (I_REF_LEFT_MAP_AVAILABLE),

  .O_TL_MAP_QUERY_VALID         (O_REF_TL_MAP_QUERY_VALID),
  .O_TL_MAP_X_UNIT              (O_REF_TL_MAP_X_UNIT),
  .O_TL_MAP_Y_UNIT              (O_REF_TL_MAP_Y_UNIT),
  .I_TL_MAP_AVAILABLE           (I_REF_TL_MAP_AVAILABLE),

  .I_ABOVE_ROW_VALID            (I_REF_ABOVE_ROW_VALID),
  .I_LEFT_BOUNDARY_VALID        (I_REF_LEFT_BOUNDARY_VALID),
  .I_ABOVE_LEFT_VALID           (I_REF_ABOVE_LEFT_VALID),

  .O_H_EDGE_RD_EN               (O_REF_H_EDGE_RD_EN),
  .O_H_EDGE_RD_COMPONENT_ID     (O_REF_H_EDGE_RD_COMPONENT_ID),
  .O_H_EDGE_RD_ADDR             (O_REF_H_EDGE_RD_ADDR),
  .I_H_EDGE_RD_VALID            (I_REF_H_EDGE_RD_VALID),
  .I_H_EDGE_RD_DATA             (I_REF_H_EDGE_RD_DATA),

  .O_V_EDGE_RD_EN               (O_REF_V_EDGE_RD_EN),
  .O_V_EDGE_RD_COMPONENT_ID     (O_REF_V_EDGE_RD_COMPONENT_ID),
  .O_V_EDGE_RD_ADDR             (O_REF_V_EDGE_RD_ADDR),
  .I_V_EDGE_RD_VALID            (I_REF_V_EDGE_RD_VALID),
  .I_V_EDGE_RD_DATA             (I_REF_V_EDGE_RD_DATA),

  .O_ABOVE_RD_EN                (O_REF_ABOVE_RD_EN),
  .O_ABOVE_RD_COMPONENT_ID      (O_REF_ABOVE_RD_COMPONENT_ID),
  .O_ABOVE_RD_ADDR              (O_REF_ABOVE_RD_ADDR),
  .I_ABOVE_RD_VALID             (I_REF_ABOVE_RD_VALID),
  .I_ABOVE_RD_DATA              (I_REF_ABOVE_RD_DATA),

  .O_LEFT_BOUND_RD_EN           (O_REF_LEFT_BOUND_RD_EN),
  .O_LEFT_BOUND_RD_COMPONENT_ID (O_REF_LEFT_BOUND_RD_COMPONENT_ID),
  .O_LEFT_BOUND_RD_ADDR         (O_REF_LEFT_BOUND_RD_ADDR),
  .I_LEFT_BOUND_RD_VALID        (I_REF_LEFT_BOUND_RD_VALID),
  .I_LEFT_BOUND_RD_DATA         (I_REF_LEFT_BOUND_RD_DATA),

  .O_CORNER_QUERY_COMPONENT_ID  (O_REF_CORNER_QUERY_COMPONENT_ID),
  .I_CORNER_QUERY_VALID         (I_REF_CORNER_QUERY_VALID),
  .I_CORNER_QUERY_SAMPLE        (I_REF_CORNER_QUERY_SAMPLE),

  .O_REF_VALID                  (w_ref_valid),
  .I_REF_READY                  (w_ctrl_ref_ready),
  .O_FILTERED_VALID             (w_ref_filtered_valid),

  .O_COMPONENT_ID               (w_ref_component_id),
  .O_TU_X                       (w_ref_tu_x),
  .O_TU_Y                       (w_ref_tu_y),
  .O_TU_WIDTH_CODE              (w_ref_width_code),
  .O_TU_HEIGHT_CODE             (w_ref_height_code),

  .O_UNFILTERED_TOP_REF         (w_ref_unfilt_top),
  .O_UNFILTERED_LEFT_REF        (w_ref_unfilt_left),
  .O_UNFILTERED_TL_REF          (w_ref_unfilt_tl),

  .O_FILTERED_TOP_REF           (w_ref_filt_top),
  .O_FILTERED_LEFT_REF          (w_ref_filt_left),
  .O_FILTERED_TL_REF            (w_ref_filt_tl)
);

// Hold one complete reference transaction while the four candidates of the
// current component are evaluated. Both unfiltered and filtered views are
// retained because Planar/Angular may select them according to the mode.
logic                              r_ref_filtered_valid;
logic [(64*PARA_CONTAINER_WD)-1:0] r_ref_unfilt_top;
logic [(64*PARA_CONTAINER_WD)-1:0] r_ref_unfilt_left;
logic [PARA_CONTAINER_WD-1:0]      r_ref_unfilt_tl;
logic [(64*PARA_CONTAINER_WD)-1:0] r_ref_filt_top;
logic [(64*PARA_CONTAINER_WD)-1:0] r_ref_filt_left;
logic [PARA_CONTAINER_WD-1:0]      r_ref_filt_tl;

always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_ref_filtered_valid <= 1'b0;
    r_ref_unfilt_top     <= '0;
    r_ref_unfilt_left    <= '0;
    r_ref_unfilt_tl      <= '0;
    r_ref_filt_top       <= '0;
    r_ref_filt_left      <= '0;
    r_ref_filt_tl        <= '0;
  end
  else if (w_ref_valid && w_ctrl_ref_ready) begin
    r_ref_filtered_valid <= w_ref_filtered_valid;
    r_ref_unfilt_top     <= w_ref_unfilt_top;
    r_ref_unfilt_left    <= w_ref_unfilt_left;
    r_ref_unfilt_tl      <= w_ref_unfilt_tl;
    r_ref_filt_top       <= w_ref_filt_top;
    r_ref_filt_left      <= w_ref_filt_left;
    r_ref_filt_tl        <= w_ref_filt_tl;
  end
end

// ------------------------------------------------------------
// Native datapath integration. Controller FSM and reference logic above
// are the original RTL02 instances. External prediction stays 4-lane.
// ------------------------------------------------------------
logic [7:0] r_epoch;
logic [44:0] w_component_owner, r_cache_owner, r_store_owner, r_candidate_owner;
logic [5:0] r_store_width, r_store_height;
logic r_init_pending, r_store_initialized, r_refs_valid;
logic r_candidate_live, r_issue_done, r_core_done, r_pdpc_done, r_retire_pending;
logic [1:0] r_active_candidate_id, r_active_core_select;
logic [3:0][1:0] r_slot_core;
logic [3:0][7:0] r_slot_regular, r_slot_mapped;
logic r_dp_fault, w_dp_fault, w_abort;
logic w_cand_start_fire, w_start_cr, w_active_cr;
logic w_desc_pending, w_desc_capture, w_desc_error;
logic w_desc_capture_allow, w_desc_lease_valid, w_desc_cancel;
logic w_desc_search_start, w_desc_cr_start;
logic [44:0] r_ref_owner, w_desc_owner;
logic [1:0] w_desc_component, w_desc_candidate_id, w_desc_core_select;
logic [PARA_COORD_WD-1:0] w_desc_cu_x, w_desc_cu_y;
logic [2:0] w_desc_width_code, w_desc_height_code;
logic [PARA_MODE_WD-1:0] w_desc_regular_mode;
logic signed [7:0] w_desc_mapped_mode;
logic [3:0] w_start, w_core_start_ready, w_core_group_ready;
logic [3:0] w_core_valid, w_core_ready, w_core_first, w_core_last;
logic [3:0] w_core_done, w_core_busy, w_core_error;
logic [3:0][PARA_NATIVE_DATA_WD-1:0] w_core_data;
logic [3:0][44:0] w_core_owner;
logic [3:0][1:0] w_core_candidate, w_core_select;
logic [3:0][PARA_GROUP_ID_WD-1:0] w_core_group;
logic [3:0][PARA_NATIVE_LANES-1:0] w_core_mask;
logic w_geom_ready, w_geom_valid, w_geom_group_ready, w_geom_first, w_geom_last;
logic w_geom_release_ready, w_geom_release_done, w_geom_issue_done, w_geom_busy, w_geom_error;
logic [44:0] w_geom_owner;
logic [1:0] w_geom_candidate, w_geom_core;
logic [PARA_GROUP_ID_WD-1:0] w_geom_group;
logic [5*PARA_NATIVE_LANES-1:0] w_geom_x, w_geom_y;
logic [PARA_NATIVE_LANES-1:0] w_geom_mask;
logic [3:0] w_pdpc_start_ready, w_pdpc_valid, w_pdpc_ready;
logic [3:0] w_pdpc_first, w_pdpc_last, w_pdpc_busy, w_pdpc_done, w_pdpc_error;
logic [3:0][PARA_NATIVE_DATA_WD-1:0] w_pdpc_data;
logic [3:0][44:0] w_pdpc_owner;
logic [3:0][1:0] w_pdpc_candidate, w_pdpc_core;
logic [3:0][PARA_GROUP_ID_WD-1:0] w_pdpc_group;
logic [3:0][PARA_NATIVE_LANES-1:0] w_pdpc_mask;
logic [3:0][7:0] w_pdpc_mapped;
logic [14:0] w_pdpc_inv_angle_abs;
// Registered boundaries carry complete native stream tokens.
localparam PARA_PRED_TOKEN_WD = PARA_NATIVE_DATA_WD + 45 + 2 + 2 +
  PARA_GROUP_ID_WD + PARA_NATIVE_LANES + 2;
localparam PARA_PDPC_TOKEN_WD = PARA_PRED_TOKEN_WD + 8;

logic [7:0] r_active_mapped_mode;
logic w_buffers_empty;
logic w_pred_buf_in_valid, w_pred_buf_in_ready, w_pred_buf_valid, w_pred_buf_out_ready;
logic w_pred_buf_empty, w_pred_buf_meta_ok;
logic [1:0] w_pred_buf_level;
logic [PARA_PRED_TOKEN_WD-1:0] w_pred_buf_in_payload, w_pred_buf_payload;
logic [PARA_NATIVE_DATA_WD-1:0] w_pred_buf_data;
logic [44:0] w_pred_buf_owner;
logic [1:0] w_pred_buf_candidate, w_pred_buf_core;
logic [PARA_GROUP_ID_WD-1:0] w_pred_buf_group;
logic [PARA_NATIVE_LANES-1:0] w_pred_buf_mask;
logic w_pred_buf_first, w_pred_buf_last;
logic [3:0] w_pred_to_pdpc_valid, w_pred_to_pdpc_ready;

logic [3:0] w_pdpc_src_valid, w_pdpc_src_ready, w_pdpc_src_first, w_pdpc_src_last;
logic [3:0][PARA_NATIVE_DATA_WD-1:0] w_pdpc_src_data;
logic [3:0][44:0] w_pdpc_src_owner;
logic [3:0][1:0] w_pdpc_src_candidate, w_pdpc_src_core;
logic [3:0][PARA_GROUP_ID_WD-1:0] w_pdpc_src_group;
logic [3:0][PARA_NATIVE_LANES-1:0] w_pdpc_src_mask;
logic [3:0][7:0] w_pdpc_src_mapped;
logic w_pdpc_buf_in_valid, w_pdpc_buf_in_ready, w_pdpc_buf_valid, w_pdpc_buf_out_ready;
logic w_pdpc_buf_empty;
logic [1:0] w_pdpc_buf_level;
logic [PARA_PDPC_TOKEN_WD-1:0] w_pdpc_buf_in_payload, w_pdpc_buf_payload;
logic [PARA_NATIVE_DATA_WD-1:0] w_pdpc_buf_data;
logic [44:0] w_pdpc_buf_owner;
logic [1:0] w_pdpc_buf_candidate, w_pdpc_buf_core;
logic [PARA_GROUP_ID_WD-1:0] w_pdpc_buf_group;
logic [PARA_NATIVE_LANES-1:0] w_pdpc_buf_mask;
logic w_pdpc_buf_first, w_pdpc_buf_last;
logic [7:0] w_pdpc_buf_mapped;

logic [3:0] w_cache_wr_en;
logic [4:0] w_cache_wr_addr;
logic [PARA_GROUP_ID_WD-1:0] w_cache_rd_group;
logic [319:0] w_cache_wr_data;
logic [PARA_NATIVE_DATA_WD-1:0] w_cache_rd_data;
logic w_cache_valid, w_cache_busy, w_cache_error, w_cache_rd_req, w_cache_rd_valid;
logic w_loader_ready, w_loader_start, w_store_init, w_store_tu_ready;
logic w_store_start_ready, w_store_ready, w_store_done, w_store_error, w_store_fire;
logic w_pred_idle, w_meta_ok, w_search_valid;
logic [3:0] w_bank_valid, w_retired;
logic w_cost_valid, w_cost_ready;
logic [19:0] w_cost_value;
logic [1:0] w_cost_candidate_id;
logic w_mem_start, w_mem_ready_start, w_mem_valid, w_mem_ready, w_mem_first, w_mem_last;
logic w_mem_release, w_router_start_ready, w_router_busy, w_router_error;
logic w_replay_can_start, r_replay_permission;
logic [44:0] w_mem_start_owner, w_mem_owner, w_output_owner;
logic [1:0] w_mem_winner, w_mem_candidate;
logic [PARA_NATIVE_DATA_WD-1:0] w_mem_data;
logic [PARA_GROUP_ID_WD-1:0] w_mem_group;
logic [PARA_NATIVE_LANES-1:0] w_mem_mask;
logic [3:0] w_cr_valid, w_cr_ready;
logic [44:0] w_store_owner_input, w_router_owner;
logic [1:0] w_store_candidate, w_store_core, w_router_candidate, w_router_core;
logic [7:0] w_router_mode, w_router_mapped;

// All fields from accepted component context, never from a future job.
assign w_component_owner = {r_epoch, w_ctrl_current_ctu_id[8:0],
  w_ctrl_current_cu_id[7:0], r_active_tu_id, w_ctrl_orig_buffer_id[1:0],
  w_ctrl_current_component_id};
assign w_start_cr = w_desc_pending && w_desc_component == PARA_COMPONENT_CR;
assign w_active_cr = r_candidate_owner[1:0] == PARA_COMPONENT_CR;
assign w_abort = r_dp_fault || I_FINAL_FATAL_ABORT;
assign w_buffers_empty = w_pred_buf_empty && w_pdpc_buf_empty;
assign w_dp_admit = w_buffers_empty && !w_abort && !w_dp_fault && !r_candidate_live && !w_desc_pending &&
  !w_router_busy && !r_init_pending && !w_cache_busy;
assign w_dp_fault = w_desc_error || w_cache_error || w_geom_error || (|w_core_error) ||
  (|w_pdpc_error) || w_store_error || w_router_error ||
  ((|w_core_valid) && (!r_candidate_live ||
    (|(w_core_valid & ~(4'b0001 << r_active_core_select))))) ||
  ((|w_pdpc_src_valid) && (!r_candidate_live ||
    (|(w_pdpc_src_valid & ~(4'b0001 << r_active_core_select))))) ||
  (w_pred_buf_valid && (!r_candidate_live || !w_pred_buf_meta_ok)) ||
  (w_pdpc_buf_valid && (!r_candidate_live || !w_meta_ok)) ||
  (w_geom_release_done && !w_buffers_empty) ||
  (w_mem_start && !w_mem_ready_start) || (w_cache_rd_req && (|w_cache_wr_en));
assign w_meta_ok = (w_pdpc_owner[r_active_core_select] == r_candidate_owner) &&
  (w_pdpc_candidate[r_active_core_select] == r_active_candidate_id) &&
  (w_pdpc_core[r_active_core_select] == r_active_core_select) &&
  (w_pdpc_mapped[r_active_core_select] == r_active_mapped_mode);

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_epoch <= '0;
    r_dp_fault <= 1'b0;
    r_init_pending <= 1'b0;
    r_store_initialized <= 1'b0;
    r_refs_valid <= 1'b0;
    r_candidate_live <= 1'b0;
    r_issue_done <= 1'b0;
    r_core_done <= 1'b0;
    r_pdpc_done <= 1'b0;
    r_retire_pending <= 1'b0;
    r_replay_permission <= 1'b0;
  end
  else if (w_abort || w_dp_fault) begin
    r_dp_fault <= 1'b1;
    r_init_pending <= 1'b0;
    r_store_initialized <= 1'b0;
    r_refs_valid <= 1'b0;
    r_candidate_live <= 1'b0;
    r_issue_done <= 1'b0;
    r_core_done <= 1'b0;
    r_pdpc_done <= 1'b0;
    r_retire_pending <= 1'b0;
    r_replay_permission <= 1'b0;
  end
  else begin
    if ((w_job_fire && I_JOB_FIRST) || (w_mode_cu_valid && w_mode_cu_ready))
      r_epoch <= I_TRIAL_ADMIT_EPOCH;
    if (w_ctrl_cand_buf_start) begin
      r_init_pending <= 1'b1;
      r_store_initialized <= 1'b0;
    end
    if (w_store_init) begin
      r_init_pending <= 1'b0;
      r_store_initialized <= 1'b1;
    end
    if (w_mem_release)
      r_store_initialized <= 1'b0;
    if (w_ctrl_ref_req_valid && w_ctrl_ref_req_ready)
      r_refs_valid <= 1'b0;
    if (w_ref_valid && w_ctrl_ref_ready)
      r_refs_valid <= 1'b1;
    if (w_cand_start_fire) begin
      r_candidate_live <= 1'b1;
      r_issue_done <= 1'b0;
      r_core_done <= 1'b0;
      r_pdpc_done <= 1'b0;
      r_retire_pending <= 1'b0;
    end
    else if (r_candidate_live) begin
      if (w_geom_issue_done)
        r_issue_done <= 1'b1;
      if (w_core_done[r_active_core_select])
        r_core_done <= 1'b1;
      if (w_pdpc_done[r_active_core_select])
        r_pdpc_done <= 1'b1;
      if ((!w_active_cr && w_store_done) || (w_active_cr && w_cr_output_done))
        r_retire_pending <= 1'b1;
      if (w_geom_release_done && w_buffers_empty) begin
        r_candidate_live <= 1'b0;
        r_retire_pending <= 1'b0;
      end
    end
    // Register memory permission to break the cross-module read-start
    // combinational dependency. Owner/winner stable in SELECTED state.
    r_replay_permission <= w_ctrl_selected_valid && !w_ctrl_cand_rd_start &&
      !r_candidate_live && w_buffers_empty && (&w_retired) && (&w_bank_valid) && w_mem_ready_start;
  end
end

// Payload registers need no reset; valid / ownership fences protect stale data.
always_ff @(posedge I_CLK) begin
  if (w_ref_valid && w_ctrl_ref_ready)
    r_ref_owner <= w_component_owner;
  if (w_loader_start)
    r_cache_owner <= w_component_owner;
  if (w_ctrl_cand_buf_start && !w_abort) begin
    r_store_owner <= w_component_owner;
    r_store_width <= 6'd1 << w_ctrl_cand_buf_width_code;
    r_store_height <= 6'd1 << w_ctrl_cand_buf_height_code;
  end
  if (w_cand_start_fire) begin
    r_candidate_owner <= w_desc_owner;
    r_active_candidate_id <= w_desc_candidate_id;
    r_active_core_select <= w_desc_core_select;
    r_active_mapped_mode <= w_desc_mapped_mode;
    if (!w_start_cr) begin
      r_slot_regular[w_desc_candidate_id] <= w_desc_regular_mode;
      r_slot_mapped[w_desc_candidate_id] <= w_desc_mapped_mode;
      r_slot_core[w_desc_candidate_id] <= w_desc_core_select;
    end
  end
end

// One native cache fill per Y/Cb component; the RTL07 SAD join is the
// only lookup client. No standalone original-reader join is instantiated.
assign w_orig_tu_ready = w_buffers_empty && w_loader_ready && !w_abort && !r_candidate_live && !w_desc_pending && !w_router_busy;
assign w_loader_start = w_ctrl_orig_start && w_orig_tu_ready;
INTRA_ORIGINAL_CACHE_LOADER U_CACHE_LOADER (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort),
  .I_TU_START(w_loader_start), .O_TU_READY(w_loader_ready),
  .I_CTU_BUFFER_ID(w_ctrl_orig_buffer_id), .I_COMPONENT_ID(w_ctrl_orig_component_id),
  .I_TU_X(w_ctrl_orig_cu_x), .I_TU_Y(w_ctrl_orig_cu_y),
  .I_WIDTH_CODE(w_ctrl_current_width_code), .I_HEIGHT_CODE(w_ctrl_current_height_code),
  .I_INVALIDATE(1'b0), .O_CACHE_VALID(w_cache_valid), .O_BUSY(w_cache_busy), .O_ERROR(w_cache_error),
  .O_BUF_RD_VALID(O_ORIG_BUF_RD_VALID), .O_BUF_RD_BUFFER_ID(O_ORIG_BUF_RD_BUFFER_ID),
  .O_BUF_RD_PLANE(O_ORIG_BUF_RD_PLANE), .O_BUF_RD_ADDR(O_ORIG_BUF_RD_ADDR),
  .I_BUF_RD_DATA(I_ORIG_BUF_RD_DATA), .I_BUF_RD_DATA_VALID(I_ORIG_BUF_RD_DATA_VALID),
  .O_WR_EN(w_cache_wr_en), .O_WR_ADDR(w_cache_wr_addr), .O_WR_DATA(w_cache_wr_data),
  .O_GROUP_COUNT(), .O_SAMPLE_COUNT()
);
INTRA_ORIGINAL_SAMPLE_CACHE #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_ORIGINAL_CACHE (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort),
  .I_WR_EN(w_cache_wr_en), .I_WR_ADDR(w_cache_wr_addr), .I_WR_DATA(w_cache_wr_data),
  .I_RD_VALID(w_cache_rd_req), .I_RD_GROUP(w_cache_rd_group),
  .O_RD_VALID(w_cache_rd_valid), .O_RD_DATA(w_cache_rd_data)
);

// Atomic candidate admission. ST_CAND_BUF_START is captured independently
// because V1 emits its initialization pulse without a ready port.
assign w_store_init = w_buffers_empty && r_init_pending && w_store_tu_ready && !r_candidate_live &&
                      !w_desc_pending && !w_abort;

// Capture only after the component reference transaction and search context
// are available. Launch subsequently uses the saved descriptor exclusively.
assign w_desc_capture_allow = w_buffers_empty && !r_candidate_live && !w_router_busy && r_refs_valid &&
  !w_cache_busy && !r_init_pending &&
  (w_ctrl_cand_component_id == PARA_COMPONENT_CR ||
   (r_store_initialized && w_cache_valid));
assign w_desc_lease_valid = w_buffers_empty && !r_candidate_live && !w_router_busy && r_refs_valid &&
  r_ref_owner == w_desc_owner && w_desc_component == w_desc_owner[1:0] &&
  !w_cache_busy && !r_init_pending &&
  (w_start_cr || (r_store_initialized && w_cache_valid &&
   r_cache_owner == w_desc_owner && r_store_owner == w_desc_owner));

// A replacement transaction or replay request while pending is illegal.
// Do not feed live geometry/mode through a compare into the launch cone.
// The held-request descriptor stability is verified in the integration TB.
assign w_desc_cancel = w_ctrl_ref_req_valid || (w_ref_valid && w_ctrl_ref_ready) ||
  w_ctrl_orig_start || w_ctrl_cand_buf_start || w_ctrl_cand_rd_start || w_mem_release;

INTRA_CANDIDATE_DESCRIPTOR #(
  .PARA_COORD_WD(PARA_COORD_WD),
  .PARA_MODE_WD(PARA_MODE_WD)
) U_CANDIDATE_DESCRIPTOR (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort), .I_CANCEL(w_desc_cancel),
  .I_REQUEST(w_ctrl_cand_start), .I_CAPTURE_ALLOW(w_desc_capture_allow),
  .I_LEASE_VALID(w_desc_lease_valid), .I_OWNER(w_component_owner),
  .I_COMPONENT(w_ctrl_cand_component_id), .I_CANDIDATE_ID(w_ctrl_candidate_id),
  .I_CORE_SELECT(w_ctrl_cand_core_select), .I_CU_X(w_ctrl_cand_cu_x), .I_CU_Y(w_ctrl_cand_cu_y),
  .I_WIDTH_CODE(w_ctrl_cand_width_code), .I_HEIGHT_CODE(w_ctrl_cand_height_code),
  .I_REGULAR_MODE(w_ctrl_cand_regular_mode), .I_MAPPED_MODE(w_ctrl_cand_mapped_mode),
  .I_GEOMETRY_READY(w_geom_ready), .I_CORE_READY(w_core_start_ready),
  .I_PDPC_READY(w_pdpc_start_ready), .I_SEARCH_READY(w_store_start_ready),
  .I_CR_READY(w_router_start_ready),
  .O_PENDING(w_desc_pending), .O_CAPTURE(w_desc_capture),
  .O_READY(w_ctrl_cand_start_ready), .O_LAUNCH(w_cand_start_fire),
  .O_CORE_START(w_start), .O_SEARCH_START(w_desc_search_start), .O_CR_START(w_desc_cr_start),
  .O_ERROR(w_desc_error), .O_OWNER(w_desc_owner), .O_COMPONENT(w_desc_component),
  .O_CANDIDATE_ID(w_desc_candidate_id), .O_CORE_SELECT(w_desc_core_select),
  .O_CU_X(w_desc_cu_x), .O_CU_Y(w_desc_cu_y), .O_WIDTH_CODE(w_desc_width_code),
  .O_HEIGHT_CODE(w_desc_height_code), .O_REGULAR_MODE(w_desc_regular_mode),
  .O_MAPPED_MODE(w_desc_mapped_mode)
);
assign w_geom_group_ready = r_candidate_live && w_core_group_ready[r_active_core_select];
assign w_pred_idle = w_buffers_empty && r_issue_done && r_core_done && r_pdpc_done &&
  !w_core_busy[r_active_core_select] && !w_pdpc_busy[r_active_core_select];
INTRA_PROCESSING_GEOMETRY #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_GEOMETRY (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort),
  .I_START_VALID(w_cand_start_fire), .O_START_READY(w_geom_ready),
  .I_OWNER(w_desc_owner), .I_CANDIDATE_ID(w_desc_candidate_id), .I_CORE_SELECT(w_desc_core_select),
  .I_WIDTH_CODE(w_desc_width_code), .I_HEIGHT_CODE(w_desc_height_code),
  .I_TU_X(w_desc_cu_x), .I_TU_Y(w_desc_cu_y),
  .O_VALID(w_geom_valid), .I_READY(w_geom_group_ready), .O_OWNER(w_geom_owner),
  .O_CANDIDATE_ID(w_geom_candidate), .O_CORE_SELECT(w_geom_core),
  .O_WIDTH_CODE(), .O_HEIGHT_CODE(), .O_TU_X(), .O_TU_Y(),
  .O_GROUP_ID(w_geom_group), .O_GROUP_COUNT(), .O_SAMPLE_COUNT(), .O_LANE_MASK(w_geom_mask),
  .O_LANE_X(w_geom_x), .O_LANE_Y(w_geom_y), .O_FIRST(w_geom_first), .O_LAST(w_geom_last),
  .O_CACHE_ADDR(), .O_CANDIDATE_ADDR(),
  .I_RELEASE_VALID(r_retire_pending && w_pred_idle && w_geom_release_ready),
  .O_RELEASE_READY(w_geom_release_ready), .I_RELEASE_OWNER({r_candidate_owner,r_active_candidate_id,r_active_core_select}),
  .O_ISSUE_DONE(w_geom_issue_done), .O_RELEASE_DONE(w_geom_release_done),
  .O_BUSY(w_geom_busy), .O_ERROR(w_geom_error)
);

INTRA_PLANAR_PRED_CORE_32 #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_CORE_0 (
  .I_CLK(I_CLK),
  .I_RESETN(I_RESETN),
  .I_ABORT(w_abort),
  .I_START_VALID(w_start[0]),
  .O_START_READY(w_core_start_ready[0]),
  .I_START_OWNER(w_desc_owner),
  .I_START_CANDIDATE_ID(w_desc_candidate_id),
  .I_START_CORE_SELECT(w_desc_core_select),
  .I_WIDTH_CODE(w_desc_width_code),
  .I_HEIGHT_CODE(w_desc_height_code),
  .I_UNFILT_TOP_REF(r_ref_unfilt_top),
  .I_UNFILT_LEFT_REF(r_ref_unfilt_left),
  .I_FILTERED_VALID(r_ref_filtered_valid),
  .I_FILTERED_TOP_REF(r_ref_filt_top),
  .I_FILTERED_LEFT_REF(r_ref_filt_left),
  .I_GROUP_VALID(w_geom_valid && (r_active_core_select == 2'd0)),
  .O_GROUP_READY(w_core_group_ready[0]),
  .I_GROUP_OWNER(w_geom_owner),
  .I_GROUP_CANDIDATE_ID(w_geom_candidate),
  .I_GROUP_CORE_SELECT(w_geom_core),
  .I_GROUP_ID(w_geom_group),
  .I_GROUP_X_BASE(w_geom_x[4:0]),
  .I_GROUP_Y_BASE(w_geom_y[4:0]),
  .I_GROUP_LANE_MASK(w_geom_mask),
  .I_GROUP_FIRST(w_geom_first),
  .I_GROUP_LAST(w_geom_last),
  .O_VALID(w_core_valid[0]),
  .I_READY(w_core_ready[0]),
  .O_PRED_SAMPLE(w_core_data[0]),
  .O_OWNER(w_core_owner[0]),
  .O_CANDIDATE_ID(w_core_candidate[0]),
  .O_CORE_SELECT(w_core_select[0]),
  .O_GROUP_ID(w_core_group[0]),
  .O_LANE_MASK(w_core_mask[0]),
  .O_FIRST(w_core_first[0]),
  .O_LAST(w_core_last[0]),
  .O_DONE(w_core_done[0]),
  .O_BUSY(w_core_busy[0]),
  .O_ERROR(w_core_error[0])
);

INTRA_DC_PRED_CORE_32 #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_CORE_1 (
  .I_CLK(I_CLK),
  .I_RESETN(I_RESETN),
  .I_ABORT(w_abort),
  .I_START_VALID(w_start[1]),
  .O_START_READY(w_core_start_ready[1]),
  .I_START_OWNER(w_desc_owner),
  .I_START_CANDIDATE_ID(w_desc_candidate_id),
  .I_START_CORE_SELECT(w_desc_core_select),
  .I_WIDTH_CODE(w_desc_width_code),
  .I_HEIGHT_CODE(w_desc_height_code),
  .I_UNFILT_TOP_REF(r_ref_unfilt_top),
  .I_UNFILT_LEFT_REF(r_ref_unfilt_left),
  .I_GROUP_VALID(w_geom_valid && (r_active_core_select == 2'd1)),
  .O_GROUP_READY(w_core_group_ready[1]),
  .I_GROUP_OWNER(w_geom_owner),
  .I_GROUP_CANDIDATE_ID(w_geom_candidate),
  .I_GROUP_CORE_SELECT(w_geom_core),
  .I_GROUP_ID(w_geom_group),
  .I_GROUP_X_BASE(w_geom_x[4:0]),
  .I_GROUP_Y_BASE(w_geom_y[4:0]),
  .I_GROUP_LANE_MASK(w_geom_mask),
  .I_GROUP_FIRST(w_geom_first),
  .I_GROUP_LAST(w_geom_last),
  .O_VALID(w_core_valid[1]),
  .I_READY(w_core_ready[1]),
  .O_PRED_SAMPLE(w_core_data[1]),
  .O_OWNER(w_core_owner[1]),
  .O_CANDIDATE_ID(w_core_candidate[1]),
  .O_CORE_SELECT(w_core_select[1]),
  .O_GROUP_ID(w_core_group[1]),
  .O_LANE_MASK(w_core_mask[1]),
  .O_FIRST(w_core_first[1]),
  .O_LAST(w_core_last[1]),
  .O_DONE(w_core_done[1]),
  .O_BUSY(w_core_busy[1]),
  .O_ERROR(w_core_error[1])
);

INTRA_ANGULAR_H_PRED_CORE_32 #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_CORE_2 (
  .I_CLK(I_CLK),
  .I_RESETN(I_RESETN),
  .I_ABORT(w_abort),
  .I_START_VALID(w_start[2]),
  .O_START_READY(w_core_start_ready[2]),
  .I_START_OWNER(w_desc_owner),
  .I_START_CANDIDATE_ID(w_desc_candidate_id),
  .I_START_CORE_SELECT(w_desc_core_select),
  .I_WIDTH_CODE(w_desc_width_code),
  .I_HEIGHT_CODE(w_desc_height_code),
  .I_UNFILT_TOP_REF(r_ref_unfilt_top),
  .I_UNFILT_LEFT_REF(r_ref_unfilt_left),
  .I_MAPPED_MODE(w_desc_mapped_mode),
  .I_UNFILT_TL_REF(r_ref_unfilt_tl),
  .I_FILTERED_VALID(r_ref_filtered_valid),
  .I_FILTERED_TOP_REF(r_ref_filt_top),
  .I_FILTERED_LEFT_REF(r_ref_filt_left),
  .I_FILTERED_TL_REF(r_ref_filt_tl),
  .I_GROUP_VALID(w_geom_valid && (r_active_core_select == 2'd2)),
  .O_GROUP_READY(w_core_group_ready[2]),
  .I_GROUP_OWNER(w_geom_owner),
  .I_GROUP_CANDIDATE_ID(w_geom_candidate),
  .I_GROUP_CORE_SELECT(w_geom_core),
  .I_GROUP_ID(w_geom_group),
  .I_GROUP_X_BASE(w_geom_x[4:0]),
  .I_GROUP_Y_BASE(w_geom_y[4:0]),
  .I_GROUP_LANE_MASK(w_geom_mask),
  .I_GROUP_FIRST(w_geom_first),
  .I_GROUP_LAST(w_geom_last),
  .O_VALID(w_core_valid[2]),
  .I_READY(w_core_ready[2]),
  .O_PRED_SAMPLE(w_core_data[2]),
  .O_OWNER(w_core_owner[2]),
  .O_CANDIDATE_ID(w_core_candidate[2]),
  .O_CORE_SELECT(w_core_select[2]),
  .O_GROUP_ID(w_core_group[2]),
  .O_LANE_MASK(w_core_mask[2]),
  .O_FIRST(w_core_first[2]),
  .O_LAST(w_core_last[2]),
  .O_DONE(w_core_done[2]),
  .O_BUSY(w_core_busy[2]),
  .O_ERROR(w_core_error[2])
);

INTRA_ANGULAR_V_PRED_CORE_32 #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_CORE_3 (
  .I_CLK(I_CLK),
  .I_RESETN(I_RESETN),
  .I_ABORT(w_abort),
  .I_START_VALID(w_start[3]),
  .O_START_READY(w_core_start_ready[3]),
  .I_START_OWNER(w_desc_owner),
  .I_START_CANDIDATE_ID(w_desc_candidate_id),
  .I_START_CORE_SELECT(w_desc_core_select),
  .I_WIDTH_CODE(w_desc_width_code),
  .I_HEIGHT_CODE(w_desc_height_code),
  .I_UNFILT_TOP_REF(r_ref_unfilt_top),
  .I_UNFILT_LEFT_REF(r_ref_unfilt_left),
  .I_MAPPED_MODE(w_desc_mapped_mode),
  .I_UNFILT_TL_REF(r_ref_unfilt_tl),
  .I_FILTERED_VALID(r_ref_filtered_valid),
  .I_FILTERED_TOP_REF(r_ref_filt_top),
  .I_FILTERED_LEFT_REF(r_ref_filt_left),
  .I_FILTERED_TL_REF(r_ref_filt_tl),
  .I_GROUP_VALID(w_geom_valid && (r_active_core_select == 2'd3)),
  .O_GROUP_READY(w_core_group_ready[3]),
  .I_GROUP_OWNER(w_geom_owner),
  .I_GROUP_CANDIDATE_ID(w_geom_candidate),
  .I_GROUP_CORE_SELECT(w_geom_core),
  .I_GROUP_ID(w_geom_group),
  .I_GROUP_X_BASE(w_geom_x[4:0]),
  .I_GROUP_Y_BASE(w_geom_y[4:0]),
  .I_GROUP_LANE_MASK(w_geom_mask),
  .I_GROUP_FIRST(w_geom_first),
  .I_GROUP_LAST(w_geom_last),
  .O_VALID(w_core_valid[3]),
  .I_READY(w_core_ready[3]),
  .O_PRED_SAMPLE(w_core_data[3]),
  .O_OWNER(w_core_owner[3]),
  .O_CANDIDATE_ID(w_core_candidate[3]),
  .O_CORE_SELECT(w_core_select[3]),
  .O_GROUP_ID(w_core_group[3]),
  .O_LANE_MASK(w_core_mask[3]),
  .O_FIRST(w_core_first[3]),
  .O_LAST(w_core_last[3]),
  .O_DONE(w_core_done[3]),
  .O_BUSY(w_core_busy[3]),
  .O_ERROR(w_core_error[3])
);

// Prediction-to-PDPC: selected producer is retained for the candidate's
// entire lifetime. Only one FIFO input may handshake per edge.
assign w_pred_buf_in_valid = r_candidate_live && w_core_valid[r_active_core_select];
assign w_core_ready = (r_candidate_live && w_pred_buf_in_ready) ?
  (4'b0001 << r_active_core_select) : 4'b0000;
assign w_pred_buf_in_payload = {w_core_data[r_active_core_select],
  w_core_owner[r_active_core_select], w_core_candidate[r_active_core_select],
  w_core_select[r_active_core_select], w_core_group[r_active_core_select],
  w_core_mask[r_active_core_select], w_core_first[r_active_core_select],
  w_core_last[r_active_core_select]};
INTRA_ELASTIC_BUFFER #(.PARA_PAYLOAD_WD(PARA_PRED_TOKEN_WD)) U_PRED_TO_PDPC_BUFFER (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort),
  .I_VALID(w_pred_buf_in_valid), .O_READY(w_pred_buf_in_ready),
  .I_PAYLOAD(w_pred_buf_in_payload), .O_VALID(w_pred_buf_valid),
  .I_READY(w_pred_buf_out_ready), .O_PAYLOAD(w_pred_buf_payload),
  .O_EMPTY(w_pred_buf_empty), .O_LEVEL(w_pred_buf_level)
);
assign {w_pred_buf_data,w_pred_buf_owner,w_pred_buf_candidate,w_pred_buf_core,
  w_pred_buf_group,w_pred_buf_mask,w_pred_buf_first,w_pred_buf_last} = w_pred_buf_payload;
assign w_pred_buf_meta_ok = (w_pred_buf_owner == r_candidate_owner) &&
  (w_pred_buf_candidate == r_active_candidate_id) &&
  (w_pred_buf_core == r_active_core_select);
assign w_pred_to_pdpc_valid = (r_candidate_live && w_pred_buf_meta_ok && w_pred_buf_valid) ?
  (4'b0001 << r_active_core_select) : 4'b0000;
assign w_pred_buf_out_ready = r_candidate_live && w_pred_buf_meta_ok &&
  w_pred_to_pdpc_ready[r_active_core_select];

// DEBUG-02B: match Planar's reference-bank policy at atomic admission.
// The registered descriptor and reference lease are immutable at w_start.
// No filtered-valid fallback: Planar itself checks filtered availability.
// Angular/DC/chroma policy is intentionally unchanged in this diagnostic patch.
logic w_pdpc_use_filtered;
logic [3:0] w_pdpc_size_sum;
logic [(64*PARA_CONTAINER_WD)-1:0] w_pdpc_top_ref, w_pdpc_left_ref;
logic [PARA_CONTAINER_WD-1:0] w_pdpc_tl_ref;
assign w_pdpc_size_sum = {1'b0,w_desc_width_code} + {1'b0,w_desc_height_code};
assign w_pdpc_use_filtered = (w_desc_core_select == 2'd0) &&
  (w_desc_owner[1:0] == PARA_COMPONENT_Y) &&
  (w_desc_width_code >= 3'd3 && w_desc_width_code <= 3'd5) &&
  (w_desc_height_code >= 3'd3 && w_desc_height_code <= 3'd5) &&
  (w_pdpc_size_sum > 4'd5);
assign w_pdpc_top_ref  = w_pdpc_use_filtered ? r_ref_filt_top  : r_ref_unfilt_top;
assign w_pdpc_left_ref = w_pdpc_use_filtered ? r_ref_filt_left : r_ref_unfilt_left;
assign w_pdpc_tl_ref   = w_pdpc_use_filtered ? r_ref_filt_tl   : r_ref_unfilt_tl;

INTRA_ANGULAR_ANGLE_LUT U_PDPC_ANGLE_LUT (
  .I_ANGULAR_MODE(w_desc_mapped_mode), .O_MODE_VALID(), .O_INTRA_PRED_ANGLE(),
  .O_INV_ANGLE_ABS(w_pdpc_inv_angle_abs), .O_ANGLE_NEGATIVE(), .O_ANGLE_ZERO(), .O_REF_FILTER_FLAG()
);
INTRA_PDPC_SHARED_32 #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_PDPC (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT({4{w_abort}}),
  .I_START_VALID(w_start), .O_START_READY(w_pdpc_start_ready),
  .I_START_OWNER({4{w_desc_owner}}), .I_START_CANDIDATE_ID({4{w_desc_candidate_id}}),
  .I_START_CORE_SELECT({4{w_desc_core_select}}),
  .I_WIDTH_CODE({4{w_desc_width_code}}), .I_HEIGHT_CODE({4{w_desc_height_code}}),
  .I_MAPPED_MODE({4{w_desc_mapped_mode}}),
  .I_INV_ANGLE_ABS({4{((w_desc_core_select < 2'd2) ? 15'd0 : w_pdpc_inv_angle_abs)}}),
  .I_TOP_REF({4{w_pdpc_top_ref}}), .I_LEFT_REF({4{w_pdpc_left_ref}}),
  .I_TL_REF({4{w_pdpc_tl_ref}}),
  .I_VALID(w_pred_to_pdpc_valid), .O_READY(w_pred_to_pdpc_ready), .I_PRED_SAMPLE({4{w_pred_buf_data}}),
  .I_OWNER({4{w_pred_buf_owner}}), .I_CANDIDATE_ID({4{w_pred_buf_candidate}}), .I_CORE_SELECT({4{w_pred_buf_core}}),
  .I_GROUP_ID({4{w_pred_buf_group}}), .I_LANE_MASK({4{w_pred_buf_mask}}), .I_FIRST({4{w_pred_buf_first}}), .I_LAST({4{w_pred_buf_last}}),
  .O_VALID(w_pdpc_src_valid), .I_READY(w_pdpc_src_ready), .O_PRED_SAMPLE(w_pdpc_src_data),
  .O_OWNER(w_pdpc_src_owner), .O_CANDIDATE_ID(w_pdpc_src_candidate), .O_CORE_SELECT(w_pdpc_src_core),
  .O_GROUP_ID(w_pdpc_src_group), .O_LANE_MASK(w_pdpc_src_mask), .O_FIRST(w_pdpc_src_first), .O_LAST(w_pdpc_src_last),
  .O_MAPPED_MODE(w_pdpc_src_mapped), .O_BUSY(w_pdpc_busy), .O_DONE(w_pdpc_done), .O_ERROR(w_pdpc_error)
);

// PDPC-to-output: all SAD/cache/memory effects occur at FIFO dequeue,
// never when PDPC writes a token into the registered boundary.
assign w_pdpc_buf_in_valid = r_candidate_live && w_pdpc_src_valid[r_active_core_select];
assign w_pdpc_src_ready = (r_candidate_live && w_pdpc_buf_in_ready) ?
  (4'b0001 << r_active_core_select) : 4'b0000;
assign w_pdpc_buf_in_payload = {w_pdpc_src_data[r_active_core_select],
  w_pdpc_src_owner[r_active_core_select], w_pdpc_src_candidate[r_active_core_select],
  w_pdpc_src_core[r_active_core_select], w_pdpc_src_group[r_active_core_select],
  w_pdpc_src_mask[r_active_core_select], w_pdpc_src_first[r_active_core_select],
  w_pdpc_src_last[r_active_core_select], w_pdpc_src_mapped[r_active_core_select]};
INTRA_ELASTIC_BUFFER #(.PARA_PAYLOAD_WD(PARA_PDPC_TOKEN_WD)) U_PDPC_TO_OUTPUT_BUFFER (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort),
  .I_VALID(w_pdpc_buf_in_valid), .O_READY(w_pdpc_buf_in_ready),
  .I_PAYLOAD(w_pdpc_buf_in_payload), .O_VALID(w_pdpc_buf_valid),
  .I_READY(w_pdpc_buf_out_ready), .O_PAYLOAD(w_pdpc_buf_payload),
  .O_EMPTY(w_pdpc_buf_empty), .O_LEVEL(w_pdpc_buf_level)
);
assign {w_pdpc_buf_data,w_pdpc_buf_owner,w_pdpc_buf_candidate,w_pdpc_buf_core,
  w_pdpc_buf_group,w_pdpc_buf_mask,w_pdpc_buf_first,w_pdpc_buf_last,
  w_pdpc_buf_mapped} = w_pdpc_buf_payload;
// Keep original consumer-facing logical port bundle. Only selected VALID
// can be high; replicated payload on inactive ports is not a transfer.
assign w_pdpc_valid = (r_candidate_live && w_pdpc_buf_valid) ?
  (4'b0001 << r_active_core_select) : 4'b0000;
assign w_pdpc_data = {4{w_pdpc_buf_data}};
assign w_pdpc_owner = {4{w_pdpc_buf_owner}};
assign w_pdpc_candidate = {4{w_pdpc_buf_candidate}};
assign w_pdpc_core = {4{w_pdpc_buf_core}};
assign w_pdpc_group = {4{w_pdpc_buf_group}};
assign w_pdpc_mask = {4{w_pdpc_buf_mask}};
assign w_pdpc_first = {4{w_pdpc_buf_first}};
assign w_pdpc_last = {4{w_pdpc_buf_last}};
assign w_pdpc_mapped = {4{w_pdpc_buf_mapped}};
assign w_pdpc_buf_out_ready = w_pdpc_ready[r_active_core_select];

assign w_search_valid = r_candidate_live && !w_active_cr && !w_abort &&
  w_meta_ok && w_pdpc_valid[r_active_core_select];
assign w_cr_valid = (r_candidate_live && w_active_cr && !w_abort && w_meta_ok) ?
  (w_pdpc_valid & (4'b0001 << r_active_core_select)) : 4'b0000;
always_comb begin
  w_pdpc_ready = 4'b0000;
  if (r_candidate_live && !w_abort && w_meta_ok) begin
    if (w_active_cr)
      w_pdpc_ready = w_cr_ready;
    else
      w_pdpc_ready[r_active_core_select] = w_store_ready;
  end
end
// RTL07 descriptor is used for both start and live store. Keep stable
// after early store-done even when V1 advances its candidate counter.
assign w_store_owner_input = r_candidate_live && !w_active_cr ? r_candidate_owner :
  (w_desc_pending && !w_start_cr ? w_desc_owner : r_store_owner);
assign w_store_candidate = r_candidate_live && !w_active_cr ? r_active_candidate_id : w_desc_candidate_id;
assign w_store_core = r_candidate_live && !w_active_cr ? r_active_core_select : w_desc_core_select;
assign w_candidate_done_id = r_active_candidate_id;
INTRA_CANDIDATE_STORE_SAD_TOP #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_STORE_SAD (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort),
  .I_TU_START(w_store_init), .O_TU_READY(w_store_tu_ready),
  .I_OWNER(w_store_owner_input), .I_CACHE_OWNER(r_cache_owner),
  .I_WIDTH(r_store_width), .I_HEIGHT(r_store_height), .I_CACHE_VALID(w_cache_valid),
  .I_START(w_desc_search_start), .O_START_READY(w_store_start_ready),
  .I_CORE(w_store_core), .I_CANDIDATE(w_store_candidate),
  .I_VALID(w_search_valid), .O_READY(w_store_ready),
  .I_PRED_DATA(w_pdpc_data[r_active_core_select]), .I_GROUP(w_pdpc_group[r_active_core_select]),
  .I_MASK(w_pdpc_mask[r_active_core_select]), .I_FIRST(w_pdpc_first[r_active_core_select]),
  .I_LAST(w_pdpc_last[r_active_core_select]), .I_STORE_ENABLE(1'b1),
  .O_STORE_FIRE(w_store_fire), .O_CACHE_RD_VALID(w_cache_rd_req), .O_CACHE_RD_GROUP(w_cache_rd_group),
  .I_CACHE_RD_VALID(w_cache_rd_valid), .I_CACHE_RD_DATA(w_cache_rd_data),
  .O_COST_VALID(w_cost_valid), .I_COST_READY(w_cost_ready), .O_COST(w_cost_value),
  .O_COST_CANDIDATE(w_cost_candidate_id), .I_PRED_IDLE(w_pred_idle),
  .O_CANDIDATE_DONE(w_candidate_done), .O_DONE(w_store_done),
  .O_BANK_VALID(w_bank_valid), .O_RETIRED(w_retired),
  .I_RD_START(w_mem_start), .O_RD_START_READY(w_mem_ready_start),
  .I_RD_OWNER(w_mem_start_owner), .I_WINNER_ID(w_mem_winner),
  .O_RD_VALID(w_mem_valid), .I_RD_READY(w_mem_ready),
  .O_RD_PRED_DATA(w_mem_data), .O_RD_OWNER(w_mem_owner), .O_RD_CANDIDATE_ID(w_mem_candidate),
  .O_RD_GROUP(w_mem_group), .O_RD_MASK(w_mem_mask), .O_RD_FIRST(w_mem_first), .O_RD_LAST(w_mem_last),
  .O_RD_DONE(), .I_RELEASE(w_mem_release), .O_ERROR(w_store_error)
);

// Replay descriptor is the winner's saved mode and core. Cr starts its
// own fresh candidate with candidate ID zero and the Cb regular mode.
assign w_router_owner = w_start_cr ? w_desc_owner : r_store_owner;
assign w_router_candidate = w_start_cr ? w_desc_candidate_id : w_ctrl_cand_winner_id;
assign w_router_core = w_start_cr ? w_desc_core_select : r_slot_core[w_ctrl_cand_winner_id];
assign w_router_mode = w_start_cr ? w_desc_regular_mode : r_slot_regular[w_ctrl_cand_winner_id];
assign w_router_mapped = w_start_cr ? w_desc_mapped_mode : r_slot_mapped[w_ctrl_cand_winner_id];
assign w_replay_can_start = w_buffers_empty && !w_abort && !r_candidate_live && !w_desc_pending &&
  r_replay_permission && w_router_start_ready;
INTRA_PRED_OUTPUT_ROUTER_32 #(
  .PARA_NATIVE_LANES(PARA_NATIVE_LANES)
) U_OUTPUT_ROUTER (
  .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_ABORT(w_abort),
  .I_START_VALID(w_ctrl_cand_rd_start || w_desc_cr_start),
  .O_START_READY(w_router_start_ready),
  .I_START_OWNER(w_router_owner), .I_WINNER_ID(w_router_candidate), .I_CORE_SELECT(w_router_core),
  .I_MODE(w_router_mode), .I_MAPPED_MODE(w_router_mapped),
  .I_CU_X(w_start_cr ? w_desc_cu_x : w_ctrl_current_cu_x),
  .I_CU_Y(w_start_cr ? w_desc_cu_y : w_ctrl_current_cu_y),
  .I_WIDTH_CODE(w_start_cr ? w_desc_width_code : w_ctrl_current_width_code),
  .I_HEIGHT_CODE(w_start_cr ? w_desc_height_code : w_ctrl_current_height_code),
  .I_NATIVE_MODE(1'b0),
  .O_MEM_RD_START(w_mem_start), .I_MEM_RD_START_READY(r_replay_permission),
  .O_MEM_RD_OWNER(w_mem_start_owner), .O_MEM_WINNER_ID(w_mem_winner), .I_MEM_VALID(w_mem_valid),
  .O_MEM_READY(w_mem_ready), .I_MEM_DATA(w_mem_data), .I_MEM_OWNER(w_mem_owner),
  .I_MEM_CANDIDATE(w_mem_candidate), .I_MEM_GROUP(w_mem_group), .I_MEM_MASK(w_mem_mask),
  .I_MEM_FIRST(w_mem_first), .I_MEM_LAST(w_mem_last), .O_MEM_RELEASE(w_mem_release),
  .I_CR_VALID(w_cr_valid), .O_CR_READY(w_cr_ready), .I_CR_DATA(w_pdpc_data), .I_CR_OWNER(w_pdpc_owner),
  .I_CR_CANDIDATE(w_pdpc_candidate), .I_CR_CORE(w_pdpc_core), .I_CR_GROUP(w_pdpc_group),
  .I_CR_MASK(w_pdpc_mask), .I_CR_FIRST(w_pdpc_first), .I_CR_LAST(w_pdpc_last), .I_CR_MAPPED_MODE(w_pdpc_mapped),
  .O_NATIVE_VALID(), .I_NATIVE_READY(1'b0), .O_NATIVE_DATA(), .O_NATIVE_MASK(),
  .O_COMPAT_VALID(O_PRED_VALID), .I_COMPAT_READY(I_PRED_READY), .O_COMPAT_DATA(O_PRED_DATA),
  .O_COMPAT_MASK(O_PRED_LANE_VALID), .O_OWNER(w_output_owner), .O_CANDIDATE_ID(), .O_CORE_SELECT(),
  .O_MODE(O_PRED_MODE), .O_MAPPED_MODE(), .O_CU_X(O_PRED_CU_X), .O_CU_Y(O_PRED_CU_Y),
  .O_WIDTH_CODE(O_PRED_WIDTH_CODE), .O_HEIGHT_CODE(O_PRED_HEIGHT_CODE), .O_GROUP_ID(),
  .O_X_BASE(O_PRED_X_BASE), .O_Y(O_PRED_Y), .O_ROW_LAST(O_PRED_ROW_LAST),
  .O_TU_START(O_PRED_TU_START), .O_TU_LAST(O_PRED_TU_LAST),
  .O_NATIVE_SOURCE_DONE(), .O_CAND_RD_DONE(w_cand_rd_done), .O_CR_OUTPUT_DONE(w_cr_output_done),
  .O_DONE(), .O_BUSY(w_router_busy), .O_ERROR(w_router_error)
);

INTRA_MODE_DECISION #(
  .PARA_CANDIDATE_ID_WD (2),
  .PARA_MODE_WD         (PARA_MODE_WD),
  .PARA_COST_WD         (PARA_COST_WD)
) U_INTRA_MODE_DECISION (
  .I_CLK               (I_CLK),
  .I_RESETN            (I_RESETN),
  .I_TU_START          (w_ctrl_mode_dec_start),
  .O_TU_START_READY    (w_mode_dec_start_ready),
  .I_CANDIDATE_MODE_0  (w_mode_dec_mode_0),
  .I_CANDIDATE_MODE_1  (w_mode_dec_mode_1),
  .I_CANDIDATE_MODE_2  (w_mode_dec_mode_2),
  .I_CANDIDATE_MODE_3  (w_mode_dec_mode_3),
  .I_COST_VALID        (w_cost_valid),
  .O_COST_READY        (w_cost_ready),
  .I_COST_CANDIDATE_ID (w_cost_candidate_id),
  .I_COST_VALUE        (w_cost_value),
  .O_WINNER_VALID      (w_winner_valid),
  .I_WINNER_READY      (w_winner_ready),
  .O_WINNER_ID         (w_winner_id),
  .O_WINNER_MODE       (w_winner_mode),
  .O_WINNER_COST       (w_winner_cost)
);

// ------------------------------------------------------------
// Intra syntax subsystem
// ------------------------------------------------------------
logic w_syntax_selected_ready;
logic w_syntax_busy;
logic w_syntax_error;

INTRA_SYNTAX_SUBSYSTEM #(
  .PARA_FIFO_DEPTH          (PARA_SYNTAX_FIFO_DEPTH),
  .PARA_ENABLE_SE_OUTPUT    (PARA_ENABLE_SE_OUTPUT),
  .PARA_FINAL_COMMIT_ENABLE (PARA_FINAL_COMMIT_ENABLE)
) U_INTRA_SYNTAX_SUBSYSTEM (
  .O_SEMANTIC_INTRA_VALID (O_SEMANTIC_INTRA_VALID),
    .O_SEMANTIC_INTRA_DATA (O_SEMANTIC_INTRA_DATA),
    .I_CLK                 (I_CLK),
  .I_RESETN                  (I_RESETN),
  .I_CTU_START               (w_ctu_start_fire),
  .O_CTU_READY               (w_syntax_ctu_ready),
  .I_CTU_ID                  (I_CTU_ID[8:0]),
  .I_LEFT_CTU_AVAILABLE      (I_LEFT_CTU_AVAILABLE),
  .I_LEAF_VALID              (w_syntax_leaf_valid),
  .O_LEAF_READY              (w_syntax_leaf_ready),
  .I_LEAF_CTU_ID             (w_leaf_ctu_id[8:0]),
  .I_LEAF_CU_ID              (w_leaf_cu_id[7:0]),
  .I_LEAF_NODE_DATA          (w_leaf_node_data[63:0]),
  .I_SELECTED_VALID          ((PARA_TRIAL_MODE_ENABLE != 0) ? 1'b0 : (w_ctrl_selected_valid && w_replay_can_start)),
  .O_SELECTED_READY          (w_syntax_selected_ready),
  .I_SELECTED_CTU_ID         (w_ctrl_current_ctu_id[8:0]),
  .I_SELECTED_CU_ID          (w_ctrl_current_cu_id[7:0]),
  .I_SELECTED_COMPONENT_ID   (w_ctrl_selected_component_id),
  .I_SELECTED_MODE           (w_ctrl_selected_mode[6:0]),
  .O_SYNTAX_VALID            (O_SYNTAX_VALID),
  .I_SYNTAX_READY            (I_SYNTAX_READY),
  .O_SYNTAX_DATA             (O_SYNTAX_DATA),
  .O_SYNTAX_COUNT            (O_SYNTAX_COUNT),
  .O_CU_SYNTAX_DONE          (O_CU_SYNTAX_DONE),
  .O_INTRA_SE_VALID          (O_INTRA_SE_VALID),
  .I_INTRA_SE_READY          (I_INTRA_SE_READY),
  .O_INTRA_SE_ID             (O_INTRA_SE_ID),
  .O_INTRA_SE_VALUE          (O_INTRA_SE_VALUE),
  .O_INTRA_SE_CTX_FAMILY     (O_INTRA_SE_CTX_FAMILY),
  .O_INTRA_SE_CODING_CLASS   (O_INTRA_SE_CODING_CLASS),
  .O_INTRA_CU_SE_DONE_VALID  (O_INTRA_CU_SE_DONE_VALID),
  .I_INTRA_CU_SE_DONE_READY  (I_INTRA_CU_SE_DONE_READY),
  .O_INTRA_TOKEN_CTU_ID      (O_INTRA_TOKEN_CTU_ID),
  .O_INTRA_TOKEN_CU_ID       (O_INTRA_TOKEN_CU_ID),
  .O_INTRA_INTERPRETER_BUSY  (O_INTRA_INTERPRETER_BUSY),
  .O_INTRA_INTERPRETER_ERROR (O_INTRA_INTERPRETER_ERROR),
  .O_MAP_UPDATE_DONE         (),
  .O_BUSY                    (w_syntax_busy),
  .O_ERROR                   (w_syntax_error),
  .I_FINAL_VALID             (I_FINAL_COMMIT_VALID),
  .O_FINAL_READY             (O_FINAL_COMMIT_READY),
  .I_FINAL_RECON_DONE        (I_FINAL_RECON_DONE),
  .I_FINAL_EPOCH             (I_FINAL_EPOCH),
  .I_FINAL_CTU_ID            (I_FINAL_CTU_ID[8:0]),
  .I_FINAL_CU_ID             (I_FINAL_CU_ID[7:0]),
  .I_FINAL_TU_ID             (I_FINAL_TU_ID),
  .I_FINAL_NODE_DATA         (I_FINAL_NODE_DATA[63:0]),
  .I_FINAL_IS_INTRA          (I_FINAL_IS_INTRA),
  .I_FINAL_Y_MODE            (I_FINAL_Y_MODE),
  .I_FINAL_CHROMA_MODE       (I_FINAL_CHROMA_MODE),
  .I_FINAL_FATAL_ABORT       (I_FINAL_FATAL_ABORT),
  .O_FINAL_MAP_DONE_VALID    (O_FINAL_MAP_DONE_VALID),
  .I_FINAL_MAP_DONE_READY    (I_FINAL_MAP_DONE_READY),
  .O_FINAL_SYNTAX_DONE_VALID (O_FINAL_SYNTAX_DONE_VALID),
  .I_FINAL_SYNTAX_DONE_READY (I_FINAL_SYNTAX_DONE_READY),
  .O_FINAL_ACK_EPOCH         (O_FINAL_ACK_EPOCH),
  .O_FINAL_ACK_CTU_ID        (O_FINAL_ACK_CTU_ID),
  .O_FINAL_ACK_CU_ID         (O_FINAL_ACK_CU_ID),
  .O_FINAL_ACK_TU_ID         (O_FINAL_ACK_TU_ID),
  .O_FINAL_FATAL             (O_FINAL_FATAL)
);

assign w_ctrl_selected_ready = w_replay_can_start &&
  ((PARA_TRIAL_MODE_ENABLE != 0) || w_syntax_selected_ready);
// Preserve legacy packet completion semantics; never present either
// completion token as CABAC syntax.
assign O_CU_PACKET_GENERATED_DONE = O_CU_SYNTAX_DONE;
assign O_CU_SE_DRAIN_DONE         = O_INTRA_CU_SE_DONE_VALID && I_INTRA_CU_SE_DONE_READY;

// Compatible output is owned by the router until final external transfer.
assign O_PRED_LAST         = O_PRED_TU_LAST;
assign O_PRED_COMPONENT_ID = w_output_owner[1:0];
assign O_PRED_CTU_ID       = w_output_owner[36:28];
assign O_PRED_CU_ID        = w_output_owner[27:20];
assign O_PRED_TU_ID        = w_output_owner[19:4];

assign O_INTRA_DONE        = w_ctrl_intra_done;
assign O_CU_DONE           = w_ctrl_cu_done;
assign O_BUSY              = w_mode_busy || w_syntax_busy || r_candidate_live || w_router_busy;
assign O_ERROR             = w_ctrl_input_error || w_syntax_error || r_dp_fault || w_dp_fault;

// Compile-time width contract; external transport remains four samples.
if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
    (PARA_NATIVE_LANES != 32)) begin : GEN_INVALID_LANES
  initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
end
endmodule: INTRA_PREDICTION_ENGINE
