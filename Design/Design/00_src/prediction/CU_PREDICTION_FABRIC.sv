//-----------------------------------------------------------
// Description: This integration fabric connects the existing
// Inter/Intra adapters, candidate scratch RAM,
// original-score/SAD engine, PREDICTION_STREAM_FORK,
// and FINAL_PREDICTION_BUFFER using their actual native ports.
// It supports a single active CU, canonical four-lane luma
// trials, selected luma replay, and selected chroma delivery.
// It never synthesizes reconstruction, CABAC, or map ACKs.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CU_PREDICTION_FABRIC
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_SETUP_VALID,
  output logic        O_SETUP_READY,
  input        [5:0]  I_CU_W,
  input        [5:0]  I_CU_H,
  input        [6:0]  I_CU_X,
  input        [6:0]  I_CU_Y,
  input        [7:0]  I_CU_EPOCH,
  input        [8:0]  I_CU_CTU_ID,
  input        [7:0]  I_CU_CU_ID,
  input        [15:0] I_CU_TU_ID,
  input        [1:0]  I_CU_BRANCH_MASK,
  input               I_ORIG_VALID,
  output logic        O_ORIG_READY,
  input        [39:0] I_ORIG_DATA,
  input        [3:0]  I_ORIG_MASK,
  input        [4:0]  I_ORIG_X,
  input        [4:0]  I_ORIG_Y,
  input               I_ORIG_ROW_LAST,
  input               I_ORIG_LAST,
  input        [7:0]  I_ORIG_EPOCH,
  input        [8:0]  I_ORIG_CTU_ID,
  input        [7:0]  I_ORIG_CU_ID,
  input        [15:0] I_ORIG_TU_ID,
  output logic        O_ORIG_DONE,
  input               I_CAPTURE_VALID,
  output logic        O_CAPTURE_READY,
  input               I_CAPTURE_IS_INTER,
  output logic        O_INTRA_CAPTURE_DONE,
  output logic        O_INTER_CAPTURE_DONE,
  input               I_INTER_CHROMA_CMD_VALID,
  output logic        O_INTER_CHROMA_CMD_READY,
  input        [1:0]  I_INTER_CHROMA_COMP,
  output logic        O_INTER_CHROMA_CMD_DONE,
  input               I_INTER_NATIVE_VALID,
  output logic        O_INTER_NATIVE_READY,
  input        [79:0] I_INTER_NATIVE_DATA,
  input        [7:0]  I_INTER_NATIVE_MASK,
  input        [1:0]  I_INTER_NATIVE_COMP,
  input        [4:0]  I_INTER_NATIVE_X,
  input        [4:0]  I_INTER_NATIVE_Y,
  input               I_INTER_NATIVE_LAST,
  input               I_INTRA_NATIVE_VALID,
  output logic        O_INTRA_NATIVE_READY,
  input        [39:0] I_INTRA_NATIVE_DATA,
  input        [3:0]  I_INTRA_NATIVE_MASK,
  input        [1:0]  I_INTRA_NATIVE_COMP,
  input        [4:0]  I_INTRA_NATIVE_X,
  input        [4:0]  I_INTRA_NATIVE_Y,
  input               I_INTRA_NATIVE_ROW_LAST,
  input               I_INTRA_NATIVE_LAST,
  input               I_INTRA_NATIVE_TU_START,
  input               I_INTRA_NATIVE_TU_LAST,
  input        [8:0]  I_INTRA_NATIVE_CTU_ID,
  input        [7:0]  I_INTRA_NATIVE_CU_ID,
  input        [15:0] I_INTRA_NATIVE_TU_ID,
  input        [6:0]  I_INTRA_NATIVE_CU_X,
  input        [6:0]  I_INTRA_NATIVE_CU_Y,
  output logic [1:0]  O_BANK_SEALED,
  output logic [31:0] O_INTRA_COST,
  output logic [31:0] O_INTER_COST,
  input        [7:0]  I_SELECTED_INTRA_MODE,
  input               I_REPLAY_CMD_VALID,
  output logic        O_REPLAY_CMD_READY,
  input               I_REPLAY_IS_INTER,
  output logic        O_REPLAY_DONE,
  output logic        O_Y_DURABLE,
  input               I_CHROMA_VALID,
  output logic        O_CHROMA_READY,
  input        [39:0] I_CHROMA_DATA,
  input        [3:0]  I_CHROMA_MASK,
  input        [1:0]  I_CHROMA_COMP,
  input        [4:0]  I_CHROMA_X,
  input        [4:0]  I_CHROMA_Y,
  input               I_CHROMA_ROW_LAST,
  input               I_CHROMA_LAST,
  input               I_CHROMA_TU_START,
  input               I_CHROMA_TU_LAST,
  input        [7:0]  I_CHROMA_EPOCH,
  input        [8:0]  I_CHROMA_CTU_ID,
  input        [7:0]  I_CHROMA_CU_ID,
  input        [15:0] I_CHROMA_TU_ID,
  output logic        O_CB_DURABLE,
  output logic        O_CR_DURABLE,
  output logic        O_RES_VALID,
  input               I_RES_READY,
  output logic [39:0] O_RES_DATA,
  output logic [3:0]  O_RES_MASK,
  output logic [1:0]  O_RES_COMP,
  output logic [4:0]  O_RES_X,
  output logic [4:0]  O_RES_Y,
  output logic        O_RES_ROW_LAST,
  output logic        O_RES_TU_START,
  output logic        O_RES_TU_LAST,
  output logic [15:0] O_RES_TU_ID,
  output logic [8:0]  O_RES_CTU_ID,
  output logic [7:0]  O_RES_CU_ID,
  output logic [6:0]  O_RES_CU_X,
  output logic [6:0]  O_RES_CU_Y,
  output logic [1:0]  O_RES_TU_WIDTH_SIZE,
  output logic [1:0]  O_RES_TU_HEIGHT_SIZE,
  output logic [7:0]  O_RES_INTRA_MODE,
  output logic        O_SELECTED_IS_INTER,
  input               I_BUF_RD_REQ,
  input        [1:0]  I_BUF_RD_COMP,
  input        [4:0]  I_BUF_RD_X,
  input        [4:0]  I_BUF_RD_Y,
  output logic        O_BUF_RD_VALID,
  output logic [63:0] O_BUF_RD_DATA,
  output logic [3:0]  O_BUF_RD_MASK,
  input               I_FINAL_BUFFER_RELEASE,
  input               I_SCRATCH_RELEASE_VALID,
  output logic        O_SCRATCH_RELEASE_READY,
  output logic        O_SCRATCH_RELEASE_DONE,
  input               I_SCORE_RELEASE_VALID,
  output logic        O_SCORE_RELEASE_READY,
  output logic        O_SCORE_RELEASE_DONE,
  output logic        O_BUSY,
  output logic        O_ERROR_STICKY
);

  logic [5:0]  r_width;
  logic [5:0]  r_height;
  logic [6:0]  r_cu_x;
  logic [6:0]  r_cu_y;
  logic [7:0]  r_epoch;
  logic [8:0]  r_ctu_id;
  logic [7:0]  r_cu_id;
  logic [15:0] r_tu_id;
  logic        r_active;
  logic        r_capture_is_inter;
  logic        r_inter_trial_active;
  logic        r_inter_chroma_active;
  logic        r_selected_is_inter;
  logic        r_y_last_res;
  logic        r_y_last_buf;
  logic        r_cb_last_res;
  logic        r_cb_last_buf;
  logic        r_cr_last_res;
  logic        r_cr_last_buf;
  logic        r_y_durable;
  logic        r_cb_durable;
  logic        r_cr_durable;
  logic [5:0]  r_chroma_expected_x;
  logic [5:0]  r_chroma_expected_y;
  logic [1:0]  r_chroma_expected_comp;
  logic        w_chroma_input_fire;
  logic        w_chroma_row_last;
  logic        w_chroma_comp_last;
  logic        r_error;
  logic        w_setup_fire;
  logic        w_cap_fire;
  logic        w_replay_fire;
  logic        w_chroma_inter_fire;
  logic        w_inter_chroma_out;
  logic        w_intra_cmd_ready;
  logic        w_inter_cmd_ready;
  logic        w_intra_cmd_done;
  logic        w_inter_cmd_done;
  logic        w_scratch_cu_ready;
  logic        w_sad_cu_ready;
  logic        w_buf_cu_ready;
  logic        w_scratch_capture_ready;
  logic        w_scratch_capture_done;
  logic        w_scratch_write_ready;
  logic        w_scratch_score_valid;
  logic        w_sad_score_ready;
  logic        w_scratch_score_branch;
  logic [39:0] w_scratch_score_data;
  logic [4:0]  w_scratch_score_x;
  logic [4:0]  w_scratch_score_y;
  logic [8:0]  w_scratch_score_index;
  logic        w_scratch_score_last;
  logic [7:0]  w_scratch_score_epoch;
  logic [8:0]  w_scratch_score_ctu;
  logic [7:0]  w_scratch_score_cu;
  logic [15:0] w_scratch_score_tu;
  logic        w_sad_result_valid;
  logic        w_scratch_result_ready;
  logic        w_sad_result_branch;
  logic [7:0]  w_sad_result_epoch;
  logic [8:0]  w_sad_result_count;
  logic [31:0] w_sad_result_cost;
  logic        w_i_out_valid;
  logic [1:0]  w_i_out_comp;
  logic        w_i_out_ready;
  logic [39:0] w_i_out_data;
  logic [3:0]  w_i_out_mask;
  logic [4:0]  w_i_out_x;
  logic [4:0]  w_i_out_y;
  logic        w_i_out_row_last;
  logic        w_i_out_last;
  logic [7:0]  w_i_out_epoch;
  logic [8:0]  w_i_out_ctu;
  logic [7:0]  w_i_out_cu;
  logic [15:0] w_i_out_tu;
  logic        w_a_out_valid;
  logic        w_a_out_ready;
  logic [39:0] w_a_out_data;
  logic [3:0]  w_a_out_mask;
  logic [4:0]  w_a_out_x;
  logic [4:0]  w_a_out_y;
  logic        w_a_out_row_last;
  logic        w_a_out_last;
  logic [7:0]  w_a_out_epoch;
  logic [8:0]  w_a_out_ctu;
  logic [7:0]  w_a_out_cu;
  logic [15:0] w_a_out_tu;
  logic        w_scratch_replay_valid;
  logic        w_scratch_replay_ready;
  logic [39:0] w_scratch_replay_data;
  logic [3:0]  w_scratch_replay_mask;
  logic [4:0]  w_scratch_replay_x;
  logic [4:0]  w_scratch_replay_y;
  logic        w_scratch_replay_row_last;
  logic        w_scratch_replay_last;
  logic        w_scratch_replay_branch;
  logic [7:0]  w_scratch_replay_epoch;
  logic [8:0]  w_scratch_replay_ctu;
  logic [7:0]  w_scratch_replay_cu;
  logic [15:0] w_scratch_replay_tu;
  logic        w_fork_in_valid;
  logic        w_fork_in_ready;
  logic [39:0] w_fork_in_data;
  logic [3:0]  w_fork_in_mask;
  logic [4:0]  w_fork_in_x;
  logic [4:0]  w_fork_in_y;
  logic        w_fork_in_row_last;
  logic        w_fork_in_tu_start;
  logic        w_fork_in_tu_last;
  logic [1:0]  w_fork_in_comp;
  logic        w_fork_res_valid;
  logic        w_fork_buf_valid;
  logic        w_fork_buf_ready;
  logic [39:0] w_fork_buf_data;
  logic [3:0]  w_fork_buf_mask;
  logic [4:0]  w_fork_buf_x;
  logic [4:0]  w_fork_buf_y;
  logic [1:0]  w_fork_buf_comp;
  logic [8:0]  w_fork_buf_ctu;
  logic [7:0]  w_fork_buf_cu;
  logic        w_fork_res_last_fire;
  logic        w_buf_tu_last;
  logic        w_inter_adapter_error;
  logic        w_intra_validator_error;
  logic        w_scratch_error;
  logic        w_sad_error;
  logic        w_error_buf;
  logic        w_scratch_busy;
  logic        w_sad_busy;
  logic        w_busy_fork;
  logic        w_busy_buf;
  logic        w_chroma_owner_ok;
  logic        w_chroma_legal;
  logic        w_y_both;
  logic        w_cb_both;
  logic        w_cr_both;
  logic [1:0]  w_width_size;
  logic [1:0]  w_height_size;

  // ENCODER_TU_SCHEDULER emits log2(component_size)-2.
  assign w_width_size             = (w_fork_in_comp == 2'd0) ?
                                     ((r_width == 6'd8) ? 2'd1 : (r_width == 6'd16) ? 2'd2 : 2'd3) :
                                     ((r_width == 6'd8) ? 2'd0 : (r_width == 6'd16) ? 2'd1 : 2'd2);
  assign w_height_size            = (w_fork_in_comp == 2'd0) ?
                                    ((r_height == 6'd8) ? 2'd1 : (r_height == 6'd16) ? 2'd2 : 2'd3) :
                                    ((r_height == 6'd8) ? 2'd0 : (r_height == 6'd16) ? 2'd1 : 2'd2);
  assign O_SETUP_READY            = w_scratch_cu_ready && w_sad_cu_ready &&
                                    w_buf_cu_ready && I_RESETN && !I_FLUSH;
  assign w_setup_fire             = I_SETUP_VALID && O_SETUP_READY;
  assign O_CAPTURE_READY          = r_active && w_scratch_capture_ready &&
                                    (I_CAPTURE_IS_INTER ? w_inter_cmd_ready : w_intra_cmd_ready) &&
                                    I_RESETN && !I_FLUSH && !O_ERROR_STICKY;
  assign w_cap_fire               = I_CAPTURE_VALID && O_CAPTURE_READY;
  assign O_SELECTED_IS_INTER      = r_selected_is_inter;
  assign O_INTER_CHROMA_CMD_READY = r_active && r_selected_is_inter &&
                                    r_y_durable && !r_inter_trial_active &&
                                    !r_inter_chroma_active &&
                                    (I_INTER_CHROMA_COMP == (r_cb_durable ? 2'd2 : 2'd1)) &&
                                    w_inter_cmd_ready && !O_ERROR_STICKY;
  assign w_chroma_inter_fire      = I_INTER_CHROMA_CMD_VALID && O_INTER_CHROMA_CMD_READY;
  assign O_INTER_CHROMA_CMD_DONE  = w_inter_cmd_done && r_inter_chroma_active;
  assign w_inter_chroma_out       = r_inter_chroma_active && w_i_out_valid;
  assign O_BUSY                   = r_active || w_scratch_busy || w_sad_busy || w_busy_fork || w_busy_buf;
  assign O_ERROR_STICKY           = r_error || w_inter_adapter_error || w_intra_validator_error ||
                          w_scratch_error || w_sad_error || w_error_buf;

  assign w_scratch_replay_ready   = w_fork_in_ready && !O_ERROR_STICKY;
  assign w_chroma_owner_ok        = (I_CHROMA_EPOCH == r_epoch) &&
                             (I_CHROMA_CTU_ID == r_ctu_id) &&
                             (I_CHROMA_CU_ID == r_cu_id) &&
                             (I_CHROMA_TU_ID == (r_tu_id + {14'd0, I_CHROMA_COMP}));
  assign w_chroma_row_last        = (r_chroma_expected_x + 6'd4) == (r_width >> 1);
  assign w_chroma_comp_last       = w_chroma_row_last &&
                                     ((r_chroma_expected_y + 6'd1) == (r_height >> 1));
  assign w_chroma_legal           = w_chroma_owner_ok && (I_CHROMA_MASK == 4'hf) &&
                                    (I_CHROMA_COMP == r_chroma_expected_comp) &&
                                    (I_CHROMA_X == r_chroma_expected_x[4:0]) &&
                                    (I_CHROMA_Y == r_chroma_expected_y[4:0]) &&
                                    (I_CHROMA_ROW_LAST == w_chroma_row_last) &&
                                    (I_CHROMA_LAST == w_chroma_comp_last) &&
                                    (I_CHROMA_TU_START ==
                                       ((r_chroma_expected_x == 6'd0) &&
                                        (r_chroma_expected_y == 6'd0))) &&
                                    (I_CHROMA_TU_LAST == w_chroma_comp_last) && !r_cr_durable;
  assign O_CHROMA_READY           = r_active && r_y_durable && !r_selected_is_inter &&
                                    !w_scratch_replay_valid && w_fork_in_ready &&
                                    !O_ERROR_STICKY && !I_FLUSH;
  assign w_chroma_input_fire      = I_CHROMA_VALID && O_CHROMA_READY;
  // Fork VALID does not depend on READY. The chroma producer must
  // retain VALID and payload throughout backpressure.
  assign w_fork_in_valid          = (w_scratch_replay_valid && !O_ERROR_STICKY) ||
                           (w_inter_chroma_out && !O_ERROR_STICKY) ||
                           (I_CHROMA_VALID && r_active && r_y_durable &&
                            !r_selected_is_inter && !w_scratch_replay_valid &&
                            w_chroma_legal && !O_ERROR_STICKY && !I_FLUSH);
  assign w_fork_in_data           = w_scratch_replay_valid ? w_scratch_replay_data :
                                    w_inter_chroma_out ? w_i_out_data : I_CHROMA_DATA;
  assign w_fork_in_mask           = w_scratch_replay_valid ? w_scratch_replay_mask :
                                    w_inter_chroma_out ? w_i_out_mask : I_CHROMA_MASK;
  assign w_fork_in_x              = w_scratch_replay_valid ? w_scratch_replay_x :
                                       w_inter_chroma_out ? w_i_out_x : I_CHROMA_X;
  assign w_fork_in_y              = w_scratch_replay_valid ? w_scratch_replay_y :
                                       w_inter_chroma_out ? w_i_out_y : I_CHROMA_Y;
  assign w_fork_in_row_last       = w_scratch_replay_valid ? w_scratch_replay_row_last :
                                    w_inter_chroma_out ? w_i_out_row_last : I_CHROMA_ROW_LAST;
  assign w_fork_in_tu_start       = w_scratch_replay_valid ?
                                    ((w_scratch_replay_x == 5'd0) && (w_scratch_replay_y == 5'd0)) :
                                    w_inter_chroma_out ? ((w_i_out_x == 5'd0) && (w_i_out_y == 5'd0)) :
                                    I_CHROMA_TU_START;
  assign w_fork_in_tu_last        = w_scratch_replay_valid ? w_scratch_replay_last :
                                    w_inter_chroma_out ? w_i_out_last : I_CHROMA_TU_LAST;
  assign w_fork_in_comp           = w_scratch_replay_valid ? 2'd0 :
                                    w_inter_chroma_out ? w_i_out_comp : I_CHROMA_COMP;
  assign w_fork_res_last_fire     = O_RES_VALID && I_RES_READY && O_RES_TU_LAST;
  // Buffer consumer completion is independent of the residual consumer.
  assign w_y_both                 = (r_y_last_res || (w_fork_res_last_fire && O_RES_COMP == 2'd0)) &&
                    (r_y_last_buf || (w_fork_buf_valid && w_fork_buf_ready &&
                                          w_fork_buf_comp == 2'd0 && w_buf_tu_last));
  assign w_cb_both                = (r_cb_last_res || (w_fork_res_last_fire && O_RES_COMP == 2'd1)) &&
                                    (r_cb_last_buf || (w_fork_buf_valid && w_fork_buf_ready &&
                                                       w_fork_buf_comp == 2'd1 && w_buf_tu_last));
  assign w_cr_both                = (r_cr_last_res || (w_fork_res_last_fire && O_RES_COMP == 2'd2)) &&
                                    (r_cr_last_buf || (w_fork_buf_valid && w_fork_buf_ready &&
                                                       w_fork_buf_comp == 2'd2 && w_buf_tu_last));
  assign O_Y_DURABLE              = r_active && !r_y_durable && w_y_both;
  assign O_CB_DURABLE             = r_active && !r_cb_durable && w_cb_both;
  assign O_CR_DURABLE             = r_active && !r_cr_durable && w_cr_both;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_width                <= '0;
      r_height               <= '0;
      r_cu_x                 <= '0;
      r_cu_y                 <= '0;
      r_epoch                <= '0;
      r_ctu_id               <= '0;
      r_cu_id                <= '0;
      r_tu_id                <= '0;
      r_active               <= 1'b0;
      r_capture_is_inter     <= 1'b0;
      r_inter_trial_active   <= 1'b0;
      r_inter_chroma_active  <= 1'b0;
      r_selected_is_inter    <= 1'b0;
      r_y_last_res           <= 1'b0;
      r_y_last_buf           <= 1'b0;
      r_cb_last_res          <= 1'b0;
      r_cb_last_buf          <= 1'b0;
      r_cr_last_res          <= 1'b0;
      r_cr_last_buf          <= 1'b0;
      r_y_durable            <= 1'b0;
      r_cb_durable           <= 1'b0;
      r_cr_durable           <= 1'b0;
      r_chroma_expected_x    <= '0;
      r_chroma_expected_y    <= '0;
      r_chroma_expected_comp <= 2'd1;
      r_error                <= 1'b0;
    end
    else if (I_FLUSH) begin
      r_active               <= 1'b0;
      r_inter_trial_active   <= 1'b0;
      r_inter_chroma_active  <= 1'b0;
      r_y_durable            <= 1'b0;
      r_cb_durable           <= 1'b0;
      r_cr_durable           <= 1'b0;
      r_chroma_expected_x    <= '0;
      r_chroma_expected_y    <= '0;
      r_chroma_expected_comp <= 2'd1;
      r_y_last_res           <= 1'b0;
      r_y_last_buf           <= 1'b0;
      r_cb_last_res          <= 1'b0;
      r_cb_last_buf          <= 1'b0;
      r_cr_last_res          <= 1'b0;
      r_cr_last_buf          <= 1'b0;
      r_error                <= 1'b0;
    end
    else begin
      if (w_setup_fire) begin
        r_width                <= I_CU_W;
        r_height               <= I_CU_H;
        r_cu_x                 <= I_CU_X;
        r_cu_y                 <= I_CU_Y;
        r_epoch                <= I_CU_EPOCH;
        r_ctu_id               <= I_CU_CTU_ID;
        r_cu_id                <= I_CU_CU_ID;
        r_tu_id                <= I_CU_TU_ID;
        r_active               <= 1'b1;
        r_y_durable            <= 1'b0;
        r_cb_durable           <= 1'b0;
        r_cr_durable           <= 1'b0;
        r_chroma_expected_x    <= '0;
        r_chroma_expected_y    <= '0;
        r_chroma_expected_comp <= 2'd1;
        r_y_last_res           <= 1'b0;
        r_y_last_buf           <= 1'b0;
        r_cb_last_res          <= 1'b0;
        r_cb_last_buf          <= 1'b0;
        r_cr_last_res          <= 1'b0;
        r_cr_last_buf          <= 1'b0;
      end
      if (w_cap_fire) begin
        r_capture_is_inter <= I_CAPTURE_IS_INTER;
        if (I_CAPTURE_IS_INTER)
          r_inter_trial_active <= 1'b1;
      end
      if (O_INTER_CAPTURE_DONE)
        r_inter_trial_active <= 1'b0;
      if (w_chroma_inter_fire)
        r_inter_chroma_active <= 1'b1;
      if (O_INTER_CHROMA_CMD_DONE)
        r_inter_chroma_active <= 1'b0;
      if (w_replay_fire)
        r_selected_is_inter <= I_REPLAY_IS_INTER;
      if (w_fork_res_last_fire) begin
        if (O_RES_COMP == 2'd0) r_y_last_res <= 1'b1;
        if (O_RES_COMP == 2'd1) r_cb_last_res <= 1'b1;
        if (O_RES_COMP == 2'd2) r_cr_last_res <= 1'b1;
      end
      if (w_fork_buf_valid && w_fork_buf_ready && w_buf_tu_last) begin
        if (w_fork_buf_comp == 2'd0) r_y_last_buf <= 1'b1;
        if (w_fork_buf_comp == 2'd1) r_cb_last_buf <= 1'b1;
        if (w_fork_buf_comp == 2'd2) r_cr_last_buf <= 1'b1;
      end
      if (O_Y_DURABLE) r_y_durable <= 1'b1;
      if (O_CB_DURABLE) begin
        r_cb_durable           <= 1'b1;
        r_chroma_expected_x    <= '0;
        r_chroma_expected_y    <= '0;
        r_chroma_expected_comp <= 2'd2;
      end
      if (w_chroma_input_fire && w_chroma_legal) begin
        if (w_chroma_row_last) begin
          r_chroma_expected_x <= '0;
          r_chroma_expected_y <= r_chroma_expected_y + 6'd1;
        end
        else
          r_chroma_expected_x <= r_chroma_expected_x + 6'd4;
      end
      if (O_CR_DURABLE) r_cr_durable <= 1'b1;
      if (w_chroma_input_fire && !w_chroma_legal)
        r_error <= 1'b1;
      if (I_FINAL_BUFFER_RELEASE)
        r_active <= 1'b0;
    end
  end

  INTER_PREDICTION_LANE_ADAPTER u_inter_adapter (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_FLUSH      (I_FLUSH),
    .I_CMD_VALID  ((w_cap_fire && I_CAPTURE_IS_INTER) || w_chroma_inter_fire),
    .O_CMD_READY  (w_inter_cmd_ready),
    .I_CMD_COMP   (w_chroma_inter_fire ? I_INTER_CHROMA_COMP : 2'd0),
    .I_CMD_CU_W   (r_width),
    .I_CMD_CU_H   (r_height),
    .I_CMD_EPOCH  (r_epoch),
    .I_CMD_CTU_ID (r_ctu_id),
    .I_CMD_CU_ID  (r_cu_id),
    .I_CMD_TU_ID  (w_chroma_inter_fire ?
                 (r_tu_id + {14'd0, I_INTER_CHROMA_COMP}) : r_tu_id),
    .O_BUSY         (),
    .O_CMD_DONE     (w_inter_cmd_done),
    .I_NATIVE_VALID (I_INTER_NATIVE_VALID),
    .O_NATIVE_READY (O_INTER_NATIVE_READY),
    .I_NATIVE_DATA  (I_INTER_NATIVE_DATA),
    .I_NATIVE_MASK  (I_INTER_NATIVE_MASK),
    .I_NATIVE_COMP  (I_INTER_NATIVE_COMP),
    .I_NATIVE_X     (I_INTER_NATIVE_X),
    .I_NATIVE_Y     (I_INTER_NATIVE_Y),
    .I_NATIVE_LAST  (I_INTER_NATIVE_LAST),
    .O_OUT_VALID    (w_i_out_valid),
    .I_OUT_READY    (w_i_out_ready),
    .O_OUT_DATA     (w_i_out_data),
    .O_OUT_MASK     (w_i_out_mask),
    .O_OUT_COMP     (w_i_out_comp),
    .O_OUT_X        (w_i_out_x),
    .O_OUT_Y        (w_i_out_y),
    .O_OUT_ROW_LAST (w_i_out_row_last),
    .O_OUT_LAST     (w_i_out_last),
    .O_OUT_TU_START (),
    .O_OUT_TU_LAST  (),
    .O_OUT_EPOCH    (w_i_out_epoch),
    .O_OUT_CTU_ID   (w_i_out_ctu),
    .O_OUT_CU_ID    (w_i_out_cu),
    .O_OUT_TU_ID    (w_i_out_tu),
    .O_ERROR_STICKY (w_inter_adapter_error),
    .O_ERROR_CODE   ()
  );

  INTRA_LUMA_PREDICTION_VALIDATOR u_intra_adapter (
    .I_CLK             (I_CLK),
    .I_RESETN          (I_RESETN),
    .I_FLUSH           (I_FLUSH),
    .I_CMD_VALID       (w_cap_fire && !I_CAPTURE_IS_INTER),
    .O_CMD_READY       (w_intra_cmd_ready),
    .I_CMD_W           (r_width),
    .I_CMD_H           (r_height),
    .I_CMD_EPOCH       (r_epoch),
    .I_CMD_CTU_ID      (r_ctu_id),
    .I_CMD_CU_ID       (r_cu_id),
    .I_CMD_TU_ID       (r_tu_id),
    .I_CMD_CU_X        (r_cu_x),
    .I_CMD_CU_Y        (r_cu_y),
    .O_BUSY            (),
    .O_CMD_DONE        (w_intra_cmd_done),
    .I_NATIVE_VALID    (I_INTRA_NATIVE_VALID),
    .O_NATIVE_READY    (O_INTRA_NATIVE_READY),
    .I_NATIVE_DATA     (I_INTRA_NATIVE_DATA),
    .I_NATIVE_MASK     (I_INTRA_NATIVE_MASK),
    .I_NATIVE_COMP     (I_INTRA_NATIVE_COMP),
    .I_NATIVE_X        (I_INTRA_NATIVE_X),
    .I_NATIVE_Y        (I_INTRA_NATIVE_Y),
    .I_NATIVE_ROW_LAST (I_INTRA_NATIVE_ROW_LAST),
    .I_NATIVE_LAST     (I_INTRA_NATIVE_LAST),
    .I_NATIVE_TU_START (I_INTRA_NATIVE_TU_START),
    .I_NATIVE_TU_LAST  (I_INTRA_NATIVE_TU_LAST),
    .I_NATIVE_CTU_ID   (I_INTRA_NATIVE_CTU_ID),
    .I_NATIVE_CU_ID    (I_INTRA_NATIVE_CU_ID),
    .I_NATIVE_TU_ID    (I_INTRA_NATIVE_TU_ID),
    .I_NATIVE_CU_X     (I_INTRA_NATIVE_CU_X),
    .I_NATIVE_CU_Y     (I_INTRA_NATIVE_CU_Y),
    .O_OUT_VALID       (w_a_out_valid),
    .I_OUT_READY       (w_a_out_ready),
    .O_OUT_DATA        (w_a_out_data),
    .O_OUT_MASK        (w_a_out_mask),
    .O_OUT_COMP        (),
    .O_OUT_X           (w_a_out_x),
    .O_OUT_Y           (w_a_out_y),
    .O_OUT_ROW_LAST    (w_a_out_row_last),
    .O_OUT_LAST        (w_a_out_last),
    .O_OUT_TU_START    (),
    .O_OUT_TU_LAST     (),
    .O_OUT_EPOCH       (w_a_out_epoch),
    .O_OUT_CTU_ID      (w_a_out_ctu),
    .O_OUT_CU_ID       (w_a_out_cu),
    .O_OUT_TU_ID       (w_a_out_tu),
    .O_ERROR_STICKY    (w_intra_validator_error),
    .O_ERROR_CODE      ()
  );

  assign w_i_out_ready = r_inter_trial_active ? w_scratch_write_ready :
                         r_inter_chroma_active && w_fork_in_ready;
  assign w_a_out_ready = !r_capture_is_inter && w_scratch_write_ready;

  CU_LUMA_TRIAL_SCRATCH u_scratch (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_FLUSH             (I_FLUSH),
    .I_CU_VALID          (w_setup_fire),
    .O_CU_READY          (w_scratch_cu_ready),
    .I_CU_W              (I_CU_W),
    .I_CU_H              (I_CU_H),
    .I_CU_BRANCH_MASK    (I_CU_BRANCH_MASK),
    .I_CU_EPOCH          (I_CU_EPOCH),
    .I_CU_CTU_ID         (I_CU_CTU_ID),
    .I_CU_CU_ID          (I_CU_CU_ID),
    .I_CU_TU_ID          (I_CU_TU_ID),
    .I_CAP_VALID         (w_cap_fire),
    .O_CAP_READY         (w_scratch_capture_ready),
    .I_CAP_BRANCH        (I_CAPTURE_IS_INTER),
    .O_CAP_DONE          (w_scratch_capture_done),
    .I_WR_VALID          (r_capture_is_inter ? (r_inter_trial_active && w_i_out_valid) : w_a_out_valid),
    .O_WR_READY          (w_scratch_write_ready),
    .I_WR_BRANCH         (r_capture_is_inter),
    .I_WR_DATA           (r_capture_is_inter ? w_i_out_data : w_a_out_data),
    .I_WR_MASK           (r_capture_is_inter ? w_i_out_mask : w_a_out_mask),
    .I_WR_X              (r_capture_is_inter ? w_i_out_x : w_a_out_x),
    .I_WR_Y              (r_capture_is_inter ? w_i_out_y : w_a_out_y),
    .I_WR_ROW_LAST       (r_capture_is_inter ? w_i_out_row_last : w_a_out_row_last),
    .I_WR_LAST           (r_capture_is_inter ? w_i_out_last : w_a_out_last),
    .I_WR_EPOCH          (r_capture_is_inter ? w_i_out_epoch : w_a_out_epoch),
    .I_WR_CTU_ID         (r_capture_is_inter ? w_i_out_ctu : w_a_out_ctu),
    .I_WR_CU_ID          (r_capture_is_inter ? w_i_out_cu : w_a_out_cu),
    .I_WR_TU_ID          (r_capture_is_inter ? w_i_out_tu : w_a_out_tu),
    .O_SCORE_VALID       (w_scratch_score_valid),
    .I_SCORE_READY       (w_sad_score_ready),
    .O_SCORE_BRANCH      (w_scratch_score_branch),
    .O_SCORE_DATA        (w_scratch_score_data),
    .O_SCORE_X           (w_scratch_score_x),
    .O_SCORE_Y           (w_scratch_score_y),
    .O_SCORE_INDEX       (w_scratch_score_index),
    .O_SCORE_LAST        (w_scratch_score_last),
    .O_SCORE_EPOCH       (w_scratch_score_epoch),
    .O_SCORE_CTU_ID      (w_scratch_score_ctu),
    .O_SCORE_CU_ID       (w_scratch_score_cu),
    .O_SCORE_TU_ID       (w_scratch_score_tu),
    .I_SCORE_DONE_VALID  (w_sad_result_valid),
    .O_SCORE_DONE_READY  (w_scratch_result_ready),
    .I_SCORE_DONE_BRANCH (w_sad_result_branch),
    .I_SCORE_DONE_EPOCH  (w_sad_result_epoch),
    .I_SCORE_DONE_COUNT  (w_sad_result_count),
    .I_SCORE_DONE_COST   (w_sad_result_cost),
    .O_BANK_SEALED       (O_BANK_SEALED),
    .O_INTRA_SCORE       (O_INTRA_COST),
    .O_INTER_SCORE       (O_INTER_COST),
    .I_REPLAY_CMD_VALID  (I_REPLAY_CMD_VALID),
    .O_REPLAY_CMD_READY  (O_REPLAY_CMD_READY),
    .I_REPLAY_CMD_BRANCH (I_REPLAY_IS_INTER),
    .O_REPLAY_VALID      (w_scratch_replay_valid),
    .I_REPLAY_READY      (w_scratch_replay_ready),
    .O_REPLAY_DATA       (w_scratch_replay_data),
    .O_REPLAY_MASK       (w_scratch_replay_mask),
    .O_REPLAY_X          (w_scratch_replay_x),
    .O_REPLAY_Y          (w_scratch_replay_y),
    .O_REPLAY_ROW_LAST   (w_scratch_replay_row_last),
    .O_REPLAY_LAST       (w_scratch_replay_last),
    .O_REPLAY_BRANCH     (w_scratch_replay_branch),
    .O_REPLAY_EPOCH      (w_scratch_replay_epoch),
    .O_REPLAY_CTU_ID     (w_scratch_replay_ctu),
    .O_REPLAY_CU_ID      (w_scratch_replay_cu),
    .O_REPLAY_TU_ID      (w_scratch_replay_tu),
    .O_REPLAY_DONE       (O_REPLAY_DONE),
    .I_RELEASE_VALID     (I_SCRATCH_RELEASE_VALID),
    .O_RELEASE_READY     (O_SCRATCH_RELEASE_READY),
    .O_RELEASE_DONE      (O_SCRATCH_RELEASE_DONE),
    .O_BUSY              (w_scratch_busy),
    .O_ERROR_STICKY      (w_scratch_error),
    .O_ERROR_CODE        ()
  );
  assign w_replay_fire        = I_REPLAY_CMD_VALID && O_REPLAY_CMD_READY;
  assign O_INTRA_CAPTURE_DONE = w_scratch_capture_done && !r_capture_is_inter;
  assign O_INTER_CAPTURE_DONE = w_scratch_capture_done && r_capture_is_inter;

  CU_LUMA_SAD_ENGINE u_score (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_FLUSH            (I_FLUSH),
    .I_CU_VALID         (w_setup_fire),
    .O_CU_READY         (w_sad_cu_ready),
    .I_CU_W             (I_CU_W),
    .I_CU_H             (I_CU_H),
    .I_CU_BRANCH_MASK   (I_CU_BRANCH_MASK),
    .I_CU_EPOCH         (I_CU_EPOCH),
    .I_CU_CTU_ID        (I_CU_CTU_ID),
    .I_CU_CU_ID         (I_CU_CU_ID),
    .I_CU_TU_ID         (I_CU_TU_ID),
    .I_ORIG_VALID       (I_ORIG_VALID),
    .O_ORIG_READY       (O_ORIG_READY),
    .I_ORIG_DATA        (I_ORIG_DATA),
    .I_ORIG_MASK        (I_ORIG_MASK),
    .I_ORIG_X           (I_ORIG_X),
    .I_ORIG_Y           (I_ORIG_Y),
    .I_ORIG_ROW_LAST    (I_ORIG_ROW_LAST),
    .I_ORIG_LAST        (I_ORIG_LAST),
    .I_ORIG_EPOCH       (I_ORIG_EPOCH),
    .I_ORIG_CTU_ID      (I_ORIG_CTU_ID),
    .I_ORIG_CU_ID       (I_ORIG_CU_ID),
    .I_ORIG_TU_ID       (I_ORIG_TU_ID),
    .O_ORIG_DONE        (O_ORIG_DONE),
    .I_SCORE_VALID      (w_scratch_score_valid),
    .O_SCORE_READY      (w_sad_score_ready),
    .I_SCORE_BRANCH     (w_scratch_score_branch),
    .I_SCORE_DATA       (w_scratch_score_data),
    .I_SCORE_X          (w_scratch_score_x),
    .I_SCORE_Y          (w_scratch_score_y),
    .I_SCORE_INDEX      (w_scratch_score_index),
    .I_SCORE_LAST       (w_scratch_score_last),
    .I_SCORE_EPOCH      (w_scratch_score_epoch),
    .I_SCORE_CTU_ID     (w_scratch_score_ctu),
    .I_SCORE_CU_ID      (w_scratch_score_cu),
    .I_SCORE_TU_ID      (w_scratch_score_tu),
    .O_RESULT_VALID     (w_sad_result_valid),
    .I_RESULT_READY     (w_scratch_result_ready),
    .O_RESULT_BRANCH    (w_sad_result_branch),
    .O_RESULT_EPOCH     (w_sad_result_epoch),
    .O_RESULT_COUNT     (w_sad_result_count),
    .O_RESULT_COST      (w_sad_result_cost),
    .O_BRANCH_DONE_MASK (),
    .O_ALL_SCORED       (),
    .I_RELEASE_VALID    (I_SCORE_RELEASE_VALID),
    .O_RELEASE_READY    (O_SCORE_RELEASE_READY),
    .O_RELEASE_DONE     (O_SCORE_RELEASE_DONE),
    .O_BUSY             (w_sad_busy),
    .O_ERROR_STICKY     (w_sad_error),
    .O_ERROR_CODE       ()
  );

  PREDICTION_STREAM_FORK u_fork (
    .I_CLK                (I_CLK),
    .I_RESETN             (I_RESETN),
    .I_FLUSH              (I_FLUSH),
    .I_DATA_VALID         (w_fork_in_valid),
    .O_DATA_READY         (w_fork_in_ready),
    .I_DATA               (w_fork_in_data),
    .I_LANE_VALID         (w_fork_in_mask),
    .I_X_BASE             (w_fork_in_x),
    .I_Y                  (w_fork_in_y),
    .I_ROW_LAST           (w_fork_in_row_last),
    .I_TU_START           (w_fork_in_tu_start),
    .I_TU_LAST            (w_fork_in_tu_last),
    .I_TU_ID              (r_tu_id + {14'd0, w_fork_in_comp}),
    .I_COMPONENT_ID       (w_fork_in_comp),
    .I_CTU_ID             (r_ctu_id),
    .I_CU_ID              (r_cu_id),
    .I_CU_X               (w_fork_in_comp == 2'd0 ? r_cu_x : {1'b0, r_cu_x[6:1]}),
    .I_CU_Y               (w_fork_in_comp == 2'd0 ? r_cu_y : {1'b0, r_cu_y[6:1]}),
    .I_TU_WIDTH_SIZE      (w_width_size),
    .I_TU_HEIGHT_SIZE     (w_height_size),
    .I_INTRA_MODE         (r_selected_is_inter ? 8'd0 : I_SELECTED_INTRA_MODE),
    .O_RES_VALID          (O_RES_VALID),
    .I_RES_READY          (I_RES_READY),
    .O_RES_DATA           (O_RES_DATA),
    .O_RES_LANE_VALID     (O_RES_MASK),
    .O_RES_X_BASE         (O_RES_X),
    .O_RES_Y              (O_RES_Y),
    .O_RES_ROW_LAST       (O_RES_ROW_LAST),
    .O_RES_TU_START       (O_RES_TU_START),
    .O_RES_TU_LAST        (O_RES_TU_LAST),
    .O_RES_TU_ID          (O_RES_TU_ID),
    .O_RES_COMPONENT_ID   (O_RES_COMP),
    .O_RES_CTU_ID         (O_RES_CTU_ID),
    .O_RES_CU_ID          (O_RES_CU_ID),
    .O_RES_CU_X           (O_RES_CU_X),
    .O_RES_CU_Y           (O_RES_CU_Y),
    .O_RES_TU_WIDTH_SIZE  (O_RES_TU_WIDTH_SIZE),
    .O_RES_TU_HEIGHT_SIZE (O_RES_TU_HEIGHT_SIZE),
    .O_RES_INTRA_MODE     (O_RES_INTRA_MODE),
    .O_BUF_VALID          (w_fork_buf_valid),
    .I_BUF_READY          (w_fork_buf_ready),
    .O_BUF_DATA           (w_fork_buf_data),
    .O_BUF_LANE_VALID     (w_fork_buf_mask),
    .O_BUF_X_BASE         (w_fork_buf_x),
    .O_BUF_Y              (w_fork_buf_y),
    .O_BUF_ROW_LAST       (),
    .O_BUF_TU_START       (),
    .O_BUF_TU_LAST        (w_buf_tu_last),
    .O_BUF_TU_ID          (),
    .O_BUF_COMPONENT_ID   (w_fork_buf_comp),
    .O_BUF_CTU_ID         (w_fork_buf_ctu),
    .O_BUF_CU_ID          (w_fork_buf_cu),
    .O_BUF_CU_X           (),
    .O_BUF_CU_Y           (),
    .O_BUF_TU_WIDTH_SIZE  (),
    .O_BUF_TU_HEIGHT_SIZE (),
    .O_BUF_INTRA_MODE     (),
    .O_BUSY               (w_busy_fork)
  );

  FINAL_PREDICTION_BUFFER u_final_buf (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_CU_VALID          (w_setup_fire),
    .O_CU_READY          (w_buf_cu_ready),
    .I_CU_CTU_ID         (I_CU_CTU_ID),
    .I_CU_CU_ID          (I_CU_CU_ID),
    .I_CU_WIDTH          (I_CU_W),
    .I_CU_HEIGHT         (I_CU_H),
    .I_RELEASE_CU        (I_FINAL_BUFFER_RELEASE || I_FLUSH),
    .O_BUSY              (w_busy_buf),
    .O_ERROR             (w_error_buf),
    .I_PRED_VALID        (w_fork_buf_valid),
    .O_PRED_READY        (w_fork_buf_ready),
    .I_PRED_DATA         (w_fork_buf_data),
    .I_PRED_LANE_VALID   (w_fork_buf_mask),
    .I_PRED_X_BASE       (w_fork_buf_x),
    .I_PRED_Y            (w_fork_buf_y),
    .I_PRED_COMPONENT_ID (w_fork_buf_comp),
    .I_PRED_CTU_ID       (w_fork_buf_ctu),
    .I_PRED_CU_ID        (w_fork_buf_cu),
    .I_RD_REQ            (I_BUF_RD_REQ),
    .I_RD_COMPONENT_ID   (I_BUF_RD_COMP),
    .I_RD_X_BASE         (I_BUF_RD_X),
    .I_RD_Y              (I_BUF_RD_Y),
    .O_RD_DATA_VALID     (O_BUF_RD_VALID),
    .O_RD_DATA           (O_BUF_RD_DATA),
    .O_RD_LANE_VALID     (O_BUF_RD_MASK)
  );
endmodule: CU_PREDICTION_FABRIC
