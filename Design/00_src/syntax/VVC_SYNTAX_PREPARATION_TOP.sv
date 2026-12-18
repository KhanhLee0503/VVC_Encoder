//-----------------------------------------------------------
// Description: This module joins CU metadata with the existing coefficient store and replays typed records using the scan and residual syntax engines.
//-----------------------------------------------------------
`timescale 1ns/1ps

module VVC_SYNTAX_PREPARATION_TOP #(
  parameter integer       PARA_NORMATIVE_RECORDS = 0,
  parameter logic   [6:0] PARA_QP_Y_PRIME        = 7'd127,
  parameter logic   [6:0] PARA_QP_CB_PRIME       = 7'd127,
  parameter logic   [6:0] PARA_QP_CR_PRIME       = 7'd127
)(
  output logic                   O_CU_RETIRE_READY,
  input                          I_CU_RETIRE_VALID,
  input                          I_FINAL_IS_INTER,
  output logic                   O_INTER_MOTION_READY,
  input                          I_INTER_MOTION_VALID,
  input                          I_INTER_MOTION_MVP_FLAG,
  input        signed [16:0]     I_INTER_MOTION_MVD_X,
  input        signed [16:0]     I_INTER_MOTION_MVD_Y,
  input        signed [17:0]     I_INTER_MOTION_MV_X,
  input        signed [17:0]     I_INTER_MOTION_MV_Y,
  input               [15:0]     I_INTER_MOTION_CU_ID,
  input                          I_MODE_LOCKED,
  input                          I_INTRA_INTRA_SE_VALID,
  output logic                   O_INTRA_INTRA_SE_READY,
  input               [2:0]      I_INTRA_INTRA_SE_ID,
  input               [5:0]      I_INTRA_INTRA_SE_VALUE,
  input               [2:0]      I_INTRA_INTRA_SE_CTX_FAMILY,
  input               [1:0]      I_INTRA_INTRA_SE_CODING_CLASS,
  input                          I_INTRA_INTRA_CU_SE_DONE_VALID,
  output logic                   O_INTRA_INTRA_CU_SE_DONE_READY,
  input               [8:0]      I_INTRA_INTRA_TOKEN_CTU_ID,
  input               [7:0]      I_INTRA_INTRA_TOKEN_CU_ID,
  input                          I_INTRA_INTRA_DONE,
  input                          I_CU_ADMIT_VALID,
  input               [7:0]      I_CU_ADMIT_EPOCH,
  input               [8:0]      I_CU_ADMIT_CTU_ID,
  input               [7:0]      I_CU_ADMIT_CU_ID,
  input               [15:0]     I_CU_ADMIT_TU_BASE,
  input               [6:0]      I_CU_ADMIT_X,
  input               [6:0]      I_CU_ADMIT_Y,
  input               [5:0]      I_CU_ADMIT_WIDTH,
  input               [5:0]      I_CU_ADMIT_HEIGHT,
  input               [7:0]      I_CU_ADMIT_VALID_WIDTH,
  input               [7:0]      I_CU_ADMIT_VALID_HEIGHT,
  input               [1:0]      I_CU_ADMIT_BUFFER_ID,
  input               [63:0]     I_CU_ADMIT_NODE_DATA,
  input                          I_DECISION_VALID,
  output logic                   O_DECISION_READY,
  input                          I_SELECTED_BRANCH,
  input               [2:0]      I_SELECTED_MTS_IDX,
  input                          I_MTS_SYNTAX_PRESENT,
  input               [16-1:0]   I_SELECTED_TU_ID,
  input               [1:0]      I_SELECTED_COMPONENT,
  input               [1:0]      I_SELECTED_WIDTH_SIZE,
  input               [1:0]      I_SELECTED_HEIGHT_SIZE,
  input               [6:0]      I_SELECTED_QP_PRIME,
  input               [1:0]      I_SELECTED_ROW_MODE,
  input               [1:0]      I_SELECTED_COLUMN_MODE,
  input                          I_SELECTED_DC_ONLY,
  input                          I_SELECTED_ZERO_OUT_OK,
  input                          I_SELECTED_ANY_NONZERO,
  input               [4*16-1:0] I_STORE_DATA,
  input                          I_STORE_DATA_VALID,
  output logic                   O_STORE_DATA_READY,
  input                          I_STORE_DATA_LAST,
  input                          I_STORE_TU_START,
  input                          I_STORE_TU_LAST,
  input               [16-1:0]   I_STORE_TU_ID,
  input               [1:0]      I_STORE_TU_WIDTH_SIZE,
  input               [1:0]      I_STORE_TU_HEIGHT_SIZE,
  input               [1:0]      I_STORE_ROW_TRANSFORM_MODE,
  input               [1:0]      I_STORE_COLUMN_TRANSFORM_MODE,
  input               [6:0]      I_STORE_QP_PRIME,
  input                          I_STORE_IS_IRAP,
  input                          I_STORE_CLIPPED_ANY,
  output logic                   O_SYNTAX_SAFE_VALID,
  output logic        [7:0]      O_SYNTAX_SAFE_EPOCH,
  output logic        [8:0]      O_SYNTAX_SAFE_CTU_ID,
  output logic        [7:0]      O_SYNTAX_SAFE_CU_ID,
  output logic        [15:0]     O_SYNTAX_SAFE_TU_ID,
  input                          I_SYNTAX_SAFE_READY,
  input                          I_RECON_COMMIT_DONE,
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_ABORT,
  input                          I_OPEN_VALID,
  output logic                   O_OPEN_READY,
  input               [8:0]      I_OPEN_CTU_ID,
  input               [7:0]      I_OPEN_EPOCH,
  input               [15:0]     I_OPEN_ORDER,
  input                          I_OPEN_IS_I,
  input                          I_CLOSE_VALID,
  output logic                   O_CLOSE_READY,
  input                          I_PARTITION_DONE,
  output logic                   O_ADMISSION_READY,
  output logic                   O_ERROR,
  output logic        [2:0]      O_BANK0_STATE,
  output logic        [2:0]      O_BANK1_STATE,
  output logic                   O_CTU_RETIRED,
  output logic        [15:0]     O_CTU_RETIRED_ID,
  output logic                   O_RECORD_VALID,
  input                          I_RECORD_READY,
  output logic        [1:0]      O_RECORD_CLASS,
  output logic        [255:0]    O_RECORD_DATA,
  output logic        [15:0]     O_RECORD_CTU_ID,
  output logic        [7:0]      O_RECORD_CU_ID,
  input                          I_PART_SE_VALID,
  output logic                   O_PART_SE_READY,
  input               [1:0]      I_PART_SE_ID,
  input                          I_PART_SE_VALUE,
  input               [1:0]      I_PART_SE_CTX_FAMILY,
  input                          I_PART_NODE_DONE_VALID,
  output logic                   O_PART_NODE_DONE_READY,
  input               [9-1:0]    I_PART_TOKEN_CTU_ID,
  input               [8-1:0]    I_PART_TOKEN_CU_ID,
  input               [4:0]      I_PART_TOKEN_X_UNIT,
  input               [4:0]      I_PART_TOKEN_Y_UNIT,
  input               [2:0]      I_PART_TOKEN_WIDTH_CODE,
  input               [2:0]      I_PART_TOKEN_HEIGHT_CODE,
  input               [2:0]      I_PART_TOKEN_QT_DEPTH,
  input               [2:0]      I_PART_TOKEN_MTT_DEPTH,
  input               [1:0]      I_PART_TOKEN_PART_IDX,
  input               [2:0]      I_PART_TOKEN_SPLIT_TYPE,
  input                          I_PART_TOKEN_IS_LEAF,
  output logic                   O_DBF_CU_VALID,
  output logic        [119:0]    O_DBF_CU_INFO,
  output logic        [127:0]    O_RECORD_TRANSFORM,
  input                          I_CABAC_SLICE_START_VALID,
  input               [15:0]     I_CABAC_SLICE_ID,
  input                          I_CABAC_SLICE_IS_I,
  input                          I_CABAC_INIT_SEL,
  input                          I_CABAC_PROFILE_VERIFIED,
  input               [2:0]      I_CABAC_NODE_MODE,
  input               [9:0]      I_CABAC_CU_PROFILE,
  input                          I_CABAC_BYTE_READY,
  output logic                   O_CABAC_SLICE_START_READY,
  output logic                   O_CABAC_SLICE_FINISHED,
  output logic                   O_CABAC_SLICE_INVALID,
  output logic        [15:0]     O_CABAC_SLICE_INVALID_ID,
  output logic                   O_CABAC_RESET_REQUIRED,
  output logic        [15:0]     O_CABAC_ERROR_CODE,
  output logic                   O_CABAC_BYTE_VALID,
  output logic        [7:0]      O_CABAC_BYTE_DATA,
  output logic                   O_CABAC_BYTE_LAST,
  output logic        [15:0]     O_CABAC_BYTE_SLICE_ID,
  output logic                   O_RECORD_IS_EVENT,
  output logic                   O_CABAC_NODE_QUERY_VALID,
  output logic        [63:0]     O_CABAC_NODE_QUERY_TOKEN,
  output logic        [15:0]     O_CABAC_NODE_QUERY_CTU_ID,
  output logic                   O_CABAC_CU_QUERY_VALID,
  output logic        [255:0]    O_CABAC_CU_QUERY_HEADER,
  output logic        [127:0]    O_CABAC_CU_QUERY_TRANSFORM,
  output logic                   O_CABAC_TRACE_BIN_ACCEPT,
  output logic                   O_CABAC_TRACE_BIN_VALUE,
  output logic        [1:0]      O_CABAC_TRACE_BIN_MODE,
  output logic        [8:0]      O_CABAC_TRACE_BIN_CTX,
  input                          I_SEMANTIC_INTRA_VALID,
  input               [44:0]     I_SEMANTIC_INTRA_DATA,
  input               [7:0]      I_SEMANTIC_INTRA_EPOCH,
  input               [8:0]      I_SEMANTIC_INTRA_CTU_ID,
  input               [7:0]      I_SEMANTIC_INTRA_CU_ID,
  input               [15:0]     I_SEMANTIC_INTRA_TU_ID,
  input               [5:0]      I_PART_TOKEN_NORMATIVE_MASK
);

  localparam logic [31:0] PARA_SYNTAX_LAYOUT_REVISION = 32'h42324601;
  logic          w_store_write_bank_valid;
  logic          w_store_write_bank_id;
  logic          w_store_read_ctu_valid;
  logic          w_store_read_ctu_bank_id;
  logic [15:0]   w_store_read_ctu_id;
  logic [15:0]   w_store_read_ctu_order;
  logic          w_store_read_retire_ready;
  logic          w_store_ctu_retired_bank_id;
  logic          w_store_error;
  logic          w_store_ctu_sealed;
  logic          w_store_ctu_sealed_bank_id;
  logic [15:0]   w_store_ctu_sealed_id;
  logic          w_store_tu_write_done;
  logic          w_store_read_path_drained;
  logic          w_open_ready, w_close_ready, w_read_ready, w_close_ok;
  logic          w_tu_commit, w_join_idle, w_join_error;
  logic          w_join_desc_valid;
  logic          w_join_desc_ready;
  logic [15:0]   w_join_desc_ctu_id;
  logic [15:0]   w_join_desc_cu_id;
  logic [15:0]   w_join_desc_tu_id;
  logic [11-1:0] w_join_desc_tu_sequence;
  logic [1:0]    w_join_desc_component;
  logic [6:0]    w_join_desc_tu_x;
  logic [6:0]    w_join_desc_tu_y;
  logic [1:0]    w_join_desc_width_size;
  logic [1:0]    w_join_desc_height_size;
  logic [1:0]    w_join_desc_row_mode;
  logic [1:0]    w_join_desc_column_mode;
  logic [2:0]    w_join_desc_mts_idx;
  logic          w_join_desc_mts_syntax_present;
  logic [6:0]    w_join_desc_qp_prime;
  logic          w_join_desc_any_nonzero;
  logic          w_join_desc_is_irap;
  logic          w_join_desc_clipped_any;
  logic          w_join_desc_dc_only;
  logic          w_join_desc_zero_out_ok;
  logic          w_join_data_valid;
  logic          w_join_data_ready;
  logic          r_error, r_open_pending, r_write_active, r_bank, r_cu_active;
  logic          r_order_seen;
  logic [7:0]    r_last_epoch;
  logic [15:0]   r_last_order;
  logic [8:0]    r_ctu;
  logic [7:0]    r_epoch, r_cu;
  logic [15:0]   r_base, r_order;
  logic          r_is_i;
  logic [6:0]    r_x,r_y;
  logic [5:0]    r_width,r_height;
  logic [1:0]    r_component;
  logic [10:0]   r_sequence, r_first_desc;
  logic [8:0]    r_admitted, r_retired, r_leaf_tokens;
  logic          r_mode_seen, r_inter, r_motion_seen, r_intra_done, r_recon_seen, r_safe_sent, r_metadata_committed;
  logic [2:0]    r_intra_count, r_cbf;
  logic [70:0]   r_motion;
  logic [63:0]   r_node_data;
  logic [7:0]    r_valid_w,r_valid_h;
  logic [38:0]   r_transform [0:2];
  logic [1:0]    r_bank_valid, r_bank_sealed;
  logic [8:0]    r_bank_ctu [0:1];
  logic [7:0]    r_bank_epoch [0:1];
  logic [15:0]   r_bank_order [0:1];
  logic [11:0]   r_token_count [0:1];
  logic [255:0]  r_cu_valid [0:1], r_leaf_seen [0:1];
  logic [63:0]   w_token;
  logic          w_part_fire,w_node_fire,w_safe,w_retire,w_commit_metadata,w_commit_candidate;
  logic [255:0]  w_header;
  logic          r_semantic_valid;
  logic [44:0]   r_semantic_data;
  logic [255:0]  r_semantic_map [0:1];
  logic          w_bridge_error,w_store_flush,w_metadata_bank;
  logic [11:0]   w_token_index;
  logic [7:0]    w_cu_index;
  logic          w_read_retire_valid;
  logic          w_metadata_owner_valid, w_meta_read_allowed, w_meta_write_allowed;
  logic [40:0]   w_metadata_tag, w_token_rsp_tag, w_cu_rsp_tag;
  logic          w_meta_idle, w_meta_error;
  logic          w_token_req_valid, w_token_req_ready, w_token_rsp_valid, w_token_rsp_ready;
  logic          w_cu_req_valid, w_cu_req_ready, w_cu_rsp_valid, w_cu_rsp_ready;
  logic [11:0]   w_token_rsp_index;
  logic [7:0]    w_cu_rsp_index;
  logic [63:0]   w_token_rsp_data;
  logic [438:0]  w_cu_rsp_data;
  logic          w_cu_rsp_intra_valid;
  logic          w_store_tu_load_valid,w_store_tu_load_ready,w_store_tu_context_valid;
  logic [10:0]   w_store_tu_desc_index;
  logic [159:0]  w_store_tu_descriptor;
  logic [15:0]   w_store_tu_id;
  logic [12:0]   w_store_tu_base_addr;
  logic [8:0]    w_store_tu_beat_count;
  logic          w_store_coeff_req_valid,w_store_coeff_req_ready,w_store_coeff_rsp_valid,w_store_coeff_rsp_ready;
  logic [8:0]    w_store_coeff_beat_offset,w_store_coeff_rsp_beat_offset;
  logic [63:0]   w_store_coeff_rsp_data;
  logic [15:0]   w_store_coeff_rsp_tu_id;
  logic          w_store_coeff_rsp_bank_id,w_store_read_bank_valid,w_store_read_bank_id,w_store_busy;

  assign O_ERROR                        = r_error || w_join_error || w_store_error || w_bridge_error || w_meta_error || I_ABORT;
  assign O_OPEN_READY                   = w_open_ready && !r_open_pending && !r_write_active && !O_ERROR;
  assign O_ADMISSION_READY              = r_write_active && !r_cu_active && !O_ERROR && r_admitted<9'd256;
  assign O_PART_SE_READY                = r_write_active && r_token_count[r_bank]<12'd2555 && !O_ERROR;
  assign O_CABAC_NODE_QUERY_VALID       = I_PART_NODE_DONE_VALID && O_PART_SE_READY && !I_PART_SE_VALID;
  assign O_PART_NODE_DONE_READY         = O_PART_SE_READY && !I_PART_SE_VALID && I_CABAC_NODE_MODE[0];
  assign O_CABAC_NODE_QUERY_CTU_ID      = {7'd0,I_PART_TOKEN_CTU_ID};
  assign O_CABAC_NODE_QUERY_TOKEN       = {15'd0,1'b1,I_PART_TOKEN_NORMATIVE_MASK,1'b1,
    I_PART_TOKEN_IS_LEAF,I_PART_TOKEN_CU_ID,I_PART_TOKEN_X_UNIT,I_PART_TOKEN_Y_UNIT,
    I_PART_TOKEN_WIDTH_CODE,I_PART_TOKEN_HEIGHT_CODE,I_PART_TOKEN_QT_DEPTH,
    I_PART_TOKEN_MTT_DEPTH,I_PART_TOKEN_PART_IDX,I_PART_TOKEN_SPLIT_TYPE,5'd0};
  assign w_part_fire                    = I_PART_SE_VALID && O_PART_SE_READY;
  assign w_node_fire                    = I_PART_NODE_DONE_VALID && O_PART_NODE_DONE_READY;
  assign O_INTER_MOTION_READY           = r_cu_active && !r_motion_seen && !O_ERROR;
  assign O_INTRA_INTRA_SE_READY         = r_cu_active && !r_intra_done && r_intra_count<5 && !O_ERROR;
  assign O_INTRA_INTRA_CU_SE_DONE_READY = r_cu_active && !r_intra_done && !I_INTRA_INTRA_SE_VALID && !O_ERROR;
  assign w_commit_candidate             = r_cu_active && r_mode_seen && r_component==3 && r_recon_seen &&
    (r_inter?r_motion_seen:r_intra_done) && (r_is_i || r_motion_seen) && !r_metadata_committed && !O_ERROR;
  assign O_CABAC_CU_QUERY_VALID         = w_commit_candidate && (r_inter || r_semantic_valid);
  assign O_CABAC_CU_QUERY_HEADER        = w_header;
  assign O_CABAC_CU_QUERY_TRANSFORM     = {11'd0,r_transform[2],r_transform[1],r_transform[0]};
  assign w_commit_metadata              = O_CABAC_CU_QUERY_VALID && I_CABAC_CU_PROFILE[0];
  // Durable CU metadata tap: one pulse, no dependency on entropy replay.
  assign O_DBF_CU_VALID                 = w_commit_metadata;
  assign O_DBF_CU_INFO                  = {r_ctu,r_cu,r_x,r_y,r_width,r_height,r_valid_w,r_valid_h,
    r_inter,r_cbf,r_motion[35:0],r_transform[0][14:8],r_transform[1][14:8],r_transform[2][14:8]};
  assign w_safe                         = r_cu_active && r_metadata_committed && !r_safe_sent && !O_ERROR;
  assign O_SYNTAX_SAFE_VALID            = w_safe;
  assign O_SYNTAX_SAFE_EPOCH            = r_epoch;
  assign O_SYNTAX_SAFE_CTU_ID           = r_ctu;
  assign O_SYNTAX_SAFE_CU_ID            = r_cu;
  assign O_SYNTAX_SAFE_TU_ID            = r_base;
  assign O_CU_RETIRE_READY              = r_cu_active && r_safe_sent && !O_ERROR;
  assign w_retire                       = I_CU_RETIRE_VALID && O_CU_RETIRE_READY;
  assign w_close_ok                     = r_write_active && !r_cu_active && I_PARTITION_DONE && w_join_idle &&
    r_admitted!=0 && r_admitted==r_retired && r_admitted==r_leaf_tokens &&
    r_sequence==({2'd0,r_admitted}*11'd3) && r_cu_valid[r_bank]==r_leaf_seen[r_bank] && !O_ERROR;
  assign O_CLOSE_READY                  = w_close_ready && w_close_ok;
  // Existing 64-bit bank layout extended in its reserved bits. Mask is the
  // interpreter's registered token mask, not the encoder search mask.
  assign w_token                        = w_node_fire ? {12'd0,I_CABAC_NODE_MODE,1'b1,I_PART_TOKEN_NORMATIVE_MASK,
    1'b1,I_PART_TOKEN_IS_LEAF,I_PART_TOKEN_CU_ID,I_PART_TOKEN_X_UNIT,
    I_PART_TOKEN_Y_UNIT,I_PART_TOKEN_WIDTH_CODE,I_PART_TOKEN_HEIGHT_CODE,I_PART_TOKEN_QT_DEPTH,
    I_PART_TOKEN_MTT_DEPTH,I_PART_TOKEN_PART_IDX,I_PART_TOKEN_SPLIT_TYPE,5'd0} : 64'd0;
  // Semantic CU header, NOT CABAC syntax. Geometry/owner + final motion and CBF.
  assign w_header                       = {r_node_data,r_motion,r_base,r_first_desc,r_epoch,r_ctu,r_cu,r_x,r_y,
    r_width,r_height,r_valid_w,r_valid_h,r_is_i,r_inter,r_cbf,r_intra_count,19'd0};
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_error              <= '0;
      r_semantic_valid     <= 0;
      r_semantic_data      <= 0;
      r_order_seen         <= '0;
      r_last_epoch         <= '0;
      r_last_order         <= '0;
      r_open_pending       <= '0;
      r_write_active       <= '0;
      r_bank               <= '0;
      r_cu_active          <= '0;
      r_ctu                <= '0;
      r_epoch              <= '0;
      r_order              <= '0;
      r_is_i               <= '0;
      r_cu                 <= '0;
      r_base               <= '0;
      r_x                  <= '0;
      r_y                  <= '0;
      r_width              <= '0;
      r_height             <= '0;
      r_component          <= '0;
      r_sequence           <= '0;
      r_first_desc         <= '0;
      r_admitted           <= '0;
      r_retired            <= '0;
      r_leaf_tokens        <= '0;
      r_mode_seen          <= '0;
      r_inter              <= '0;
      r_motion_seen        <= '0;
      r_intra_done         <= '0;
      r_recon_seen         <= '0;
      r_safe_sent          <= '0;
      r_metadata_committed <= '0;
      r_intra_count        <= '0;
      r_cbf                <= '0;
      r_motion             <= '0;
      r_node_data          <= '0;
      r_valid_w            <= '0;
      r_valid_h            <= '0;
      r_bank_valid         <= '0;
      r_bank_sealed        <= '0;
      for (integer b=0;b<2;b=b+1) begin
        r_token_count[b]  <= '0;
        r_cu_valid[b]     <= '0;
        r_semantic_map[b] <= '0;
        r_leaf_seen[b]    <= '0;
        r_bank_ctu[b]     <= '0;
        r_bank_epoch[b]   <= '0;
        r_bank_order[b]   <= '0;
      end
      for(integer c=0;c<3;c=c+1) r_transform[c]<='0;
    end
    else if (I_ABORT || w_store_flush) begin
      r_semantic_valid  <= 0;
      r_semantic_map[0] <= '0;
      r_semantic_map[1] <= '0;
      r_error           <= 1'b1;
      r_bank_valid      <= '0;
      r_bank_sealed     <= '0;
    end
    else if (!O_ERROR) begin
      if (I_OPEN_VALID && O_OPEN_READY) begin
        if (r_order_seen && I_OPEN_EPOCH==r_last_epoch &&
            (r_last_order==16'hffff || I_OPEN_ORDER!=r_last_order+1'b1)) r_error <= 1'b1;
        r_order_seen   <= 1'b1;
        r_last_epoch   <= I_OPEN_EPOCH;
        r_last_order   <= I_OPEN_ORDER;
        r_open_pending <= 1'b1;
        r_ctu          <= I_OPEN_CTU_ID;
        r_epoch        <= I_OPEN_EPOCH;
        r_order        <= I_OPEN_ORDER;
        r_is_i         <= I_OPEN_IS_I;
      end
      if (r_open_pending && w_store_write_bank_valid) begin
        if (r_bank_valid[w_store_write_bank_id]) r_error <= 1'b1;
        r_open_pending                        <= '0;
        r_write_active                        <= 1'b1;
        r_bank                                <= w_store_write_bank_id;
        r_bank_valid[w_store_write_bank_id]   <= 1'b1;
        r_bank_sealed[w_store_write_bank_id]  <= '0;
        r_bank_ctu[w_store_write_bank_id]     <= r_ctu;
        r_bank_epoch[w_store_write_bank_id]   <= r_epoch;
        r_bank_order[w_store_write_bank_id]   <= r_order;
        r_token_count[w_store_write_bank_id]  <= '0;
        r_cu_valid[w_store_write_bank_id]     <= '0;
        r_semantic_map[w_store_write_bank_id] <= '0;
        r_leaf_seen[w_store_write_bank_id]    <= '0;
        r_admitted                            <= '0;
        r_retired                             <= '0;
        r_leaf_tokens                         <= '0;
        r_sequence                            <= '0;
      end
      if (w_node_fire) begin
        if (I_PART_TOKEN_CTU_ID!=r_ctu) r_error <= 1'b1;
        r_token_count[r_bank] <= r_token_count[r_bank]+1'b1;
        if (w_node_fire && I_PART_TOKEN_IS_LEAF) begin
          if (r_leaf_seen[r_bank][I_PART_TOKEN_CU_ID]) r_error <= 1'b1;
          r_leaf_seen[r_bank][I_PART_TOKEN_CU_ID] <= 1'b1;
          r_leaf_tokens                           <= r_leaf_tokens+1'b1;
        end
      end
      if (I_CU_ADMIT_VALID) begin
        if (!O_ADMISSION_READY || I_CU_ADMIT_CTU_ID!=r_ctu || I_CU_ADMIT_EPOCH!=r_epoch || r_cu_valid[r_bank][I_CU_ADMIT_CU_ID]) r_error <= 1'b1;
        r_cu_active          <= 1'b1;
        r_semantic_valid     <= 1'b0;
        r_cu                 <= I_CU_ADMIT_CU_ID;
        r_base               <= I_CU_ADMIT_TU_BASE;
        r_x                  <= I_CU_ADMIT_X;
        r_y                  <= I_CU_ADMIT_Y;
        r_width              <= I_CU_ADMIT_WIDTH;
        r_height             <= I_CU_ADMIT_HEIGHT;
        r_valid_w            <= I_CU_ADMIT_VALID_WIDTH;
        r_valid_h            <= I_CU_ADMIT_VALID_HEIGHT;
        r_node_data          <= I_CU_ADMIT_NODE_DATA;
        r_admitted           <= r_admitted+1'b1;
        r_component          <= '0;
        r_first_desc         <= r_sequence;
        r_mode_seen          <= '0;
        r_inter              <= '0;
        r_motion_seen        <= '0;
        r_intra_done         <= '0;
        r_recon_seen         <= '0;
        r_safe_sent          <= '0;
        r_metadata_committed <= '0;
        r_intra_count        <= '0;
        r_cbf                <= '0;
        r_motion             <= '0;
      end
      if (r_cu_active && I_MODE_LOCKED) begin
        if (r_mode_seen && r_inter!=I_FINAL_IS_INTER) r_error <= 1'b1;
        r_mode_seen <= 1'b1;
        r_inter     <= I_FINAL_IS_INTER;
      end
      if (I_INTER_MOTION_VALID && O_INTER_MOTION_READY) begin
        if (I_INTER_MOTION_CU_ID!={8'd0,r_cu}) r_error <= 1'b1;
        r_motion_seen <= 1'b1;
        if (r_inter) r_motion <= {I_INTER_MOTION_MVP_FLAG,I_INTER_MOTION_MVD_X,I_INTER_MOTION_MVD_Y,I_INTER_MOTION_MV_X,I_INTER_MOTION_MV_Y};
      end
      if (I_INTRA_INTRA_SE_VALID && O_INTRA_INTRA_SE_READY) begin
        if (I_INTRA_INTRA_TOKEN_CTU_ID!=r_ctu || I_INTRA_INTRA_TOKEN_CU_ID!=r_cu || r_inter) r_error <= 1'b1;
        r_intra_count <= r_intra_count+1'b1;
      end
      if (I_INTRA_INTRA_CU_SE_DONE_VALID && O_INTRA_INTRA_CU_SE_DONE_READY) begin
        if (I_INTRA_INTRA_TOKEN_CTU_ID!=r_ctu || I_INTRA_INTRA_TOKEN_CU_ID!=r_cu || r_inter || r_intra_count==0) r_error <= 1'b1;
        r_intra_done <= 1'b1;
      end
      if (r_cu_active && I_RECON_COMMIT_DONE) r_recon_seen <= 1'b1;
      if (w_tu_commit) begin
        if (!r_cu_active || r_component>2) r_error <= 1'b1;
        else begin
          r_cbf[r_component]       <= w_join_desc_any_nonzero;
          r_transform[r_component] <= {20'd0,w_join_desc_mts_idx,w_join_desc_mts_syntax_present,
            w_join_desc_qp_prime,w_join_desc_row_mode,w_join_desc_column_mode,w_join_desc_dc_only,
            w_join_desc_zero_out_ok,w_join_desc_clipped_any,w_join_desc_is_irap};
          r_component              <= r_component+1'b1;
          r_sequence               <= r_sequence+1'b1;
        end
      end
      if (I_SEMANTIC_INTRA_VALID) begin
        if (!r_cu_active || r_semantic_valid || r_inter ||
            I_SEMANTIC_INTRA_EPOCH != r_epoch || I_SEMANTIC_INTRA_CTU_ID != r_ctu ||
            I_SEMANTIC_INTRA_CU_ID != r_cu || I_SEMANTIC_INTRA_TU_ID != r_base)
          r_error <= 1'b1;
        else begin
          r_semantic_valid <= 1'b1;
          r_semantic_data  <= I_SEMANTIC_INTRA_DATA;
        end
      end
      if (w_commit_metadata) begin
        r_semantic_map[r_bank][r_cu] <= !r_inter && r_semantic_valid;
        r_metadata_committed         <= 1'b1;
        r_cu_valid[r_bank][r_cu]     <= 1'b1;
      end
      if (w_safe && I_SYNTAX_SAFE_READY) r_safe_sent <= 1'b1;
      if (w_retire) begin
        r_cu_active <= 1'b0;
        r_retired   <= r_retired + 1'b1;
      end
      if (I_CLOSE_VALID && O_CLOSE_READY) r_write_active <= '0;
      if (I_CLOSE_VALID && r_write_active && I_PARTITION_DONE && !r_cu_active &&
          r_admitted==r_leaf_tokens && r_admitted==r_retired && !w_close_ok) r_error <= 1'b1;
      if (w_store_ctu_sealed) begin
        if (!r_bank_valid[w_store_ctu_sealed_bank_id] || {7'd0,r_bank_ctu[w_store_ctu_sealed_bank_id]}!=w_store_ctu_sealed_id) r_error <= 1'b1;
        r_bank_sealed[w_store_ctu_sealed_bank_id] <= 1'b1;
      end
      if (O_CTU_RETIRED) begin
        r_bank_valid[w_store_ctu_retired_bank_id]  <= '0;
        r_bank_sealed[w_store_ctu_retired_bank_id] <= '0;
      end

    end
  end
  // The existing store lifecycle is authoritative. The tag was latched by
  // the bridge at acquire, and the live bank state must still authorize it.
  assign w_meta_read_allowed = w_metadata_owner_valid && w_store_read_bank_valid &&
    w_metadata_tag == {w_store_read_bank_id,7'd0,r_bank_ctu[w_store_read_bank_id],
                      r_bank_order[w_store_read_bank_id],r_bank_epoch[w_store_read_bank_id]} &&
    r_bank_valid[w_store_read_bank_id] && r_bank_sealed[w_store_read_bank_id] &&
    (!r_write_active || r_bank != w_store_read_bank_id);
  assign w_meta_write_allowed = r_write_active && w_store_write_bank_valid &&
    r_bank == w_store_write_bank_id && r_bank_valid[r_bank] && !r_bank_sealed[r_bank] &&
    (!w_store_read_bank_valid || r_bank != w_store_read_bank_id);

  SYNTAX_METADATA_RAM U_METADATA_RAM (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_FLUSH                (I_ABORT || w_store_flush),
    .I_WRITE_BANK           (r_bank),
    .I_WRITE_ALLOWED        (w_meta_write_allowed),
    .I_TOKEN_WR_VALID       (w_node_fire),
    .I_TOKEN_WR_INDEX       (r_token_count[r_bank]),
    .I_TOKEN_WR_DATA        (w_token),
    .I_CU_WR_VALID          (w_commit_metadata),
    .I_CU_WR_INDEX          (r_cu),
    .I_CU_WR_DATA           ({w_header,11'd0,r_transform[2],r_transform[1],r_transform[0],
                              r_semantic_data,I_CABAC_CU_PROFILE}),
    .I_READ_TAG             (w_metadata_tag),
    .I_READ_ALLOWED         (w_meta_read_allowed),
    .I_TOKEN_LIMIT          (r_token_count[w_store_read_bank_id]),
    .I_CU_PRESENT           (r_cu_valid[w_store_read_bank_id][w_cu_index]),
    .I_CU_INTRA_PRESENT     (r_semantic_map[w_store_read_bank_id][w_cu_index]),
    .I_TOKEN_REQ_VALID      (w_token_req_valid),
    .O_TOKEN_REQ_READY      (w_token_req_ready),
    .I_TOKEN_REQ_INDEX      (w_token_index),
    .O_TOKEN_RSP_VALID      (w_token_rsp_valid),
    .I_TOKEN_RSP_READY      (w_token_rsp_ready),
    .O_TOKEN_RSP_INDEX      (w_token_rsp_index),
    .O_TOKEN_RSP_TAG        (w_token_rsp_tag),
    .O_TOKEN_RSP_DATA       (w_token_rsp_data),
    .I_CU_REQ_VALID         (w_cu_req_valid),
    .O_CU_REQ_READY         (w_cu_req_ready),
    .I_CU_REQ_INDEX         (w_cu_index),
    .O_CU_RSP_VALID         (w_cu_rsp_valid),
    .I_CU_RSP_READY         (w_cu_rsp_ready),
    .O_CU_RSP_INDEX         (w_cu_rsp_index),
    .O_CU_RSP_TAG           (w_cu_rsp_tag),
    .O_CU_RSP_DATA          (w_cu_rsp_data),
    .O_CU_RSP_INTRA_VALID   (w_cu_rsp_intra_valid),
    .O_IDLE                 (w_meta_idle),
    .O_ERROR                (w_meta_error)
  );

  TU_DESCRIPTOR_JOIN u_join (
    .I_DECISION_VALID              (I_DECISION_VALID),
    .O_DECISION_READY              (O_DECISION_READY),
    .I_SELECTED_BRANCH             (I_SELECTED_BRANCH),
    .I_SELECTED_MTS_IDX            (I_SELECTED_MTS_IDX),
    .I_MTS_SYNTAX_PRESENT          (I_MTS_SYNTAX_PRESENT),
    .I_SELECTED_TU_ID              (I_SELECTED_TU_ID),
    .I_SELECTED_COMPONENT          (I_SELECTED_COMPONENT),
    .I_SELECTED_WIDTH_SIZE         (I_SELECTED_WIDTH_SIZE),
    .I_SELECTED_HEIGHT_SIZE        (I_SELECTED_HEIGHT_SIZE),
    .I_SELECTED_QP_PRIME           (I_SELECTED_QP_PRIME),
    .I_SELECTED_ROW_MODE           (I_SELECTED_ROW_MODE),
    .I_SELECTED_COLUMN_MODE        (I_SELECTED_COLUMN_MODE),
    .I_SELECTED_DC_ONLY            (I_SELECTED_DC_ONLY),
    .I_SELECTED_ZERO_OUT_OK        (I_SELECTED_ZERO_OUT_OK),
    .I_SELECTED_ANY_NONZERO        (I_SELECTED_ANY_NONZERO),
    .I_STORE_DATA                  (I_STORE_DATA),
    .I_STORE_DATA_VALID            (I_STORE_DATA_VALID),
    .O_STORE_DATA_READY            (O_STORE_DATA_READY),
    .I_STORE_DATA_LAST             (I_STORE_DATA_LAST),
    .I_STORE_TU_START              (I_STORE_TU_START),
    .I_STORE_TU_LAST               (I_STORE_TU_LAST),
    .I_STORE_TU_ID                 (I_STORE_TU_ID),
    .I_STORE_TU_WIDTH_SIZE         (I_STORE_TU_WIDTH_SIZE),
    .I_STORE_TU_HEIGHT_SIZE        (I_STORE_TU_HEIGHT_SIZE),
    .I_STORE_ROW_TRANSFORM_MODE    (I_STORE_ROW_TRANSFORM_MODE),
    .I_STORE_COLUMN_TRANSFORM_MODE (I_STORE_COLUMN_TRANSFORM_MODE),
    .I_STORE_QP_PRIME              (I_STORE_QP_PRIME),
    .I_STORE_IS_IRAP               (I_STORE_IS_IRAP),
    .I_STORE_CLIPPED_ANY           (I_STORE_CLIPPED_ANY),
    .I_CLK                         (I_CLK),
    .I_RESETN                      (I_RESETN),
    .I_ABORT                       (I_ABORT || w_store_flush),
    .I_OWNER_VALID                 (r_cu_active),
    .I_OWNER_CTU                   (r_ctu),
    .I_OWNER_CU                    (r_cu),
    .I_OWNER_BASE                  (r_base),
    .I_OWNER_X                     (r_x),
    .I_OWNER_Y                     (r_y),
    .I_OWNER_WIDTH                 (r_width),
    .I_OWNER_HEIGHT                (r_height),
    .I_COMPONENT_EXPECTED          (r_component),
    .I_SEQUENCE                    (r_sequence),
    .I_WRITE_DONE                  (w_store_tu_write_done),
    .O_COMMIT                      (w_tu_commit),
    .O_IDLE                        (w_join_idle),
    .O_ERROR                       (w_join_error),
    .O_DESC_VALID                  (w_join_desc_valid),
    .I_DESC_READY                  (w_join_desc_ready),
    .O_DESC_CTU_ID                 (w_join_desc_ctu_id),
    .O_DESC_CU_ID                  (w_join_desc_cu_id),
    .O_DESC_TU_ID                  (w_join_desc_tu_id),
    .O_DESC_TU_SEQUENCE            (w_join_desc_tu_sequence),
    .O_DESC_COMPONENT              (w_join_desc_component),
    .O_DESC_TU_X                   (w_join_desc_tu_x),
    .O_DESC_TU_Y                   (w_join_desc_tu_y),
    .O_DESC_WIDTH_SIZE             (w_join_desc_width_size),
    .O_DESC_HEIGHT_SIZE            (w_join_desc_height_size),
    .O_DESC_ROW_MODE               (w_join_desc_row_mode),
    .O_DESC_COLUMN_MODE            (w_join_desc_column_mode),
    .O_DESC_MTS_IDX                (w_join_desc_mts_idx),
    .O_DESC_MTS_SYNTAX_PRESENT     (w_join_desc_mts_syntax_present),
    .O_DESC_QP_PRIME               (w_join_desc_qp_prime),
    .O_DESC_ANY_NONZERO            (w_join_desc_any_nonzero),
    .O_DESC_IS_IRAP                (w_join_desc_is_irap),
    .O_DESC_CLIPPED_ANY            (w_join_desc_clipped_any),
    .O_DESC_DC_ONLY                (w_join_desc_dc_only),
    .O_DESC_ZERO_OUT_OK            (w_join_desc_zero_out_ok),
    .I_DATA_READY                  (w_join_data_ready),
    .O_DATA_VALID                  (w_join_data_valid)
  );
  TQ_COEFFICIENT_STORE u_store (
    .I_CLK                     (I_CLK),
    .I_RESETN                  (I_RESETN),
    .I_GLOBAL_FLUSH            (I_ABORT || w_store_flush),
    .I_CTU_ABORT_VALID         (1'b0),
    .O_CTU_ABORT_READY         (),
    .I_CTU_ABORT_ID            (16'd0),
    .O_CTU_ABORT_DONE          (),
    .O_CTU_ABORT_BANK_ID       (),
    .O_CTU_ABORT_ID            (),
    .I_CTU_OPEN_VALID          (I_OPEN_VALID && !r_open_pending && !r_write_active && !O_ERROR),
    .O_CTU_OPEN_READY          (w_open_ready),
    .I_CTU_ID                  ({7'd0,I_OPEN_CTU_ID}),
    .I_CTU_ORDER               (I_OPEN_ORDER),
    .I_CTU_CLOSE_VALID         (I_CLOSE_VALID && w_close_ok),
    .O_CTU_CLOSE_READY         (w_close_ready),
    .I_CTU_CLOSE_ID            ({7'd0,r_ctu}),
    .I_CTU_EXPECTED_TU_COUNT   (r_sequence),
    .O_CTU_SEALED              (w_store_ctu_sealed),
    .O_CTU_SEALED_BANK_ID      (w_store_ctu_sealed_bank_id),
    .O_CTU_SEALED_ID           (w_store_ctu_sealed_id),
    .I_DESC_VALID              (w_join_desc_valid),
    .O_DESC_READY              (w_join_desc_ready),
    .I_DESC_CTU_ID             (w_join_desc_ctu_id),
    .I_DESC_CU_ID              (w_join_desc_cu_id),
    .I_DESC_TU_ID              (w_join_desc_tu_id),
    .I_DESC_TU_SEQUENCE        (w_join_desc_tu_sequence),
    .I_DESC_COMPONENT          (w_join_desc_component),
    .I_DESC_TU_X               (w_join_desc_tu_x),
    .I_DESC_TU_Y               (w_join_desc_tu_y),
    .I_DESC_WIDTH_SIZE         (w_join_desc_width_size),
    .I_DESC_HEIGHT_SIZE        (w_join_desc_height_size),
    .I_DESC_ROW_MODE           (w_join_desc_row_mode),
    .I_DESC_COLUMN_MODE        (w_join_desc_column_mode),
    .I_DESC_MTS_IDX            (w_join_desc_mts_idx),
    .I_DESC_MTS_SYNTAX_PRESENT (w_join_desc_mts_syntax_present),
    .I_DESC_QP_PRIME           (w_join_desc_qp_prime),
    .I_DESC_ANY_NONZERO        (w_join_desc_any_nonzero),
    .I_DESC_IS_IRAP            (w_join_desc_is_irap),
    .I_DESC_CLIPPED_ANY        (w_join_desc_clipped_any),
    .I_DESC_DC_ONLY            (w_join_desc_dc_only),
    .I_DESC_ZERO_OUT_OK        (w_join_desc_zero_out_ok),
    .I_DATA                    (I_STORE_DATA),
    .I_DATA_VALID              (w_join_data_valid),
    .O_DATA_READY              (w_join_data_ready),
    .I_DATA_LAST               (I_STORE_DATA_LAST),
    .I_TU_START                (I_STORE_TU_START),
    .I_TU_LAST                 (I_STORE_TU_LAST),
    .I_TU_ID                   (I_STORE_TU_ID),
    .I_TU_WIDTH_SIZE           (I_STORE_TU_WIDTH_SIZE),
    .I_TU_HEIGHT_SIZE          (I_STORE_TU_HEIGHT_SIZE),
    .I_ROW_TRANSFORM_MODE      (I_STORE_ROW_TRANSFORM_MODE),
    .I_COLUMN_TRANSFORM_MODE   (I_STORE_COLUMN_TRANSFORM_MODE),
    .I_QP_PRIME                (I_STORE_QP_PRIME),
    .I_IS_IRAP                 (I_STORE_IS_IRAP),
    .I_CLIPPED_ANY             (I_STORE_CLIPPED_ANY),
    .O_TU_WRITE_DONE           (w_store_tu_write_done),
    .O_READ_CTU_VALID          (w_store_read_ctu_valid),
    .I_READ_CTU_READY          (w_read_ready),
    .O_READ_CTU_BANK_ID        (w_store_read_ctu_bank_id),
    .O_READ_CTU_ID             (w_store_read_ctu_id),
    .O_READ_CTU_ORDER          (w_store_read_ctu_order),
    .I_READ_RETIRE_VALID       (w_read_retire_valid),
    .O_READ_RETIRE_READY       (w_store_read_retire_ready),
    .O_CTU_RETIRED             (O_CTU_RETIRED),
    .O_CTU_RETIRED_BANK_ID     (w_store_ctu_retired_bank_id),
    .O_CTU_RETIRED_ID          (O_CTU_RETIRED_ID),
    .I_TU_LOAD_VALID           (w_store_tu_load_valid),
    .O_TU_LOAD_READY           (w_store_tu_load_ready),
    .I_TU_DESC_INDEX           (w_store_tu_desc_index),
    .O_TU_CONTEXT_VALID        (w_store_tu_context_valid),
    .O_TU_DESCRIPTOR           (w_store_tu_descriptor),
    .O_TU_ID                   (w_store_tu_id),
    .O_TU_BASE_ADDR            (w_store_tu_base_addr),
    .O_TU_BEAT_COUNT           (w_store_tu_beat_count),
    .I_COEFF_REQ_VALID         (w_store_coeff_req_valid),
    .O_COEFF_REQ_READY         (w_store_coeff_req_ready),
    .I_COEFF_BEAT_OFFSET       (w_store_coeff_beat_offset),
    .O_COEFF_RSP_VALID         (w_store_coeff_rsp_valid),
    .I_COEFF_RSP_READY         (w_store_coeff_rsp_ready),
    .O_COEFF_RSP_DATA          (w_store_coeff_rsp_data),
    .O_COEFF_RSP_TU_ID         (w_store_coeff_rsp_tu_id),
    .O_COEFF_RSP_BEAT_OFFSET   (w_store_coeff_rsp_beat_offset),
    .O_COEFF_RSP_BANK_ID       (w_store_coeff_rsp_bank_id),
    .O_BANK0_STATE             (O_BANK0_STATE),
    .O_BANK1_STATE             (O_BANK1_STATE),
    .O_WRITE_BANK_VALID        (w_store_write_bank_valid),
    .O_WRITE_BANK_ID           (w_store_write_bank_id),
    .O_READ_BANK_VALID         (w_store_read_bank_valid),
    .O_READ_BANK_ID            (w_store_read_bank_id),
    .O_READ_PATH_DRAINED       (w_store_read_path_drained),
    .O_BANK0_COMMITTED_COUNT   (),
    .O_BANK1_COMMITTED_COUNT   (),
    .O_BUSY                    (w_store_busy),
    .O_ERROR                   (w_store_error),
    .O_ERROR_SOURCE            (),
    .O_ERROR_CODE              ()
  );
  CABAC_ENCODER_BRIDGE #(
    .PARA_QP_Y_PRIME  (PARA_QP_Y_PRIME),
    .PARA_QP_CB_PRIME (PARA_QP_CB_PRIME),
    .PARA_QP_CR_PRIME (PARA_QP_CR_PRIME)
  ) U_CABAC_BRIDGE (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_ABORT                     (I_ABORT || r_error || w_join_error),
    .I_SLICE_START_VALID         (I_CABAC_SLICE_START_VALID),
    .I_SLICE_IS_I                (I_CABAC_SLICE_IS_I),
    .I_CABAC_INIT_SEL            (I_CABAC_INIT_SEL),
    .I_PROFILE_VERIFIED          (I_CABAC_PROFILE_VERIFIED),
    .I_BYTE_READY                (I_CABAC_BYTE_READY),
    .I_METADATA_READY            (r_bank_sealed[w_metadata_bank]),
    .I_SLICE_ID                  (I_CABAC_SLICE_ID),
    .I_METADATA_CTU_ID           ({7'd0,r_bank_ctu[w_metadata_bank]}),
    .I_METADATA_CTU_ORDER        (r_bank_order[w_metadata_bank]),
    .I_TOKEN_COUNT               (r_token_count[w_metadata_bank]),
    .I_METADATA_EPOCH            (r_bank_epoch[w_metadata_bank]),
    .I_METADATA_RAM_IDLE         (w_meta_idle),
    .I_METADATA_RAM_ERROR        (w_meta_error),
    .O_METADATA_OWNER_VALID      (w_metadata_owner_valid),
    .O_METADATA_READ_TAG         (w_metadata_tag),
    .O_TOKEN_REQ_VALID           (w_token_req_valid),
    .I_TOKEN_REQ_READY           (w_token_req_ready),
    .I_TOKEN_RSP_VALID           (w_token_rsp_valid),
    .O_TOKEN_RSP_READY           (w_token_rsp_ready),
    .I_TOKEN_RSP_INDEX           (w_token_rsp_index),
    .I_TOKEN_RSP_TAG             (w_token_rsp_tag),
    .I_TOKEN_RSP_DATA            (w_token_rsp_data),
    .O_CU_REQ_VALID              (w_cu_req_valid),
    .I_CU_REQ_READY              (w_cu_req_ready),
    .I_CU_RSP_VALID              (w_cu_rsp_valid),
    .O_CU_RSP_READY              (w_cu_rsp_ready),
    .I_CU_RSP_INDEX              (w_cu_rsp_index),
    .I_CU_RSP_TAG                (w_cu_rsp_tag),
    .I_CU_RSP_DATA               (w_cu_rsp_data),
    .I_CU_RSP_INTRA_VALID        (w_cu_rsp_intra_valid),
    .O_SLICE_START_READY         (O_CABAC_SLICE_START_READY),
    .O_SLICE_FINISHED            (O_CABAC_SLICE_FINISHED),
    .O_SLICE_INVALID             (O_CABAC_SLICE_INVALID),
    .O_SLICE_INVALID_ID          (O_CABAC_SLICE_INVALID_ID),
    .O_RESET_REQUIRED            (O_CABAC_RESET_REQUIRED),
    .O_ERROR                     (w_bridge_error),
    .O_ERROR_CODE                (O_CABAC_ERROR_CODE),
    .O_STORE_FLUSH               (w_store_flush),
    .O_BYTE_VALID                (O_CABAC_BYTE_VALID),
    .O_BYTE_DATA                 (O_CABAC_BYTE_DATA),
    .O_BYTE_LAST                 (O_CABAC_BYTE_LAST),
    .O_BYTE_SLICE_ID             (O_CABAC_BYTE_SLICE_ID),
    .O_METADATA_BANK             (w_metadata_bank),
    .O_TOKEN_INDEX               (w_token_index),
    .O_CU_INDEX                  (w_cu_index),
    .O_RECORD_VALID              (O_RECORD_VALID),
    .O_RECORD_IS_EVENT           (O_RECORD_IS_EVENT),
    .O_RECORD_CLASS              (O_RECORD_CLASS),
    .O_RECORD_DATA               (O_RECORD_DATA),
    .O_RECORD_CTU_ID             (O_RECORD_CTU_ID),
    .O_RECORD_CU_ID              (O_RECORD_CU_ID),
    .O_RECORD_TRANSFORM          (O_RECORD_TRANSFORM),
    .O_TRACE_BIN_ACCEPT          (O_CABAC_TRACE_BIN_ACCEPT),
    .O_TRACE_BIN_VALUE           (O_CABAC_TRACE_BIN_VALUE),
    .O_TRACE_BIN_MODE            (O_CABAC_TRACE_BIN_MODE),
    .O_TRACE_BIN_CTX             (O_CABAC_TRACE_BIN_CTX),
    .O_NEXT_ORDINAL              (),
    .O_TU_LOAD_VALID             (w_store_tu_load_valid),
    .I_TU_LOAD_READY             (w_store_tu_load_ready),
    .O_TU_DESC_INDEX             (w_store_tu_desc_index),
    .I_TU_CONTEXT_VALID          (w_store_tu_context_valid),
    .I_TU_DESCRIPTOR             (w_store_tu_descriptor),
    .I_TU_ID                     (w_store_tu_id),
    .I_TU_BASE_ADDR              (w_store_tu_base_addr),
    .I_TU_BEAT_COUNT             (w_store_tu_beat_count),
    .O_COEFF_REQ_VALID           (w_store_coeff_req_valid),
    .I_COEFF_REQ_READY           (w_store_coeff_req_ready),
    .O_COEFF_BEAT_OFFSET         (w_store_coeff_beat_offset),
    .I_COEFF_RSP_VALID           (w_store_coeff_rsp_valid),
    .O_COEFF_RSP_READY           (w_store_coeff_rsp_ready),
    .I_COEFF_RSP_DATA            (w_store_coeff_rsp_data),
    .I_COEFF_RSP_TU_ID           (w_store_coeff_rsp_tu_id),
    .I_COEFF_RSP_BEAT_OFFSET     (w_store_coeff_rsp_beat_offset),
    .I_COEFF_RSP_BANK_ID         (w_store_coeff_rsp_bank_id),
    .I_STORE_ERROR               (w_store_error),
    .I_STORE_READ_CTU_VALID      (w_store_read_ctu_valid),
    .I_STORE_READ_CTU_BANK_ID    (w_store_read_ctu_bank_id),
    .I_STORE_READ_CTU_ID         (w_store_read_ctu_id),
    .I_STORE_READ_CTU_ORDER      (w_store_read_ctu_order),
    .O_STORE_READ_CTU_READY      (w_read_ready),
    .I_STORE_READ_BANK_VALID     (w_store_read_bank_valid),
    .I_STORE_READ_BANK_ID        (w_store_read_bank_id),
    .I_STORE_READ_PATH_DRAINED   (w_store_read_path_drained),
    .O_STORE_READ_RETIRE_VALID   (w_read_retire_valid),
    .I_STORE_READ_RETIRE_READY   (w_store_read_retire_ready),
    .I_STORE_CTU_RETIRED         (O_CTU_RETIRED),
    .I_STORE_CTU_RETIRED_BANK_ID (w_store_ctu_retired_bank_id),
    .I_STORE_CTU_RETIRED_ID      (O_CTU_RETIRED_ID),
    .I_STORE_BUSY                (w_store_busy)
  );
endmodule: VVC_SYNTAX_PREPARATION_TOP
