//-----------------------------------------------------------
// Description: Integrate prediction, residual reconstruction, and durable output handshakes.
//-----------------------------------------------------------
// Integration candidate: single CU and single active TU; external durable sinks.
`timescale 1ns/1ps

module VVC_PREDICTION_RECON_TOP (
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_FLUSH,
  input                          I_FATAL,
  input                          I_CTU_START_VALID,
  output logic                   O_CTU_START_READY,
  input                          I_LEAF_VALID,
  output logic                   O_LEAF_READY,
  input                          I_CU_RETIRE_READY,
  output logic                   O_CU_RETIRE_VALID,
  output logic                   O_FINAL_IS_INTER,
  output logic                   O_NATIVE_ERROR,
  input               [7:0]      I_EPOCH,
  input                          I_PICTURE_IS_I,
  input               [8:0]      I_CTU_ID,
  input               [3:0]      I_CTU_COL,
  input               [3:0]      I_CTU_ROW,
  input               [12:0]     I_CTU_X_ORIGIN,
  input               [12:0]     I_CTU_Y_ORIGIN,
  input               [12:0]     I_PICTURE_WIDTH,
  input               [12:0]     I_PICTURE_HEIGHT,
  input                          I_LEFT_CTU_AVAILABLE,
  input                          I_PIC_START_VALID,
  input               [15:0]     I_PIC_REF_ID,
  input                          I_CTU_DONE,
  input                          I_CTU_END_VALID,
  input                          I_CTU_DONE_READY,
  input                          I_INTER_MOTION_READY,
  output logic                   O_INTER_MOTION_VALID,
  output logic                   O_INTER_MOTION_MVP_FLAG,
  output logic signed [16:0]     O_INTER_MOTION_MVD_X,
  output logic signed [16:0]     O_INTER_MOTION_MVD_Y,
  output logic signed [17:0]     O_INTER_MOTION_MV_X,
  output logic signed [17:0]     O_INTER_MOTION_MV_Y,
  output logic        [15:0]     O_INTER_MOTION_CU_ID,
  output logic                   O_CORE_BUSY,
  output logic                   O_REQUIRE_PICTURE_RESET,
  output logic                   O_MODE_LOCKED,
  output logic        [31:0]     O_WINNER_COST,
  output logic                   O_PICTURE_DISCARD_REQUIRED,
  output logic                   O_CONTROLLER_ERROR,
  input                          I_ORIG_VALID,
  output logic                   O_ORIG_READY,
  input               [39:0]     I_ORIG_DATA,
  input               [3:0]      I_ORIG_MASK,
  input               [4:0]      I_ORIG_X,
  input               [4:0]      I_ORIG_Y,
  input                          I_ORIG_ROW_LAST,
  input                          I_ORIG_LAST,
  input               [7:0]      I_ORIG_EPOCH,
  input               [8:0]      I_ORIG_CTU_ID,
  input               [7:0]      I_ORIG_CU_ID,
  input               [15:0]     I_ORIG_TU_ID,
  output logic                   O_ORIG_DONE,
  output logic        [1:0]      O_BANK_SEALED,
  output logic        [31:0]     O_INTRA_COST,
  output logic        [31:0]     O_INTER_COST,
  output logic                   O_SELECTED_IS_INTER,
  output logic                   O_INTEGRATION_BUSY,
  output logic                   O_INTRA_CU_READY,
  output logic        [8-1:0]    O_INTRA_PRED_MODE,
  output logic        [2:0]      O_INTRA_PRED_WIDTH_CODE,
  output logic        [2:0]      O_INTRA_PRED_HEIGHT_CODE,
  output logic                   O_INTRA_SYNTAX_VALID,
  input                          I_INTRA_SYNTAX_READY,
  output logic        [31-1:0]   O_INTRA_SYNTAX_DATA,
  output logic        [5-1:0]    O_INTRA_SYNTAX_COUNT,
  output logic                   O_INTRA_CU_SYNTAX_DONE,
  output logic                   O_INTRA_CU_PACKET_GENERATED_DONE,
  output logic                   O_INTRA_INTRA_SE_VALID,
  input                          I_INTRA_INTRA_SE_READY,
  output logic        [2:0]      O_INTRA_INTRA_SE_ID,
  output logic        [5:0]      O_INTRA_INTRA_SE_VALUE,
  output logic        [2:0]      O_INTRA_INTRA_SE_CTX_FAMILY,
  output logic        [1:0]      O_INTRA_INTRA_SE_CODING_CLASS,
  output logic                   O_INTRA_INTRA_CU_SE_DONE_VALID,
  input                          I_INTRA_INTRA_CU_SE_DONE_READY,
  output logic        [8:0]      O_INTRA_INTRA_TOKEN_CTU_ID,
  output logic        [7:0]      O_INTRA_INTRA_TOKEN_CU_ID,
  output logic                   O_INTRA_CU_SE_DRAIN_DONE,
  output logic                   O_INTRA_INTRA_INTERPRETER_BUSY,
  output logic                   O_INTRA_INTRA_INTERPRETER_ERROR,
  output logic                   O_INTRA_INTRA_DONE,
  output logic                   O_INTRA_CU_DONE,
  output logic        [8-1:0]    O_INTRA_WINNER_CHROMA_MODE,
  output logic                   O_INTRA_WINNER_Y_VALID,
  output logic                   O_INTRA_WINNER_CHROMA_VALID,
  input                          I_INTER_CTU_LOAD_ORIG,
  output logic                   O_INTER_PIC_START_READY,
  output logic                   O_INTER_CTU_END_READY,
  output logic                   O_INTER_CTU_DONE_VALID,
  output logic                   O_INTER_LAST_CTU,
  output logic                   O_INTER_TRIAL_VALID,
  output logic        [15:0]     O_INTER_TRIAL_CU_ID,
  output logic                   O_INTER_TRIAL_MVP_L0_FLAG,
  output logic        [16:0]     O_INTER_TRIAL_MVD_X,
  output logic        [16:0]     O_INTER_TRIAL_MVD_Y,
  output logic        [17:0]     O_INTER_TRIAL_MV_X,
  output logic        [17:0]     O_INTER_TRIAL_MV_Y,
  output logic        [15:0]     O_INTER_PRED_DONE_ID,
  output logic        [3:0]      O_INTER_ERROR_CODE,
  input                          I_INTER_ORIG_VALID,
  output logic                   O_INTER_ORIG_READY,
  input               [6:0]      I_INTER_ORIG_X,
  input               [6:0]      I_INTER_ORIG_Y,
  input               [79:0]     I_INTER_ORIG_DATA,
  output logic                   O_INTER_REF_REQ_VALID,
  input                          I_INTER_REF_REQ_READY,
  output logic        [1:0]      O_INTER_REF_COMP_ID,
  output logic        [15:0]     O_INTER_REF_PIC_ID,
  output logic        [255:0]    O_INTER_REF_X,
  output logic        [15:0]     O_INTER_REF_Y,
  output logic        [15:0]     O_INTER_REF_MASK,
  input                          I_INTER_REF_RSP_VALID,
  output logic                   O_INTER_REF_RSP_READY,
  input               [159:0]    I_INTER_REF_RSP_DATA,
  input                          I_INTER_REF_RSP_ERROR,
  output logic                   O_INTER_DBG_IME_BUSY,
  output logic                   O_INTER_DBG_FME_BUSY,
  output logic                   O_INTER_DBG_MC_BUSY,
  output logic                   O_INTER_DBG_PRE_IDLE,
  output logic                   O_INTER_DBG_FETCH_IDLE,
  output logic                   O_INTER_DBG_DIST_IDLE,
  output logic                   O_INTER_DBG_AMVP_IDLE,
  output logic                   O_INTER_DBG_AMVP_MEMORY_IDLE,
  output logic                   O_INTER_DBG_IME_ERROR,
  output logic        [2:0]      O_INTER_DBG_PRE_ERROR_CODE,
  output logic        [1:0]      O_INTER_DBG_FETCH_ERROR_CODE,
  output logic        [2:0]      O_INTER_DBG_DIST_ERROR_CODE,
  output logic        [3:0]      O_INTER_DBG_AMVP_ERROR_CODE,
  output logic        [1:0]      O_INTER_DBG_FETCH_OWNER,
  output logic        [2:0]      O_INTER_DBG_HMVP_COUNT,
  output logic        [10:0]     O_INTER_DBG_IME_ACCEPTED_COUNT,
  output logic        [31:0]     O_INTER_DBG_BEST_SAD,
  output logic        [5:0]      O_INTER_DBG_BEST_MV_X,
  output logic        [5:0]      O_INTER_DBG_BEST_MV_Y,
  output logic        [2:0]      O_INTER_DBG_FME_STATUS,
  output logic                   O_INTER_DBG_FME_FALLBACK,
  output logic                   O_INTER_DBG_FME_VALID,
  output logic                   O_INTER_DBG_FME_READY,
  input               [9-1:0]    I_LEAF_CTU_ID,
  input               [8-1:0]    I_LEAF_CU_ID,
  input               [63:0]     I_LEAF_NODE_DATA,
  input               [1:0]      I_LEAF_ACTIVITY,
  input                          I_LEAF_DOMINANT,
  input                          I_LEAF_STRONG_DOMINANT,
  input               [2:0]      I_LEAF_DIRECTION,
  input               [2:0]      I_LEAF_SECOND_DIRECTION,
  input               [2-1:0]    I_CTU_BUFFER_ID,
  output logic                   O_CJOB_CU_ACTIVE,
  output logic                   O_CJOB_CU_RETIRED,
  output logic        [3:0]      O_CJOB_ERROR_CODE,
  output logic                   O_BRIDGE_BUSY,
  output logic                   O_CU_ADMIT_VALID,
  output logic        [7:0]      O_CU_ADMIT_EPOCH,
  output logic        [8:0]      O_CU_ADMIT_CTU_ID,
  output logic        [7:0]      O_CU_ADMIT_CU_ID,
  output logic        [15:0]     O_CU_ADMIT_TU_BASE,
  output logic        [6:0]      O_CU_ADMIT_X,
  output logic        [6:0]      O_CU_ADMIT_Y,
  output logic        [5:0]      O_CU_ADMIT_WIDTH,
  output logic        [5:0]      O_CU_ADMIT_HEIGHT,
  output logic        [7:0]      O_CU_ADMIT_VALID_WIDTH,
  output logic        [7:0]      O_CU_ADMIT_VALID_HEIGHT,
  output logic        [1:0]      O_CU_ADMIT_BUFFER_ID,
  output logic        [63:0]     O_CU_ADMIT_NODE_DATA,
  output logic        [31:0]     O_BOUNDARY_EVT_MASK,
  input               [6:0]      I_QP_Y,
  input               [6:0]      I_QP_CB,
  input               [6:0]      I_QP_CR,
  input                          I_IS_IRAP,
  input               [2:0]      I_MTS_CANDIDATE_IDX,
  input                          I_MTS_PRECHECK_OK,
  output logic                   O_DECISION_VALID,
  input                          I_DECISION_READY,
  output logic                   O_SELECTED_BRANCH,
  output logic        [2:0]      O_SELECTED_MTS_IDX,
  output logic                   O_MTS_SYNTAX_PRESENT,
  output logic        [16-1:0]   O_SELECTED_TU_ID,
  output logic        [1:0]      O_SELECTED_COMPONENT,
  output logic        [1:0]      O_SELECTED_WIDTH_SIZE,
  output logic        [1:0]      O_SELECTED_HEIGHT_SIZE,
  output logic        [6:0]      O_SELECTED_QP_PRIME,
  output logic        [1:0]      O_SELECTED_ROW_MODE,
  output logic        [1:0]      O_SELECTED_COLUMN_MODE,
  output logic                   O_SELECTED_DC_ONLY,
  output logic                   O_SELECTED_ZERO_OUT_OK,
  output logic                   O_SELECTED_ANY_NONZERO,
  output logic        [4*16-1:0] O_STORE_DATA,
  output logic                   O_STORE_DATA_VALID,
  input                          I_STORE_DATA_READY,
  output logic                   O_STORE_DATA_LAST,
  output logic                   O_STORE_TU_START,
  output logic                   O_STORE_TU_LAST,
  output logic        [16-1:0]   O_STORE_TU_ID,
  output logic        [1:0]      O_STORE_TU_WIDTH_SIZE,
  output logic        [1:0]      O_STORE_TU_HEIGHT_SIZE,
  output logic        [1:0]      O_STORE_ROW_TRANSFORM_MODE,
  output logic        [1:0]      O_STORE_COLUMN_TRANSFORM_MODE,
  output logic        [6:0]      O_STORE_QP_PRIME,
  output logic                   O_STORE_IS_IRAP,
  output logic                   O_STORE_CLIPPED_ANY,
  input               [7:0]      I_FRAME_ID,
  input               [7:0]      I_CTU_VALID_WIDTH,
  input               [7:0]      I_CTU_VALID_HEIGHT,
  output logic                   O_CTU_INIT_DONE,
  output logic                   O_PREFETCH_DESC_VALID,
  input                          I_PREFETCH_DESC_READY,
  output logic                   O_PREFETCH_BANK_ID,
  output logic        [8:0]      O_PREFETCH_CTU_ID,
  output logic        [7:0]      O_PREFETCH_FRAME_ID,
  output logic        [12:0]     O_PREFETCH_CTU_X_ORIGIN,
  output logic        [12:0]     O_PREFETCH_CTU_Y_ORIGIN,
  output logic        [7:0]      O_PREFETCH_VALID_WIDTH,
  output logic        [7:0]      O_PREFETCH_VALID_HEIGHT,
  input                          I_PREFETCH_RAM_RD_EN,
  input               [1:0]      I_PREFETCH_RAM_RD_COMPONENT_ID,
  input               [11:0]     I_PREFETCH_RAM_RD_ADDR,
  output logic                   O_PREFETCH_RAM_RD_VALID,
  output logic        [63:0]     O_PREFETCH_RAM_RD_DATA,
  output logic                   O_PREFETCH_RAM_RD_BANK_ID,
  input                          I_PREFETCH_RELEASE_VALID,
  output logic                   O_PREFETCH_RELEASE_READY,
  input                          I_PREFETCH_RELEASE_BANK_ID,
  input               [8:0]      I_PREFETCH_RELEASE_CTU_ID,
  input               [7:0]      I_PREFETCH_RELEASE_FRAME_ID,
  output logic                   O_RECON_WRITE_BANK_ID,
  output logic        [1:0]      O_RECON_BANK0_STATE,
  output logic        [1:0]      O_RECON_BANK1_STATE,
  input                          I_RECON_PICTURE_START,
  input                          I_RECON_CTU_FINISH_VALID,
  output logic                   O_RECON_CTU_FINISH_READY,
  input                          I_SYNTAX_SAFE_VALID,
  input               [7:0]      I_SYNTAX_SAFE_EPOCH,
  input               [8:0]      I_SYNTAX_SAFE_CTU_ID,
  input               [7:0]      I_SYNTAX_SAFE_CU_ID,
  input               [15:0]     I_SYNTAX_SAFE_TU_ID,
  output logic                   O_SYNTAX_SAFE_READY,
  output logic                   O_ERROR,
  output logic                   O_RESET_REQUIRED,
  output logic                   O_RECON_COMMIT_DONE,
  output logic                   O_OWNER_VALID,
  output logic        [7:0]      O_OWNER_EPOCH,
  output logic        [8:0]      O_OWNER_CTU_ID,
  output logic        [7:0]      O_OWNER_CU_ID,
  output logic        [15:0]     O_OWNER_TU_BASE,
  output logic                   O_COEFF_SAFE,
  output logic                   O_FINAL_READS_DRAINED,
  output logic                   O_ORIG_RD_VALID,
  output logic        [1:0]      O_ORIG_RD_BUFFER_ID,
  output logic        [1:0]      O_ORIG_RD_PLANE,
  output logic        [16:0]     O_ORIG_RD_ADDR,
  input                          I_ORIG_RD_DATA_VALID,
  input               [511:0]    I_ORIG_RD_DATA,
  output logic                   O_SEMANTIC_INTRA_VALID,
  output logic        [44:0]     O_SEMANTIC_INTRA_DATA,
  output logic        [7:0]      O_SEMANTIC_INTRA_EPOCH,
  output logic        [8:0]      O_SEMANTIC_INTRA_CTU_ID,
  output logic        [7:0]      O_SEMANTIC_INTRA_CU_ID,
  output logic        [15:0]     O_SEMANTIC_INTRA_TU_ID
);

  logic          w_pred_o_boundary_cmd_valid;
  logic [4:0]    w_pred_o_boundary_cmd_kind;
  logic [1:0]    w_pred_o_boundary_cmd_comp;
  logic          w_pred_o_boundary_cmd_is_inter;
  logic [7:0]    w_pred_o_boundary_cmd_epoch;
  logic [8:0]    w_pred_o_boundary_cmd_ctu_id;
  logic [7:0]    w_pred_o_boundary_cmd_cu_id;
  logic [15:0]   w_pred_o_boundary_cmd_tu_id;
  logic [6:0]    w_pred_o_boundary_cmd_intra_mode;
  logic          w_pred_o_boundary_evt_ready;
  logic          w_pred_o_res_valid;
  logic [39:0]   w_pred_o_res_data;
  logic [3:0]    w_pred_o_res_mask;
  logic [1:0]    w_pred_o_res_comp;
  logic [4:0]    w_pred_o_res_x;
  logic [4:0]    w_pred_o_res_y;
  logic          w_pred_o_res_row_last;
  logic          w_pred_o_res_tu_start;
  logic          w_pred_o_res_tu_last;
  logic [15:0]   w_pred_o_res_tu_id;
  logic [8:0]    w_pred_o_res_ctu_id;
  logic [7:0]    w_pred_o_res_cu_id;
  logic [6:0]    w_pred_o_res_cu_x;
  logic [6:0]    w_pred_o_res_cu_y;
  logic [1:0]    w_pred_o_res_tu_width_size;
  logic [1:0]    w_pred_o_res_tu_height_size;
  logic [7:0]    w_pred_o_res_intra_mode;
  logic          w_pred_o_buf_rd_valid;
  logic [63:0]   w_pred_o_buf_rd_data;
  logic [3:0]    w_pred_o_buf_rd_mask;
  logic          w_pred_o_intra_orig_buf_rd_valid;
  logic [2-1:0]  w_pred_o_intra_orig_buf_rd_buffer_id;
  logic [1:0]    w_pred_o_intra_orig_buf_rd_plane;
  logic [16:0]   w_pred_o_intra_orig_buf_rd_addr;
  logic [1:0]    w_pred_o_intra_ref_map_query_component_id;
  logic          w_pred_o_intra_ref_top_map_query_valid;
  logic [5-1:0]  w_pred_o_intra_ref_top_map_x_unit;
  logic [5-1:0]  w_pred_o_intra_ref_top_map_y_unit;
  logic          w_pred_o_intra_ref_left_map_query_valid;
  logic [5-1:0]  w_pred_o_intra_ref_left_map_x_unit;
  logic [5-1:0]  w_pred_o_intra_ref_left_map_y_unit;
  logic          w_pred_o_intra_ref_tl_map_query_valid;
  logic [5-1:0]  w_pred_o_intra_ref_tl_map_x_unit;
  logic [5-1:0]  w_pred_o_intra_ref_tl_map_y_unit;
  logic          w_pred_o_intra_ref_h_edge_rd_en;
  logic [1:0]    w_pred_o_intra_ref_h_edge_rd_component_id;
  logic [10-1:0] w_pred_o_intra_ref_h_edge_rd_addr;
  logic          w_pred_o_intra_ref_v_edge_rd_en;
  logic [1:0]    w_pred_o_intra_ref_v_edge_rd_component_id;
  logic [10-1:0] w_pred_o_intra_ref_v_edge_rd_addr;
  logic          w_pred_o_intra_ref_above_rd_en;
  logic [1:0]    w_pred_o_intra_ref_above_rd_component_id;
  logic [10-1:0] w_pred_o_intra_ref_above_rd_addr;
  logic          w_pred_o_intra_ref_left_bound_rd_en;
  logic [1:0]    w_pred_o_intra_ref_left_bound_rd_component_id;
  logic [4:0]    w_pred_o_intra_ref_left_bound_rd_addr;
  logic [1:0]    w_pred_o_intra_ref_corner_query_component_id;
  logic          w_pred_o_intra_cu_ref_commit_req;
  logic          w_pred_o_intra_final_commit_ready;
  logic          w_pred_o_intra_final_map_done_valid;
  logic          w_pred_o_intra_final_syntax_done_valid;
  logic [7:0]    w_pred_o_intra_final_ack_epoch;
  logic [9-1:0]  w_pred_o_intra_final_ack_ctu_id;
  logic [8-1:0]  w_pred_o_intra_final_ack_cu_id;
  logic [15:0]   w_pred_o_intra_final_ack_tu_id;
  logic          w_pred_o_intra_final_fatal;
  logic          r_active;
  logic          r_prefetch_started;
  logic          r_fault;
  logic          r_proof_sent;
  logic          r_syntax_queued;
  logic [7:0]    r_epoch;
  logic [8:0]    r_ctu;
  logic [7:0]    r_cu;
  logic [15:0]   r_base;
  logic [6:0]    r_x;
  logic [6:0]    r_y;
  logic [5:0]    r_width;
  logic [5:0]    r_height;
  logic [7:0]    r_valid_width;
  logic [7:0]    r_valid_height;
  logic [1:0]    r_buffer;
  logic [63:0]   r_node;
  logic [6:0]    r_qp_y;
  logic [6:0]    r_qp_cb;
  logic [6:0]    r_qp_cr;
  logic          r_irap;
  logic [2:0]    r_mts_idx;
  logic          r_mts_ok;
  logic          w_pred_leaf_ready;
  logic          w_pred_ctu_ready;
  logic          w_dp_ctu_ready;
  logic          w_dp_cu_ready;
  logic          w_dp_prefetch;
  logic          w_dp_error;
  logic          w_dp_reset_required;
  logic          w_commit_cmd_ready;
  logic          w_commit_evt_valid;
  logic          w_commit_evt_ready;
  logic [4:0]    w_commit_evt_kind;
  logic [7:0]    w_commit_evt_epoch;
  logic [8:0]    w_commit_evt_ctu;
  logic [7:0]    w_commit_evt_cu;
  logic [15:0]   w_commit_evt_tu;
  logic          w_commit_error;
  logic          w_commit_fatal;
  logic          w_commit_proof_ready;
  logic          w_commit_queued;
  logic          w_mem_error;
  logic          w_retire_fire;
  logic          w_cmd_tag_ok;
  logic          w_syntax_tag_ok;
  logic          w_cmd_valid;
  logic          w_cmd_ready;
  logic          w_evt_valid;
  logic [4:0]    w_evt_kind;
  logic          w_event_ready;
  logic          w_original_valid;
  logic [1:0]    w_original_buffer;
  logic [1:0]    w_original_plane;
  logic [15:0]   w_original_addr;
  logic          w_original_rsp_valid;
  logic [127:0]  w_original_rsp_data;
  logic          w_intra_rsp_valid;
  logic [511:0]  w_intra_rsp_data;
  logic          w_pred_stream_ready;
  logic          w_i_buf_rd_req;
  logic [1:0]    w_i_buf_rd_comp;
  logic [4:0]    w_i_buf_rd_x;
  logic [4:0]    w_i_buf_rd_y;
  logic          w_i_intra_ref_top_map_available;
  logic          w_i_intra_ref_left_map_available;
  logic          w_i_intra_ref_tl_map_available;
  logic          w_i_intra_ref_above_row_valid;
  logic          w_i_intra_ref_left_boundary_valid;
  logic          w_i_intra_ref_above_left_valid;
  logic          w_i_intra_ref_h_edge_rd_valid;
  logic [63:0]   w_i_intra_ref_h_edge_rd_data;
  logic          w_i_intra_ref_v_edge_rd_valid;
  logic [63:0]   w_i_intra_ref_v_edge_rd_data;
  logic          w_i_intra_ref_above_rd_valid;
  logic [63:0]   w_i_intra_ref_above_rd_data;
  logic          w_i_intra_ref_left_bound_rd_valid;
  logic [63:0]   w_i_intra_ref_left_bound_rd_data;
  logic          w_i_intra_ref_corner_query_valid;
  logic [15:0]   w_i_intra_ref_corner_query_sample;
  logic          w_i_final_commit_valid;
  logic          w_i_final_recon_done;
  logic [7:0]    w_i_final_epoch;
  logic [8:0]    w_i_final_ctu_id;
  logic [7:0]    w_i_final_cu_id;
  logic [15:0]   w_i_final_tu_id;
  logic [63:0]   w_i_final_node_data;
  logic          w_i_final_is_intra;
  logic [6:0]    w_i_final_y_mode;
  logic [6:0]    w_i_final_chroma_mode;
  logic          w_i_final_map_done_ready;
  logic          w_i_final_syntax_done_ready;
  logic          w_recon_finish_ready;
  logic          u_commit_o_busy;

  VVC_PREDICTION_MODE_TOP #(.PARA_EXTERNAL_FINAL_COMMIT(1)) u_prediction (
    .O_SEMANTIC_INTRA_VALID                 (O_SEMANTIC_INTRA_VALID),
    .O_SEMANTIC_INTRA_DATA                  (O_SEMANTIC_INTRA_DATA),
    .O_CU_ADMIT_VALID                       (O_CU_ADMIT_VALID),
    .O_CU_ADMIT_EPOCH                       (O_CU_ADMIT_EPOCH),
    .O_CU_ADMIT_CTU_ID                      (O_CU_ADMIT_CTU_ID),
    .O_CU_ADMIT_CU_ID                       (O_CU_ADMIT_CU_ID),
    .O_CU_ADMIT_TU_BASE                     (O_CU_ADMIT_TU_BASE),
    .O_CU_ADMIT_X                           (O_CU_ADMIT_X),
    .O_CU_ADMIT_Y                           (O_CU_ADMIT_Y),
    .O_CU_ADMIT_WIDTH                       (O_CU_ADMIT_WIDTH),
    .O_CU_ADMIT_HEIGHT                      (O_CU_ADMIT_HEIGHT),
    .O_CU_ADMIT_VALID_WIDTH                 (O_CU_ADMIT_VALID_WIDTH),
    .O_CU_ADMIT_VALID_HEIGHT                (O_CU_ADMIT_VALID_HEIGHT),
    .O_CU_ADMIT_BUFFER_ID                   (O_CU_ADMIT_BUFFER_ID),
    .O_CU_ADMIT_NODE_DATA                   (O_CU_ADMIT_NODE_DATA),
    .O_BOUNDARY_EVT_MASK                    (O_BOUNDARY_EVT_MASK),
    .I_FINAL_COMMIT_VALID                   (w_i_final_commit_valid),
    .I_FINAL_RECON_DONE                     (w_i_final_recon_done),
    .I_FINAL_EPOCH                          (w_i_final_epoch),
    .I_FINAL_CTU_ID                         (w_i_final_ctu_id),
    .I_FINAL_CU_ID                          (w_i_final_cu_id),
    .I_FINAL_TU_ID                          (w_i_final_tu_id),
    .I_FINAL_NODE_DATA                      (w_i_final_node_data),
    .I_FINAL_IS_INTRA                       (w_i_final_is_intra),
    .I_FINAL_Y_MODE                         (w_i_final_y_mode),
    .I_FINAL_CHROMA_MODE                    (w_i_final_chroma_mode),
    .I_FINAL_MAP_DONE_READY                 (w_i_final_map_done_ready),
    .I_FINAL_SYNTAX_DONE_READY              (w_i_final_syntax_done_ready),
    .I_CLK                                  (I_CLK),
    .I_RESETN                               (I_RESETN),
    .I_FLUSH                                (I_FLUSH),
    .I_LEAF_VALID                           (I_LEAF_VALID && O_CTU_INIT_DONE && !r_active && !O_ERROR),
    .O_LEAF_READY                           (w_pred_leaf_ready),
    .I_EPOCH                                (I_EPOCH),
    .I_PICTURE_IS_I                         (I_PICTURE_IS_I),
    .I_CTU_ID                               (I_CTU_ID),
    .I_CTU_COL                              (I_CTU_COL),
    .I_CTU_ROW                              (I_CTU_ROW),
    .I_CTU_X_ORIGIN                         (I_CTU_X_ORIGIN),
    .I_CTU_Y_ORIGIN                         (I_CTU_Y_ORIGIN),
    .I_PICTURE_WIDTH                        (I_PICTURE_WIDTH),
    .I_PICTURE_HEIGHT                       (I_PICTURE_HEIGHT),
    .I_LEFT_CTU_AVAILABLE                   (I_LEFT_CTU_AVAILABLE),
    .I_PIC_START_VALID                      (I_PIC_START_VALID),
    .I_PIC_REF_ID                           (I_PIC_REF_ID),
    .I_CTU_START_VALID                      (I_CTU_START_VALID && w_dp_ctu_ready && !r_active && !O_ERROR),
    .O_CTU_START_READY                      (w_pred_ctu_ready),
    .I_CTU_DONE                             (I_CTU_DONE),
    .I_CTU_END_VALID                        (I_CTU_END_VALID),
    .I_CTU_DONE_READY                       (I_CTU_DONE_READY),
    .I_CU_RETIRE_READY                      (I_CU_RETIRE_READY),
    .I_FATAL                                (I_FATAL || r_fault),
    .I_BOUNDARY_CMD_READY                   (w_cmd_ready),
    .O_BOUNDARY_CMD_VALID                   (w_pred_o_boundary_cmd_valid),
    .O_BOUNDARY_CMD_KIND                    (w_pred_o_boundary_cmd_kind),
    .O_BOUNDARY_CMD_COMP                    (w_pred_o_boundary_cmd_comp),
    .O_BOUNDARY_CMD_IS_INTER                (w_pred_o_boundary_cmd_is_inter),
    .O_BOUNDARY_CMD_EPOCH                   (w_pred_o_boundary_cmd_epoch),
    .O_BOUNDARY_CMD_CTU_ID                  (w_pred_o_boundary_cmd_ctu_id),
    .O_BOUNDARY_CMD_CU_ID                   (w_pred_o_boundary_cmd_cu_id),
    .O_BOUNDARY_CMD_TU_ID                   (w_pred_o_boundary_cmd_tu_id),
    .O_BOUNDARY_CMD_INTRA_MODE              (w_pred_o_boundary_cmd_intra_mode),
    .I_BOUNDARY_EVT_VALID                   (w_evt_valid),
    .O_BOUNDARY_EVT_READY                   (w_pred_o_boundary_evt_ready),
    .I_BOUNDARY_EVT_KIND                    (w_evt_kind),
    .I_BOUNDARY_EVT_EPOCH                   (r_epoch),
    .I_BOUNDARY_EVT_CTU_ID                  (r_ctu),
    .I_BOUNDARY_EVT_CU_ID                   (r_cu),
    .I_BOUNDARY_EVT_TU_ID                   (r_base),
    .I_BOUNDARY_EVT_INTRA_MODE              (7'd0),
    .I_INTER_MOTION_READY                   (I_INTER_MOTION_READY),
    .O_INTER_MOTION_VALID                   (O_INTER_MOTION_VALID),
    .O_INTER_MOTION_MVP_FLAG                (O_INTER_MOTION_MVP_FLAG),
    .O_INTER_MOTION_MVD_X                   (O_INTER_MOTION_MVD_X),
    .O_INTER_MOTION_MVD_Y                   (O_INTER_MOTION_MVD_Y),
    .O_INTER_MOTION_MV_X                    (O_INTER_MOTION_MV_X),
    .O_INTER_MOTION_MV_Y                    (O_INTER_MOTION_MV_Y),
    .O_INTER_MOTION_CU_ID                   (O_INTER_MOTION_CU_ID),
    .O_CORE_BUSY                            (O_CORE_BUSY),
    .O_NATIVE_ERROR                         (O_NATIVE_ERROR),
    .O_REQUIRE_PICTURE_RESET                (O_REQUIRE_PICTURE_RESET),
    .O_FINAL_IS_INTER                       (O_FINAL_IS_INTER),
    .O_MODE_LOCKED                          (O_MODE_LOCKED),
    .O_WINNER_COST                          (O_WINNER_COST),
    .O_CU_RETIRE_VALID                      (O_CU_RETIRE_VALID),
    .O_PICTURE_DISCARD_REQUIRED             (O_PICTURE_DISCARD_REQUIRED),
    .O_CONTROLLER_ERROR                     (O_CONTROLLER_ERROR),
    .I_ORIG_VALID                           (I_ORIG_VALID),
    .O_ORIG_READY                           (O_ORIG_READY),
    .I_ORIG_DATA                            (I_ORIG_DATA),
    .I_ORIG_MASK                            (I_ORIG_MASK),
    .I_ORIG_X                               (I_ORIG_X),
    .I_ORIG_Y                               (I_ORIG_Y),
    .I_ORIG_ROW_LAST                        (I_ORIG_ROW_LAST),
    .I_ORIG_LAST                            (I_ORIG_LAST),
    .I_ORIG_EPOCH                           (I_ORIG_EPOCH),
    .I_ORIG_CTU_ID                          (I_ORIG_CTU_ID),
    .I_ORIG_CU_ID                           (I_ORIG_CU_ID),
    .I_ORIG_TU_ID                           (I_ORIG_TU_ID),
    .O_ORIG_DONE                            (O_ORIG_DONE),
    .O_BANK_SEALED                          (O_BANK_SEALED),
    .O_INTRA_COST                           (O_INTRA_COST),
    .O_INTER_COST                           (O_INTER_COST),
    .O_RES_VALID                            (w_pred_o_res_valid),
    .I_RES_READY                            (w_pred_stream_ready),
    .O_RES_DATA                             (w_pred_o_res_data),
    .O_RES_MASK                             (w_pred_o_res_mask),
    .O_RES_COMP                             (w_pred_o_res_comp),
    .O_RES_X                                (w_pred_o_res_x),
    .O_RES_Y                                (w_pred_o_res_y),
    .O_RES_ROW_LAST                         (w_pred_o_res_row_last),
    .O_RES_TU_START                         (w_pred_o_res_tu_start),
    .O_RES_TU_LAST                          (w_pred_o_res_tu_last),
    .O_RES_TU_ID                            (w_pred_o_res_tu_id),
    .O_RES_CTU_ID                           (w_pred_o_res_ctu_id),
    .O_RES_CU_ID                            (w_pred_o_res_cu_id),
    .O_RES_CU_X                             (w_pred_o_res_cu_x),
    .O_RES_CU_Y                             (w_pred_o_res_cu_y),
    .O_RES_TU_WIDTH_SIZE                    (w_pred_o_res_tu_width_size),
    .O_RES_TU_HEIGHT_SIZE                   (w_pred_o_res_tu_height_size),
    .O_RES_INTRA_MODE                       (w_pred_o_res_intra_mode),
    .O_SELECTED_IS_INTER                    (O_SELECTED_IS_INTER),
    .I_BUF_RD_REQ                           (w_i_buf_rd_req),
    .I_BUF_RD_COMP                          (w_i_buf_rd_comp),
    .I_BUF_RD_X                             (w_i_buf_rd_x),
    .I_BUF_RD_Y                             (w_i_buf_rd_y),
    .O_BUF_RD_VALID                         (w_pred_o_buf_rd_valid),
    .O_BUF_RD_DATA                          (w_pred_o_buf_rd_data),
    .O_BUF_RD_MASK                          (w_pred_o_buf_rd_mask),
    .I_FINAL_READS_DRAINED                  (O_FINAL_READS_DRAINED),
    .O_INTEGRATION_BUSY                     (O_INTEGRATION_BUSY),
    .O_INTRA_CU_READY                       (O_INTRA_CU_READY),
    .O_INTRA_ORIG_BUF_RD_VALID              (w_pred_o_intra_orig_buf_rd_valid),
    .O_INTRA_ORIG_BUF_RD_BUFFER_ID          (w_pred_o_intra_orig_buf_rd_buffer_id),
    .O_INTRA_ORIG_BUF_RD_PLANE              (w_pred_o_intra_orig_buf_rd_plane),
    .O_INTRA_ORIG_BUF_RD_ADDR               (w_pred_o_intra_orig_buf_rd_addr),
    .I_INTRA_ORIG_BUF_RD_DATA               (w_intra_rsp_data),
    .I_INTRA_ORIG_BUF_RD_DATA_VALID         (w_intra_rsp_valid),
    .O_INTRA_REF_MAP_QUERY_COMPONENT_ID     (w_pred_o_intra_ref_map_query_component_id),
    .O_INTRA_REF_TOP_MAP_QUERY_VALID        (w_pred_o_intra_ref_top_map_query_valid),
    .O_INTRA_REF_TOP_MAP_X_UNIT             (w_pred_o_intra_ref_top_map_x_unit),
    .O_INTRA_REF_TOP_MAP_Y_UNIT             (w_pred_o_intra_ref_top_map_y_unit),
    .I_INTRA_REF_TOP_MAP_AVAILABLE          (w_i_intra_ref_top_map_available),
    .O_INTRA_REF_LEFT_MAP_QUERY_VALID       (w_pred_o_intra_ref_left_map_query_valid),
    .O_INTRA_REF_LEFT_MAP_X_UNIT            (w_pred_o_intra_ref_left_map_x_unit),
    .O_INTRA_REF_LEFT_MAP_Y_UNIT            (w_pred_o_intra_ref_left_map_y_unit),
    .I_INTRA_REF_LEFT_MAP_AVAILABLE         (w_i_intra_ref_left_map_available),
    .O_INTRA_REF_TL_MAP_QUERY_VALID         (w_pred_o_intra_ref_tl_map_query_valid),
    .O_INTRA_REF_TL_MAP_X_UNIT              (w_pred_o_intra_ref_tl_map_x_unit),
    .O_INTRA_REF_TL_MAP_Y_UNIT              (w_pred_o_intra_ref_tl_map_y_unit),
    .I_INTRA_REF_TL_MAP_AVAILABLE           (w_i_intra_ref_tl_map_available),
    .I_INTRA_REF_ABOVE_ROW_VALID            (w_i_intra_ref_above_row_valid),
    .I_INTRA_REF_LEFT_BOUNDARY_VALID        (w_i_intra_ref_left_boundary_valid),
    .I_INTRA_REF_ABOVE_LEFT_VALID           (w_i_intra_ref_above_left_valid),
    .O_INTRA_REF_H_EDGE_RD_EN               (w_pred_o_intra_ref_h_edge_rd_en),
    .O_INTRA_REF_H_EDGE_RD_COMPONENT_ID     (w_pred_o_intra_ref_h_edge_rd_component_id),
    .O_INTRA_REF_H_EDGE_RD_ADDR             (w_pred_o_intra_ref_h_edge_rd_addr),
    .I_INTRA_REF_H_EDGE_RD_VALID            (w_i_intra_ref_h_edge_rd_valid),
    .I_INTRA_REF_H_EDGE_RD_DATA             (w_i_intra_ref_h_edge_rd_data),
    .O_INTRA_REF_V_EDGE_RD_EN               (w_pred_o_intra_ref_v_edge_rd_en),
    .O_INTRA_REF_V_EDGE_RD_COMPONENT_ID     (w_pred_o_intra_ref_v_edge_rd_component_id),
    .O_INTRA_REF_V_EDGE_RD_ADDR             (w_pred_o_intra_ref_v_edge_rd_addr),
    .I_INTRA_REF_V_EDGE_RD_VALID            (w_i_intra_ref_v_edge_rd_valid),
    .I_INTRA_REF_V_EDGE_RD_DATA             (w_i_intra_ref_v_edge_rd_data),
    .O_INTRA_REF_ABOVE_RD_EN                (w_pred_o_intra_ref_above_rd_en),
    .O_INTRA_REF_ABOVE_RD_COMPONENT_ID      (w_pred_o_intra_ref_above_rd_component_id),
    .O_INTRA_REF_ABOVE_RD_ADDR              (w_pred_o_intra_ref_above_rd_addr),
    .I_INTRA_REF_ABOVE_RD_VALID             (w_i_intra_ref_above_rd_valid),
    .I_INTRA_REF_ABOVE_RD_DATA              (w_i_intra_ref_above_rd_data),
    .O_INTRA_REF_LEFT_BOUND_RD_EN           (w_pred_o_intra_ref_left_bound_rd_en),
    .O_INTRA_REF_LEFT_BOUND_RD_COMPONENT_ID (w_pred_o_intra_ref_left_bound_rd_component_id),
    .O_INTRA_REF_LEFT_BOUND_RD_ADDR         (w_pred_o_intra_ref_left_bound_rd_addr),
    .I_INTRA_REF_LEFT_BOUND_RD_VALID        (w_i_intra_ref_left_bound_rd_valid),
    .I_INTRA_REF_LEFT_BOUND_RD_DATA         (w_i_intra_ref_left_bound_rd_data),
    .O_INTRA_REF_CORNER_QUERY_COMPONENT_ID  (w_pred_o_intra_ref_corner_query_component_id),
    .I_INTRA_REF_CORNER_QUERY_VALID         (w_i_intra_ref_corner_query_valid),
    .I_INTRA_REF_CORNER_QUERY_SAMPLE        (w_i_intra_ref_corner_query_sample),
    .O_INTRA_CU_REF_COMMIT_REQ              (w_pred_o_intra_cu_ref_commit_req),
    .I_INTRA_CU_REF_COMMIT_DONE             (O_RECON_COMMIT_DONE),
    .O_INTRA_PRED_MODE                      (O_INTRA_PRED_MODE),
    .O_INTRA_PRED_WIDTH_CODE                (O_INTRA_PRED_WIDTH_CODE),
    .O_INTRA_PRED_HEIGHT_CODE               (O_INTRA_PRED_HEIGHT_CODE),
    .O_INTRA_FINAL_COMMIT_READY             (w_pred_o_intra_final_commit_ready),
    .O_INTRA_FINAL_MAP_DONE_VALID           (w_pred_o_intra_final_map_done_valid),
    .O_INTRA_FINAL_SYNTAX_DONE_VALID        (w_pred_o_intra_final_syntax_done_valid),
    .O_INTRA_FINAL_ACK_EPOCH                (w_pred_o_intra_final_ack_epoch),
    .O_INTRA_FINAL_ACK_CTU_ID               (w_pred_o_intra_final_ack_ctu_id),
    .O_INTRA_FINAL_ACK_CU_ID                (w_pred_o_intra_final_ack_cu_id),
    .O_INTRA_FINAL_ACK_TU_ID                (w_pred_o_intra_final_ack_tu_id),
    .O_INTRA_FINAL_FATAL                    (w_pred_o_intra_final_fatal),
    .O_INTRA_SYNTAX_VALID                   (O_INTRA_SYNTAX_VALID),
    .I_INTRA_SYNTAX_READY                   (I_INTRA_SYNTAX_READY),
    .O_INTRA_SYNTAX_DATA                    (O_INTRA_SYNTAX_DATA),
    .O_INTRA_SYNTAX_COUNT                   (O_INTRA_SYNTAX_COUNT),
    .O_INTRA_CU_SYNTAX_DONE                 (O_INTRA_CU_SYNTAX_DONE),
    .O_INTRA_CU_PACKET_GENERATED_DONE       (O_INTRA_CU_PACKET_GENERATED_DONE),
    .O_INTRA_INTRA_SE_VALID                 (O_INTRA_INTRA_SE_VALID),
    .I_INTRA_INTRA_SE_READY                 (I_INTRA_INTRA_SE_READY),
    .O_INTRA_INTRA_SE_ID                    (O_INTRA_INTRA_SE_ID),
    .O_INTRA_INTRA_SE_VALUE                 (O_INTRA_INTRA_SE_VALUE),
    .O_INTRA_INTRA_SE_CTX_FAMILY            (O_INTRA_INTRA_SE_CTX_FAMILY),
    .O_INTRA_INTRA_SE_CODING_CLASS          (O_INTRA_INTRA_SE_CODING_CLASS),
    .O_INTRA_INTRA_CU_SE_DONE_VALID         (O_INTRA_INTRA_CU_SE_DONE_VALID),
    .I_INTRA_INTRA_CU_SE_DONE_READY         (I_INTRA_INTRA_CU_SE_DONE_READY),
    .O_INTRA_INTRA_TOKEN_CTU_ID             (O_INTRA_INTRA_TOKEN_CTU_ID),
    .O_INTRA_INTRA_TOKEN_CU_ID              (O_INTRA_INTRA_TOKEN_CU_ID),
    .O_INTRA_CU_SE_DRAIN_DONE               (O_INTRA_CU_SE_DRAIN_DONE),
    .O_INTRA_INTRA_INTERPRETER_BUSY         (O_INTRA_INTRA_INTERPRETER_BUSY),
    .O_INTRA_INTRA_INTERPRETER_ERROR        (O_INTRA_INTRA_INTERPRETER_ERROR),
    .O_INTRA_INTRA_DONE                     (O_INTRA_INTRA_DONE),
    .O_INTRA_CU_DONE                        (O_INTRA_CU_DONE),
    .O_INTRA_WINNER_CHROMA_MODE             (O_INTRA_WINNER_CHROMA_MODE),
    .O_INTRA_WINNER_Y_VALID                 (O_INTRA_WINNER_Y_VALID),
    .O_INTRA_WINNER_CHROMA_VALID            (O_INTRA_WINNER_CHROMA_VALID),
    .I_INTER_CTU_LOAD_ORIG                  (I_INTER_CTU_LOAD_ORIG),
    .O_INTER_PIC_START_READY                (O_INTER_PIC_START_READY),
    .O_INTER_CTU_END_READY                  (O_INTER_CTU_END_READY),
    .O_INTER_CTU_DONE_VALID                 (O_INTER_CTU_DONE_VALID),
    .O_INTER_LAST_CTU                       (O_INTER_LAST_CTU),
    .O_INTER_TRIAL_VALID                    (O_INTER_TRIAL_VALID),
    .O_INTER_TRIAL_CU_ID                    (O_INTER_TRIAL_CU_ID),
    .O_INTER_TRIAL_MVP_L0_FLAG              (O_INTER_TRIAL_MVP_L0_FLAG),
    .O_INTER_TRIAL_MVD_X                    (O_INTER_TRIAL_MVD_X),
    .O_INTER_TRIAL_MVD_Y                    (O_INTER_TRIAL_MVD_Y),
    .O_INTER_TRIAL_MV_X                     (O_INTER_TRIAL_MV_X),
    .O_INTER_TRIAL_MV_Y                     (O_INTER_TRIAL_MV_Y),
    .O_INTER_PRED_DONE_ID                   (O_INTER_PRED_DONE_ID),
    .O_INTER_ERROR_CODE                     (O_INTER_ERROR_CODE),
    .I_INTER_ORIG_VALID                     (I_INTER_ORIG_VALID),
    .O_INTER_ORIG_READY                     (O_INTER_ORIG_READY),
    .I_INTER_ORIG_X                         (I_INTER_ORIG_X),
    .I_INTER_ORIG_Y                         (I_INTER_ORIG_Y),
    .I_INTER_ORIG_DATA                      (I_INTER_ORIG_DATA),
    .O_INTER_REF_REQ_VALID                  (O_INTER_REF_REQ_VALID),
    .I_INTER_REF_REQ_READY                  (I_INTER_REF_REQ_READY),
    .O_INTER_REF_COMP_ID                    (O_INTER_REF_COMP_ID),
    .O_INTER_REF_PIC_ID                     (O_INTER_REF_PIC_ID),
    .O_INTER_REF_X                          (O_INTER_REF_X),
    .O_INTER_REF_Y                          (O_INTER_REF_Y),
    .O_INTER_REF_MASK                       (O_INTER_REF_MASK),
    .I_INTER_REF_RSP_VALID                  (I_INTER_REF_RSP_VALID),
    .O_INTER_REF_RSP_READY                  (O_INTER_REF_RSP_READY),
    .I_INTER_REF_RSP_DATA                   (I_INTER_REF_RSP_DATA),
    .I_INTER_REF_RSP_ERROR                  (I_INTER_REF_RSP_ERROR),
    .O_INTER_DBG_IME_BUSY                   (O_INTER_DBG_IME_BUSY),
    .O_INTER_DBG_FME_BUSY                   (O_INTER_DBG_FME_BUSY),
    .O_INTER_DBG_MC_BUSY                    (O_INTER_DBG_MC_BUSY),
    .O_INTER_DBG_PRE_IDLE                   (O_INTER_DBG_PRE_IDLE),
    .O_INTER_DBG_FETCH_IDLE                 (O_INTER_DBG_FETCH_IDLE),
    .O_INTER_DBG_DIST_IDLE                  (O_INTER_DBG_DIST_IDLE),
    .O_INTER_DBG_AMVP_IDLE                  (O_INTER_DBG_AMVP_IDLE),
    .O_INTER_DBG_AMVP_MEMORY_IDLE           (O_INTER_DBG_AMVP_MEMORY_IDLE),
    .O_INTER_DBG_IME_ERROR                  (O_INTER_DBG_IME_ERROR),
    .O_INTER_DBG_PRE_ERROR_CODE             (O_INTER_DBG_PRE_ERROR_CODE),
    .O_INTER_DBG_FETCH_ERROR_CODE           (O_INTER_DBG_FETCH_ERROR_CODE),
    .O_INTER_DBG_DIST_ERROR_CODE            (O_INTER_DBG_DIST_ERROR_CODE),
    .O_INTER_DBG_AMVP_ERROR_CODE            (O_INTER_DBG_AMVP_ERROR_CODE),
    .O_INTER_DBG_FETCH_OWNER                (O_INTER_DBG_FETCH_OWNER),
    .O_INTER_DBG_HMVP_COUNT                 (O_INTER_DBG_HMVP_COUNT),
    .O_INTER_DBG_IME_ACCEPTED_COUNT         (O_INTER_DBG_IME_ACCEPTED_COUNT),
    .O_INTER_DBG_BEST_SAD                   (O_INTER_DBG_BEST_SAD),
    .O_INTER_DBG_BEST_MV_X                  (O_INTER_DBG_BEST_MV_X),
    .O_INTER_DBG_BEST_MV_Y                  (O_INTER_DBG_BEST_MV_Y),
    .O_INTER_DBG_FME_STATUS                 (O_INTER_DBG_FME_STATUS),
    .O_INTER_DBG_FME_FALLBACK               (O_INTER_DBG_FME_FALLBACK),
    .O_INTER_DBG_FME_VALID                  (O_INTER_DBG_FME_VALID),
    .O_INTER_DBG_FME_READY                  (O_INTER_DBG_FME_READY),
    .I_LEAF_CTU_ID                          (I_LEAF_CTU_ID),
    .I_LEAF_CU_ID                           (I_LEAF_CU_ID),
    .I_LEAF_NODE_DATA                       (I_LEAF_NODE_DATA),
    .I_LEAF_ACTIVITY                        (I_LEAF_ACTIVITY),
    .I_LEAF_DOMINANT                        (I_LEAF_DOMINANT),
    .I_LEAF_STRONG_DOMINANT                 (I_LEAF_STRONG_DOMINANT),
    .I_LEAF_DIRECTION                       (I_LEAF_DIRECTION),
    .I_LEAF_SECOND_DIRECTION                (I_LEAF_SECOND_DIRECTION),
    .I_CTU_BUFFER_ID                        (I_CTU_BUFFER_ID),
    .O_CJOB_CU_ACTIVE                       (O_CJOB_CU_ACTIVE),
    .O_CJOB_CU_RETIRED                      (O_CJOB_CU_RETIRED),
    .O_CJOB_ERROR_CODE                      (O_CJOB_ERROR_CODE),
    .O_BRIDGE_BUSY                          (O_BRIDGE_BUSY)
  );

  VVC_RESIDUAL_RECON_TOP u_datapath (
    .I_CLK                            (I_CLK),
    .I_RESETN                         (I_RESETN),
    .I_ABORT                          (I_FLUSH || I_FATAL || r_fault),
    .I_CU_VALID                       (w_cmd_valid && w_cmd_tag_ok && w_pred_o_boundary_cmd_kind==6 && !r_prefetch_started && !O_ERROR),
    .I_CU_CTU_ID                      (r_ctu),
    .I_CU_CU_ID                       (r_cu),
    .I_CU_TU_BASE                     (r_base),
    .I_CU_BUFFER_ID                   (r_buffer),
    .I_CU_X                           (r_x),
    .I_CU_Y                           (r_y),
    .I_CU_WIDTH                       (r_width),
    .I_CU_HEIGHT                      (r_height),
    .I_CU_VALID_WIDTH                 (r_valid_width),
    .I_CU_VALID_HEIGHT                (r_valid_height),
    .I_QP_Y                           (r_qp_y),
    .I_QP_CB                          (r_qp_cb),
    .I_QP_CR                          (r_qp_cr),
    .I_IS_IRAP                        (r_irap),
    .I_FINAL_IS_INTER                 (O_FINAL_IS_INTER),
    .I_MTS_CANDIDATE_IDX              (r_mts_idx),
    .I_MTS_PRECHECK_OK                (r_mts_ok),
    .I_RELEASE_CU                     (w_retire_fire),
    .I_CU_REF_COMMIT_REQ              (r_active && r_prefetch_started),
    .O_CU_READY                       (w_dp_cu_ready),
    .O_PREFETCH_DONE                  (w_dp_prefetch),
    .O_CU_REF_COMMIT_DONE             (O_RECON_COMMIT_DONE),
    .O_COEFF_SAFE                     (O_COEFF_SAFE),
    .O_FINAL_READS_DRAINED            (O_FINAL_READS_DRAINED),
    .O_ERROR                          (w_dp_error),
    .O_RESET_REQUIRED                 (w_dp_reset_required),
    .O_ORIG_RD_VALID                  (w_original_valid),
    .O_ORIG_RD_BUFFER_ID              (w_original_buffer),
    .O_ORIG_RD_PLANE                  (w_original_plane),
    .O_ORIG_RD_ADDR                   (w_original_addr),
    .I_ORIG_RD_DATA_VALID             (w_original_rsp_valid),
    .I_ORIG_RD_DATA                   (w_original_rsp_data),
    .I_PRED_VALID                     (w_pred_o_res_valid),
    .O_PRED_READY                     (w_pred_stream_ready),
    .I_PRED_DATA                      (w_pred_o_res_data),
    .I_PRED_LANE_VALID                (w_pred_o_res_mask),
    .I_PRED_X_BASE                    (w_pred_o_res_x),
    .I_PRED_Y                         (w_pred_o_res_y),
    .I_PRED_ROW_LAST                  (w_pred_o_res_row_last),
    .I_PRED_TU_START                  (w_pred_o_res_tu_start),
    .I_PRED_TU_LAST                   (w_pred_o_res_tu_last),
    .I_PRED_COMPONENT_ID              (w_pred_o_res_comp),
    .I_PRED_TU_ID                     (w_pred_o_res_tu_id),
    .I_PRED_CTU_ID                    (w_pred_o_res_ctu_id),
    .I_PRED_CU_ID                     (w_pred_o_res_cu_id),
    .O_DECISION_VALID                 (O_DECISION_VALID),
    .I_DECISION_READY                 (I_DECISION_READY),
    .O_SELECTED_BRANCH                (O_SELECTED_BRANCH),
    .O_SELECTED_MTS_IDX               (O_SELECTED_MTS_IDX),
    .O_MTS_SYNTAX_PRESENT             (O_MTS_SYNTAX_PRESENT),
    .O_SELECTED_TU_ID                 (O_SELECTED_TU_ID),
    .O_SELECTED_COMPONENT             (O_SELECTED_COMPONENT),
    .O_SELECTED_WIDTH_SIZE            (O_SELECTED_WIDTH_SIZE),
    .O_SELECTED_HEIGHT_SIZE           (O_SELECTED_HEIGHT_SIZE),
    .O_SELECTED_QP_PRIME              (O_SELECTED_QP_PRIME),
    .O_SELECTED_ROW_MODE              (O_SELECTED_ROW_MODE),
    .O_SELECTED_COLUMN_MODE           (O_SELECTED_COLUMN_MODE),
    .O_SELECTED_DC_ONLY               (O_SELECTED_DC_ONLY),
    .O_SELECTED_ZERO_OUT_OK           (O_SELECTED_ZERO_OUT_OK),
    .O_SELECTED_ANY_NONZERO           (O_SELECTED_ANY_NONZERO),
    .O_STORE_DATA                     (O_STORE_DATA),
    .O_STORE_DATA_VALID               (O_STORE_DATA_VALID),
    .I_STORE_DATA_READY               (I_STORE_DATA_READY),
    .O_STORE_DATA_LAST                (O_STORE_DATA_LAST),
    .O_STORE_TU_START                 (O_STORE_TU_START),
    .O_STORE_TU_LAST                  (O_STORE_TU_LAST),
    .O_STORE_TU_ID                    (O_STORE_TU_ID),
    .O_STORE_TU_WIDTH_SIZE            (O_STORE_TU_WIDTH_SIZE),
    .O_STORE_TU_HEIGHT_SIZE           (O_STORE_TU_HEIGHT_SIZE),
    .O_STORE_ROW_TRANSFORM_MODE       (O_STORE_ROW_TRANSFORM_MODE),
    .O_STORE_COLUMN_TRANSFORM_MODE    (O_STORE_COLUMN_TRANSFORM_MODE),
    .O_STORE_QP_PRIME                 (O_STORE_QP_PRIME),
    .O_STORE_IS_IRAP                  (O_STORE_IS_IRAP),
    .O_STORE_CLIPPED_ANY              (O_STORE_CLIPPED_ANY),
    .I_PICTURE_START                  (I_RECON_PICTURE_START),
    .I_CTU_START_VALID                (I_CTU_START_VALID && w_pred_ctu_ready && !r_active && !O_ERROR),
    .I_CTU_ID                         (I_CTU_ID),
    .I_FRAME_ID                       (I_FRAME_ID),
    .O_CTU_START_READY                (w_dp_ctu_ready),
    .I_CTU_X_ORIGIN                   (I_CTU_X_ORIGIN),
    .I_CTU_Y_ORIGIN                   (I_CTU_Y_ORIGIN),
    .I_PICTURE_WIDTH                  (I_PICTURE_WIDTH),
    .I_PICTURE_HEIGHT                 (I_PICTURE_HEIGHT),
    .I_CTU_VALID_WIDTH                (I_CTU_VALID_WIDTH),
    .I_CTU_VALID_HEIGHT               (I_CTU_VALID_HEIGHT),
    .O_CTU_INIT_DONE                  (O_CTU_INIT_DONE),
    .I_CTU_FINISH_VALID               (I_RECON_CTU_FINISH_VALID && !r_active && !O_ERROR),
    .O_CTU_FINISH_READY               (w_recon_finish_ready),
    .I_REF_MAP_QUERY_COMPONENT_ID     (w_pred_o_intra_ref_map_query_component_id),
    .I_REF_TOP_MAP_QUERY_VALID        (w_pred_o_intra_ref_top_map_query_valid),
    .I_REF_TOP_MAP_X_UNIT             (w_pred_o_intra_ref_top_map_x_unit),
    .I_REF_TOP_MAP_Y_UNIT             (w_pred_o_intra_ref_top_map_y_unit),
    .O_REF_TOP_MAP_AVAILABLE          (w_i_intra_ref_top_map_available),
    .I_REF_LEFT_MAP_QUERY_VALID       (w_pred_o_intra_ref_left_map_query_valid),
    .I_REF_LEFT_MAP_X_UNIT            (w_pred_o_intra_ref_left_map_x_unit),
    .I_REF_LEFT_MAP_Y_UNIT            (w_pred_o_intra_ref_left_map_y_unit),
    .O_REF_LEFT_MAP_AVAILABLE         (w_i_intra_ref_left_map_available),
    .I_REF_TL_MAP_QUERY_VALID         (w_pred_o_intra_ref_tl_map_query_valid),
    .I_REF_TL_MAP_X_UNIT              (w_pred_o_intra_ref_tl_map_x_unit),
    .I_REF_TL_MAP_Y_UNIT              (w_pred_o_intra_ref_tl_map_y_unit),
    .O_REF_TL_MAP_AVAILABLE           (w_i_intra_ref_tl_map_available),
    .O_REF_ABOVE_ROW_VALID            (w_i_intra_ref_above_row_valid),
    .O_REF_LEFT_BOUNDARY_VALID        (w_i_intra_ref_left_boundary_valid),
    .O_REF_ABOVE_LEFT_VALID           (w_i_intra_ref_above_left_valid),
    .I_REF_H_EDGE_RD_EN               (w_pred_o_intra_ref_h_edge_rd_en),
    .I_REF_H_EDGE_RD_COMPONENT_ID     (w_pred_o_intra_ref_h_edge_rd_component_id),
    .I_REF_H_EDGE_RD_ADDR             (w_pred_o_intra_ref_h_edge_rd_addr),
    .O_REF_H_EDGE_RD_VALID            (w_i_intra_ref_h_edge_rd_valid),
    .O_REF_H_EDGE_RD_DATA             (w_i_intra_ref_h_edge_rd_data),
    .I_REF_V_EDGE_RD_EN               (w_pred_o_intra_ref_v_edge_rd_en),
    .I_REF_V_EDGE_RD_COMPONENT_ID     (w_pred_o_intra_ref_v_edge_rd_component_id),
    .I_REF_V_EDGE_RD_ADDR             (w_pred_o_intra_ref_v_edge_rd_addr),
    .O_REF_V_EDGE_RD_VALID            (w_i_intra_ref_v_edge_rd_valid),
    .O_REF_V_EDGE_RD_DATA             (w_i_intra_ref_v_edge_rd_data),
    .I_REF_ABOVE_RD_EN                (w_pred_o_intra_ref_above_rd_en),
    .I_REF_ABOVE_RD_COMPONENT_ID      (w_pred_o_intra_ref_above_rd_component_id),
    .I_REF_ABOVE_RD_ADDR              (w_pred_o_intra_ref_above_rd_addr),
    .O_REF_ABOVE_RD_VALID             (w_i_intra_ref_above_rd_valid),
    .O_REF_ABOVE_RD_DATA              (w_i_intra_ref_above_rd_data),
    .I_REF_LEFT_BOUND_RD_EN           (w_pred_o_intra_ref_left_bound_rd_en),
    .I_REF_LEFT_BOUND_RD_COMPONENT_ID (w_pred_o_intra_ref_left_bound_rd_component_id),
    .I_REF_LEFT_BOUND_RD_ADDR         (w_pred_o_intra_ref_left_bound_rd_addr),
    .O_REF_LEFT_BOUND_RD_VALID        (w_i_intra_ref_left_bound_rd_valid),
    .O_REF_LEFT_BOUND_RD_DATA         (w_i_intra_ref_left_bound_rd_data),
    .I_REF_CORNER_QUERY_COMPONENT_ID  (w_pred_o_intra_ref_corner_query_component_id),
    .O_REF_CORNER_QUERY_VALID         (w_i_intra_ref_corner_query_valid),
    .O_REF_CORNER_QUERY_SAMPLE        (w_i_intra_ref_corner_query_sample),
    .O_PREFETCH_DESC_VALID            (O_PREFETCH_DESC_VALID),
    .I_PREFETCH_DESC_READY            (I_PREFETCH_DESC_READY),
    .O_PREFETCH_BANK_ID               (O_PREFETCH_BANK_ID),
    .O_PREFETCH_CTU_ID                (O_PREFETCH_CTU_ID),
    .O_PREFETCH_FRAME_ID              (O_PREFETCH_FRAME_ID),
    .O_PREFETCH_CTU_X_ORIGIN          (O_PREFETCH_CTU_X_ORIGIN),
    .O_PREFETCH_CTU_Y_ORIGIN          (O_PREFETCH_CTU_Y_ORIGIN),
    .O_PREFETCH_VALID_WIDTH           (O_PREFETCH_VALID_WIDTH),
    .O_PREFETCH_VALID_HEIGHT          (O_PREFETCH_VALID_HEIGHT),
    .I_PREFETCH_RAM_RD_EN             (I_PREFETCH_RAM_RD_EN),
    .I_PREFETCH_RAM_RD_COMPONENT_ID   (I_PREFETCH_RAM_RD_COMPONENT_ID),
    .I_PREFETCH_RAM_RD_ADDR           (I_PREFETCH_RAM_RD_ADDR),
    .O_PREFETCH_RAM_RD_VALID          (O_PREFETCH_RAM_RD_VALID),
    .O_PREFETCH_RAM_RD_DATA           (O_PREFETCH_RAM_RD_DATA),
    .O_PREFETCH_RAM_RD_BANK_ID        (O_PREFETCH_RAM_RD_BANK_ID),
    .I_PREFETCH_RELEASE_VALID         (I_PREFETCH_RELEASE_VALID),
    .O_PREFETCH_RELEASE_READY         (O_PREFETCH_RELEASE_READY),
    .I_PREFETCH_RELEASE_BANK_ID       (I_PREFETCH_RELEASE_BANK_ID),
    .I_PREFETCH_RELEASE_CTU_ID        (I_PREFETCH_RELEASE_CTU_ID),
    .I_PREFETCH_RELEASE_FRAME_ID      (I_PREFETCH_RELEASE_FRAME_ID),
    .O_RECON_WRITE_BANK_ID            (O_RECON_WRITE_BANK_ID),
    .O_RECON_BANK0_STATE              (O_RECON_BANK0_STATE),
    .O_RECON_BANK1_STATE              (O_RECON_BANK1_STATE),
    .O_PRED_RD_REQ                    (w_i_buf_rd_req),
    .O_PRED_RD_COMPONENT_ID           (w_i_buf_rd_comp),
    .O_PRED_RD_X_BASE                 (w_i_buf_rd_x),
    .O_PRED_RD_Y                      (w_i_buf_rd_y),
    .I_PRED_RD_DATA_VALID             (w_pred_o_buf_rd_valid),
    .I_PRED_RD_DATA                   (w_pred_o_buf_rd_data),
    .I_PRED_RD_LANE_VALID             (w_pred_o_buf_rd_mask)
  );

  INTRA_CU_COMMIT_BRIDGE u_commit (
    .I_CLK                     (I_CLK),
    .I_RESETN                  (I_RESETN),
    .I_FLUSH                   (I_FLUSH),
    .I_D5_CMD_VALID            (w_cmd_valid && w_cmd_tag_ok && (w_pred_o_boundary_cmd_kind==13 || w_pred_o_boundary_cmd_kind==14) && !O_ERROR),
    .O_D5_CMD_READY            (w_commit_cmd_ready),
    .I_D5_CMD_KIND             (w_pred_o_boundary_cmd_kind),
    .I_D5_CMD_IS_INTER         (w_pred_o_boundary_cmd_is_inter),
    .I_D5_CMD_INTRA_MODE       (w_pred_o_boundary_cmd_intra_mode),
    .I_D5_CMD_EPOCH            (w_pred_o_boundary_cmd_epoch),
    .I_D5_CMD_CTU_ID           (w_pred_o_boundary_cmd_ctu_id),
    .I_D5_CMD_CU_ID            (w_pred_o_boundary_cmd_cu_id),
    .I_D5_CMD_TU_ID            (w_pred_o_boundary_cmd_tu_id),
    .I_FINAL_NODE_DATA         (r_node),
    .I_FINAL_CHROMA_MODE       (O_INTRA_WINNER_CHROMA_MODE[6:0]),
    .I_RECON_PROOF_VALID       (O_RECON_COMMIT_DONE && !r_proof_sent && !O_ERROR),
    .O_RECON_PROOF_READY       (w_commit_proof_ready),
    .I_RECON_PROOF_EPOCH       (r_epoch),
    .I_RECON_PROOF_CTU_ID      (r_ctu),
    .I_RECON_PROOF_CU_ID       (r_cu),
    .I_RECON_PROOF_TU_ID       (r_base),
    .O_FINAL_VALID             (w_i_final_commit_valid),
    .I_FINAL_READY             (w_pred_o_intra_final_commit_ready),
    .O_FINAL_RECON_DONE        (w_i_final_recon_done),
    .O_FINAL_EPOCH             (w_i_final_epoch),
    .O_FINAL_CTU_ID            (w_i_final_ctu_id),
    .O_FINAL_CU_ID             (w_i_final_cu_id),
    .O_FINAL_TU_ID             (w_i_final_tu_id),
    .O_FINAL_NODE_DATA         (w_i_final_node_data),
    .O_FINAL_IS_INTRA          (w_i_final_is_intra),
    .O_FINAL_Y_MODE            (w_i_final_y_mode),
    .O_FINAL_CHROMA_MODE       (w_i_final_chroma_mode),
    .I_FINAL_MAP_DONE_VALID    (w_pred_o_intra_final_map_done_valid),
    .O_FINAL_MAP_DONE_READY    (w_i_final_map_done_ready),
    .I_FINAL_SYNTAX_DONE_VALID (w_pred_o_intra_final_syntax_done_valid),
    .O_FINAL_SYNTAX_DONE_READY (w_i_final_syntax_done_ready),
    .I_FINAL_ACK_EPOCH         (w_pred_o_intra_final_ack_epoch),
    .I_FINAL_ACK_CTU_ID        (w_pred_o_intra_final_ack_ctu_id),
    .I_FINAL_ACK_CU_ID         (w_pred_o_intra_final_ack_cu_id),
    .I_FINAL_ACK_TU_ID         (w_pred_o_intra_final_ack_tu_id),
    .I_FINAL_FATAL             (w_pred_o_intra_final_fatal),
    .O_D5_EVT_VALID            (w_commit_evt_valid),
    .I_D5_EVT_READY            (w_commit_evt_ready),
    .O_D5_EVT_KIND             (w_commit_evt_kind),
    .O_D5_EVT_EPOCH            (w_commit_evt_epoch),
    .O_D5_EVT_CTU_ID           (w_commit_evt_ctu),
    .O_D5_EVT_CU_ID            (w_commit_evt_cu),
    .O_D5_EVT_TU_ID            (w_commit_evt_tu),
    .O_SYNTAX_QUEUED_VALID     (w_commit_queued),
    .I_SYNTAX_QUEUED_READY     (1'b1),
    .O_BUSY                    (u_commit_o_busy),
    .O_ERROR                   (w_commit_error),
    .O_FATAL                   (w_commit_fatal)
  );

  ORIGINAL_READ_SERVICE u_original_service (
    .I_CLK           (I_CLK),
    .I_RESETN        (I_RESETN),
    .I_A_VALID       (w_pred_o_intra_orig_buf_rd_valid),
    .I_A_BUFFER      (w_pred_o_intra_orig_buf_rd_buffer_id),
    .I_A_PLANE       (w_pred_o_intra_orig_buf_rd_plane),
    .I_A_ADDR        (w_pred_o_intra_orig_buf_rd_addr),
    .O_A_VALID       (w_intra_rsp_valid),
    .O_A_DATA        (w_intra_rsp_data),
    .I_B_VALID       (w_original_valid),
    .I_B_BUFFER      (w_original_buffer),
    .I_B_PLANE       (w_original_plane),
    .I_B_ADDR        (w_original_addr),
    .O_B_VALID       (w_original_rsp_valid),
    .O_B_DATA        (w_original_rsp_data),
    .O_RD_VALID      (O_ORIG_RD_VALID),
    .O_RD_BUFFER     (O_ORIG_RD_BUFFER_ID),
    .O_RD_PLANE      (O_ORIG_RD_PLANE),
    .O_RD_ADDR       (O_ORIG_RD_ADDR),
    .I_RD_DATA_VALID (I_ORIG_RD_DATA_VALID),
    .I_RD_DATA       (I_ORIG_RD_DATA),
    .O_ERROR         (w_mem_error)
  );
  assign O_OWNER_VALID            = r_active;
  assign O_OWNER_EPOCH            = r_epoch;
  assign O_OWNER_CTU_ID           = r_ctu;
  assign O_OWNER_CU_ID            = r_cu;
  assign O_OWNER_TU_BASE          = r_base;
  assign O_ERROR                  = I_FATAL || O_NATIVE_ERROR || w_dp_error || w_commit_error || w_mem_error || r_fault;
  assign O_RESET_REQUIRED         = O_REQUIRE_PICTURE_RESET || w_dp_reset_required || O_ERROR || I_FLUSH;
  assign O_CTU_START_READY        = w_pred_ctu_ready && w_dp_ctu_ready && !r_active && !O_ERROR;
  assign O_LEAF_READY             = w_pred_leaf_ready && O_CTU_INIT_DONE && !r_active && !O_ERROR;
  assign O_RECON_CTU_FINISH_READY = w_recon_finish_ready && !r_active && !O_ERROR;
  assign w_retire_fire            = O_CU_RETIRE_VALID && I_CU_RETIRE_READY;
  assign w_cmd_valid              = w_pred_o_boundary_cmd_valid;
  assign w_event_ready            = w_pred_o_boundary_evt_ready;
  assign w_cmd_tag_ok             = r_active && w_pred_o_boundary_cmd_epoch==r_epoch &&
    w_pred_o_boundary_cmd_ctu_id==r_ctu && w_pred_o_boundary_cmd_cu_id==r_cu && w_pred_o_boundary_cmd_tu_id==r_base;
  assign w_syntax_tag_ok          = I_SYNTAX_SAFE_EPOCH==r_epoch && I_SYNTAX_SAFE_CTU_ID==r_ctu &&
    I_SYNTAX_SAFE_CU_ID==r_cu && I_SYNTAX_SAFE_TU_ID==r_base;
  always_comb begin
    w_cmd_ready = 0;
    if (!O_ERROR && w_cmd_tag_ok) begin
      case (w_pred_o_boundary_cmd_kind)
        5'd6: w_cmd_ready=w_dp_cu_ready && !r_prefetch_started;
        5'd13,5'd14: w_cmd_ready=w_commit_cmd_ready;
        default: w_cmd_ready=0;
      endcase
    end
  end
  // VALID is phase qualified, not derived from destination READY.
  always_comb begin
    w_evt_valid         = 0;
    w_evt_kind          = 0;
    w_commit_evt_ready  = 0;
    O_SYNTAX_SAFE_READY = 0;
    if (!O_ERROR && r_active) begin
      if (O_BOUNDARY_EVT_MASK[6] && r_prefetch_started && w_dp_prefetch) begin
        w_evt_valid = 1;
        w_evt_kind  = 6;
      end else if (O_BOUNDARY_EVT_MASK[11] && O_RECON_COMMIT_DONE && r_proof_sent) begin
        w_evt_valid = 1;
        w_evt_kind  = 11;
      end else if (w_commit_evt_valid && O_BOUNDARY_EVT_MASK[w_commit_evt_kind] &&
                   w_commit_evt_epoch==r_epoch && w_commit_evt_ctu==r_ctu &&
                   w_commit_evt_cu==r_cu && w_commit_evt_tu==r_base) begin
        w_evt_valid        = 1;
        w_evt_kind         = w_commit_evt_kind;
        w_commit_evt_ready = w_event_ready;
      end else if (O_BOUNDARY_EVT_MASK[15] && O_COEFF_SAFE) begin
        w_evt_valid = 1;
        w_evt_kind  = 15;
      end else if (O_BOUNDARY_EVT_MASK[16] && (O_FINAL_IS_INTER || r_syntax_queued) && w_syntax_tag_ok) begin
        w_evt_valid         = I_SYNTAX_SAFE_VALID;
        w_evt_kind          = 16;
        O_SYNTAX_SAFE_READY = w_event_ready;
      end
    end
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_active           <= 0;
      r_prefetch_started <= 0;
      r_fault            <= 0;
      r_proof_sent       <= 0;
      r_syntax_queued    <= 0;
      r_epoch            <= 0;
      r_ctu              <= 0;
      r_cu               <= 0;
      r_base             <= 0;
      r_x                <= 0;
      r_y                <= 0;
      r_width            <= 0;
      r_height           <= 0;
      r_valid_width      <= 0;
      r_valid_height     <= 0;
      r_buffer           <= 0;
      r_node             <= 0;
      r_qp_y             <= 0;
      r_qp_cb            <= 0;
      r_qp_cr            <= 0;
      r_irap             <= 0;
      r_mts_idx          <= 0;
      r_mts_ok           <= 0;
    end else begin
      if (I_FLUSH || I_FATAL || O_NATIVE_ERROR || w_dp_error || w_commit_error || w_mem_error || (w_cmd_valid && (!w_cmd_tag_ok || !(w_pred_o_boundary_cmd_kind==6 ||
          w_pred_o_boundary_cmd_kind==13 || w_pred_o_boundary_cmd_kind==14))) ||
          (I_SYNTAX_SAFE_VALID && r_active && !w_syntax_tag_ok) ||
          (w_retire_fire && !O_RECON_COMMIT_DONE)) r_fault<=1;
      if (I_LEAF_VALID && O_LEAF_READY) begin
        r_qp_y    <= I_QP_Y;
        r_qp_cb   <= I_QP_CB;
        r_qp_cr   <= I_QP_CR;
        r_irap    <= I_IS_IRAP;
        r_mts_idx <= I_MTS_CANDIDATE_IDX;
        r_mts_ok  <= I_MTS_PRECHECK_OK;
      end
      if (O_CU_ADMIT_VALID) begin
        if (r_active) r_fault<=1;
        r_active           <= 1;
        r_prefetch_started <= 0;
        r_proof_sent       <= 0;
        r_syntax_queued    <= 0;
        r_epoch            <= O_CU_ADMIT_EPOCH;
        r_ctu              <= O_CU_ADMIT_CTU_ID;
        r_cu               <= O_CU_ADMIT_CU_ID;
        r_base             <= O_CU_ADMIT_TU_BASE;
        r_x                <= O_CU_ADMIT_X;
        r_y                <= O_CU_ADMIT_Y;
        r_width            <= O_CU_ADMIT_WIDTH;
        r_height           <= O_CU_ADMIT_HEIGHT;
        r_valid_width      <= O_CU_ADMIT_VALID_WIDTH;
        r_valid_height     <= O_CU_ADMIT_VALID_HEIGHT;
        r_buffer           <= O_CU_ADMIT_BUFFER_ID;
        r_node             <= O_CU_ADMIT_NODE_DATA;
      end
      if (w_cmd_valid && w_cmd_ready && w_pred_o_boundary_cmd_kind==6) r_prefetch_started<=1;
      if (O_RECON_COMMIT_DONE && !r_proof_sent && w_commit_proof_ready) r_proof_sent<=1;
      if (w_commit_queued) r_syntax_queued<=1;
      if (w_retire_fire) begin r_active<=0; r_prefetch_started<=0; r_proof_sent<=0; r_syntax_queued<=0; end
    end
  end

  assign O_SEMANTIC_INTRA_EPOCH  = w_pred_o_intra_final_ack_epoch;
  assign O_SEMANTIC_INTRA_CTU_ID = w_pred_o_intra_final_ack_ctu_id;
  assign O_SEMANTIC_INTRA_CU_ID  = w_pred_o_intra_final_ack_cu_id;
  assign O_SEMANTIC_INTRA_TU_ID  = w_pred_o_intra_final_ack_tu_id;
endmodule: VVC_PREDICTION_RECON_TOP
