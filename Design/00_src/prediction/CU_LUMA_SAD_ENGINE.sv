//-----------------------------------------------------------
// Description: This module prefetches one complete 10-bit luma
// CU into a 256-word score cache and computes common four-lane
// SAD for Intra/Inter prediction tokens supplied by DP-01D2.
// The original cache is read synchronously with one registered
// scoring stage, allowing one accepted prediction word/clock.
// A cost result remains valid until the candidate scratch bank
// accepts its completion record. Only one CU and one candidate
// stream are active at a time. Cache data is not reset.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CU_LUMA_SAD_ENGINE
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_CU_VALID,
  output logic        O_CU_READY,
  input        [5:0]  I_CU_W,
  input        [5:0]  I_CU_H,
  input        [1:0]  I_CU_BRANCH_MASK,
  input        [7:0]  I_CU_EPOCH,
  input        [8:0]  I_CU_CTU_ID,
  input        [7:0]  I_CU_CU_ID,
  input        [15:0] I_CU_TU_ID,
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
  input               I_SCORE_VALID,
  output logic        O_SCORE_READY,
  input               I_SCORE_BRANCH,
  input        [39:0] I_SCORE_DATA,
  input        [4:0]  I_SCORE_X,
  input        [4:0]  I_SCORE_Y,
  input        [8:0]  I_SCORE_INDEX,
  input               I_SCORE_LAST,
  input        [7:0]  I_SCORE_EPOCH,
  input        [8:0]  I_SCORE_CTU_ID,
  input        [7:0]  I_SCORE_CU_ID,
  input        [15:0] I_SCORE_TU_ID,
  output logic        O_RESULT_VALID,
  input               I_RESULT_READY,
  output logic        O_RESULT_BRANCH,
  output logic [7:0]  O_RESULT_EPOCH,
  output logic [8:0]  O_RESULT_COUNT,
  output logic [31:0] O_RESULT_COST,
  output logic [1:0]  O_BRANCH_DONE_MASK,
  output logic        O_ALL_SCORED,
  input               I_RELEASE_VALID,
  output logic        O_RELEASE_READY,
  output logic        O_RELEASE_DONE,
  output logic        O_BUSY,
  output logic        O_ERROR_STICKY,
  output logic [3:0]  O_ERROR_CODE
);

  localparam PARA_DEPTH   = 256;
  localparam PARA_ADDR_WD = $clog2(PARA_DEPTH);

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_PREFETCH,
    ST_SCORE_READY,
    ST_SCORE_RUN,
    ST_RESULT,
    ST_ALL_DONE,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic [39:0]             r_orig_ram [0:PARA_DEPTH-1];
  logic [5:0]              r_width;
  logic [5:0]              r_height;
  logic [1:0]              r_branch_mask;
  logic [7:0]              r_epoch;
  logic [8:0]              r_ctu_id;
  logic [7:0]              r_cu_id;
  logic [15:0]             r_tu_id;
  logic [8:0]              r_target_beats;
  logic [8:0]              r_orig_count;
  logic [5:0]              r_orig_x;
  logic [5:0]              r_orig_y;
  logic [8:0]              r_score_received;
  logic [8:0]              r_score_processed;
  logic [5:0]              r_score_x;
  logic [5:0]              r_score_y;
  logic [1:0]              r_done_mask;
  logic                    r_current_branch;
  logic                    r_input_last_seen;
  logic                    r_stage_valid;
  logic                    r_stage_last;
  logic [39:0]             r_stage_original;
  logic [39:0]             r_stage_prediction;
  logic [31:0]             r_sad_acc;
  logic [31:0]             r_result_cost;
  logic [8:0]              r_result_count;
  logic                    r_result_valid;
  logic                    r_orig_done;
  logic                    r_release_done;
  logic                    r_error_sticky;
  logic [3:0]              r_error_code;

  logic                    w_cu_fire;
  logic                    w_orig_fire;
  logic                    w_score_fire;
  logic                    w_result_fire;
  logic                    w_release_fire;
  logic                    w_orig_row_last;
  logic                    w_orig_last;
  logic                    w_score_last;
  logic                    w_cu_invalid;
  logic                    w_orig_invalid;
  logic                    w_score_invalid;
  logic                    w_score_branch_invalid;
  logic                    w_result_invalid;
  logic                    w_stage_fire;
  logic [11:0]             w_beat_sad;
  logic [31:0]             w_acc_next;
  logic [PARA_ADDR_WD-1:0] w_orig_write_addr;
  logic [PARA_ADDR_WD-1:0] w_orig_read_addr;
  logic [8:0]              w_new_target;

  function automatic logic [11:0] four_lane_sad (
    input logic [39:0] original_word,
    input logic [39:0] prediction_word
  );
    logic   [9:0]  original_lane;
    logic   [9:0]  prediction_lane;
    logic   [9:0]  difference;
    logic   [11:0] total;
    integer        lane;
    begin
      total = '0;
      for (lane = 0; lane < 4; lane = lane + 1) begin
        original_lane   = original_word[lane*10 +: 10];
        prediction_lane = prediction_word[lane*10 +: 10];
        if (original_lane >= prediction_lane)
          difference = original_lane - prediction_lane;
        else
          difference = prediction_lane - original_lane;
        total = total + 12'(difference);
      end
      four_lane_sad = total;
    end
  endfunction

  assign w_new_target           = 9'((I_CU_W >> 2) * I_CU_H);
  assign w_cu_fire              = I_CU_VALID && O_CU_READY;
  assign w_orig_fire            = I_ORIG_VALID && O_ORIG_READY;
  assign w_score_fire           = I_SCORE_VALID && O_SCORE_READY;
  assign w_result_fire          = O_RESULT_VALID && I_RESULT_READY;
  assign w_release_fire         = I_RELEASE_VALID && O_RELEASE_READY;
  assign w_orig_row_last        = ((r_orig_x + 6'd4) == r_width);
  assign w_orig_last            = w_orig_row_last && ((r_orig_y + 6'd1) == r_height);
  assign w_score_last           = ((r_score_received + 9'd1) == r_target_beats);
  assign w_stage_fire           = (r_current_state == ST_SCORE_RUN) && r_stage_valid;
  assign w_beat_sad             = four_lane_sad(r_stage_original, r_stage_prediction);
  assign w_acc_next             = r_sad_acc + {20'd0, w_beat_sad};
  assign w_orig_write_addr      = {r_orig_y[4:0], 3'b000} +
                                   PARA_ADDR_WD'(r_orig_x >> 2);
  assign w_orig_read_addr       = {I_SCORE_Y, 3'b000} +
                                  PARA_ADDR_WD'(I_SCORE_X >> 2);
  assign w_cu_invalid           = ((I_CU_W != 6'd8) &&
                                    (I_CU_W != 6'd16) &&
                                    (I_CU_W != 6'd32)) ||
                                  ((I_CU_H != 6'd8) &&
                                    (I_CU_H != 6'd16) &&
                                    (I_CU_H != 6'd32)) ||
                                  (I_CU_BRANCH_MASK == 2'b00);
  assign w_orig_invalid         = (I_ORIG_MASK != 4'hf) ||
                                  (I_ORIG_X != r_orig_x[4:0]) ||
                                  (I_ORIG_Y != r_orig_y[4:0]) ||
                                  (I_ORIG_ROW_LAST != w_orig_row_last) ||
                                  (I_ORIG_LAST != w_orig_last) ||
                                  (I_ORIG_EPOCH != r_epoch) ||
                                  (I_ORIG_CTU_ID != r_ctu_id) ||
                                  (I_ORIG_CU_ID != r_cu_id) ||
                                  (I_ORIG_TU_ID != r_tu_id) ||
                                  (r_orig_count >= r_target_beats);
  assign w_score_branch_invalid = !r_branch_mask[I_SCORE_BRANCH] ||
                                  r_done_mask[I_SCORE_BRANCH] ||
                                  ((r_current_state == ST_SCORE_RUN) &&
                                    (I_SCORE_BRANCH != r_current_branch));
  assign w_score_invalid        = w_score_branch_invalid ||
                                   (I_SCORE_X != r_score_x[4:0]) ||
                                   (I_SCORE_Y != r_score_y[4:0]) ||
                                   (I_SCORE_INDEX != r_score_received) ||
                                   (I_SCORE_LAST != w_score_last) ||
                                   (I_SCORE_EPOCH != r_epoch) ||
                                   (I_SCORE_CTU_ID != r_ctu_id) ||
                                   (I_SCORE_CU_ID != r_cu_id) ||
                                   (I_SCORE_TU_ID != r_tu_id) ||
                                   (r_score_received >= r_target_beats);
  assign w_result_invalid       = (r_score_received != r_target_beats) ||
                                  (r_score_processed != r_target_beats) ||
                                  (r_result_count != r_target_beats);

  assign O_RESULT_BRANCH        = r_current_branch;
  assign O_RESULT_EPOCH         = r_epoch;
  assign O_RESULT_COUNT         = r_result_count;
  assign O_RESULT_COST          = r_result_cost;
  assign O_BRANCH_DONE_MASK     = r_done_mask;
  assign O_ALL_SCORED           = (r_current_state == ST_ALL_DONE) &&
                        ((r_done_mask & r_branch_mask) == r_branch_mask);
  assign O_ORIG_DONE            = r_orig_done;
  assign O_RELEASE_DONE         = r_release_done;
  assign O_ERROR_STICKY         = r_error_sticky;
  assign O_ERROR_CODE           = r_error_code;

  // Process 1: Store only the FSM current state.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Determine next state from accepted events.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_cu_fire)
          w_next_state = w_cu_invalid ? ST_ERROR : ST_PREFETCH;
      end
      ST_PREFETCH: begin
        if (w_orig_fire) begin
          if (w_orig_invalid)
            w_next_state = ST_ERROR;
          else if (w_orig_last)
            w_next_state = ST_SCORE_READY;
        end
      end
      ST_SCORE_READY: begin
        if (w_score_fire)
          w_next_state = w_score_invalid ? ST_ERROR : ST_SCORE_RUN;
      end
      ST_SCORE_RUN: begin
        if (w_score_fire && w_score_invalid)
          w_next_state = ST_ERROR;
        else if (w_stage_fire && r_stage_last)
          w_next_state = ST_RESULT;
      end
      ST_RESULT: begin
        if (w_result_fire) begin
          if (w_result_invalid)
            w_next_state = ST_ERROR;
          else if (((r_done_mask | (2'b01 << r_current_branch)) &
                    r_branch_mask) == r_branch_mask)
            w_next_state = ST_ALL_DONE;
          else
            w_next_state = ST_SCORE_READY;
        end
      end
      ST_ALL_DONE: begin
        if (w_release_fire)
          w_next_state = ST_IDLE;
      end
      ST_ERROR: begin
        w_next_state = ST_ERROR;
      end
      default: begin
        w_next_state = ST_IDLE;
      end
    endcase
  end

  // Process 3: Decode output handshake permission and busy state.
  always_comb begin
    O_CU_READY      = 1'b0;
    O_ORIG_READY    = 1'b0;
    O_SCORE_READY   = 1'b0;
    O_RESULT_VALID  = 1'b0;
    O_RELEASE_READY = 1'b0;
    O_BUSY          = 1'b0;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_CU_READY = I_RESETN && !I_FLUSH;
      end
      ST_PREFETCH: begin
        O_BUSY       = 1'b1;
        O_ORIG_READY = I_RESETN && !I_FLUSH;
      end
      ST_SCORE_READY: begin
        O_BUSY        = 1'b1;
        O_SCORE_READY = I_RESETN && !I_FLUSH;
      end
      ST_SCORE_RUN: begin
        O_BUSY        = 1'b1;
        O_SCORE_READY = I_RESETN && !I_FLUSH && !r_input_last_seen;
      end
      ST_RESULT: begin
        O_BUSY         = 1'b1;
        O_RESULT_VALID = I_RESETN && !I_FLUSH && r_result_valid;
      end
      ST_ALL_DONE: begin
        O_BUSY          = 1'b1;
        O_RELEASE_READY = I_RESETN && !I_FLUSH;
      end
      ST_ERROR: begin
        O_BUSY = 1'b1;
      end
      default: begin
        O_BUSY = 1'b0;
      end
    endcase
  end

  // Reset only transaction/control registers, not the original RAM.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_width           <= '0;
      r_height          <= '0;
      r_branch_mask     <= '0;
      r_epoch           <= '0;
      r_ctu_id          <= '0;
      r_cu_id           <= '0;
      r_tu_id           <= '0;
      r_target_beats    <= '0;
      r_orig_count      <= '0;
      r_orig_x          <= '0;
      r_orig_y          <= '0;
      r_score_received  <= '0;
      r_score_processed <= '0;
      r_score_x         <= '0;
      r_score_y         <= '0;
      r_done_mask       <= '0;
      r_current_branch  <= 1'b0;
      r_input_last_seen <= 1'b0;
      r_stage_valid     <= 1'b0;
      r_stage_last      <= 1'b0;
      r_sad_acc         <= '0;
      r_result_cost     <= '0;
      r_result_count    <= '0;
      r_result_valid    <= 1'b0;
      r_orig_done       <= 1'b0;
      r_release_done    <= 1'b0;
      r_error_sticky    <= 1'b0;
      r_error_code      <= '0;
    end
    else if (I_FLUSH) begin
      r_branch_mask     <= '0;
      r_done_mask       <= '0;
      r_input_last_seen <= 1'b0;
      r_stage_valid     <= 1'b0;
      r_result_valid    <= 1'b0;
      r_orig_done       <= 1'b0;
      r_release_done    <= 1'b0;
      r_error_sticky    <= 1'b0;
      r_error_code      <= '0;
    end
    else begin
      r_orig_done    <= 1'b0;
      r_release_done <= 1'b0;

      if (w_cu_fire) begin
        if (w_cu_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd1;
        end
        else begin
          r_width           <= I_CU_W;
          r_height          <= I_CU_H;
          r_branch_mask     <= I_CU_BRANCH_MASK;
          r_epoch           <= I_CU_EPOCH;
          r_ctu_id          <= I_CU_CTU_ID;
          r_cu_id           <= I_CU_CU_ID;
          r_tu_id           <= I_CU_TU_ID;
          r_target_beats    <= w_new_target;
          r_orig_count      <= '0;
          r_orig_x          <= '0;
          r_orig_y          <= '0;
          r_score_received  <= '0;
          r_score_processed <= '0;
          r_score_x         <= '0;
          r_score_y         <= '0;
          r_done_mask       <= '0;
          r_input_last_seen <= 1'b0;
          r_stage_valid     <= 1'b0;
          r_result_valid    <= 1'b0;
        end
      end

      if (w_orig_fire) begin
        if (w_orig_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd2;
        end
        else begin
          r_orig_count <= r_orig_count + 9'd1;
          if (w_orig_row_last) begin
            r_orig_x <= '0;
            r_orig_y <= r_orig_y + 6'd1;
          end
          else
            r_orig_x <= r_orig_x + 6'd4;
          if (w_orig_last)
            r_orig_done <= 1'b1;
        end
      end

      if (w_score_fire) begin
        if (w_score_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd3;
          r_stage_valid  <= 1'b0;
        end
        else begin
          r_stage_valid    <= 1'b1;
          r_stage_last     <= w_score_last;
          r_score_received <= r_score_received + 9'd1;
          if (r_current_state == ST_SCORE_READY) begin
            r_current_branch  <= I_SCORE_BRANCH;
            r_score_processed <= '0;
            r_sad_acc         <= '0;
          end
          if ((r_score_x + 6'd4) == r_width) begin
            r_score_x <= '0;
            r_score_y <= r_score_y + 6'd1;
          end
          else
            r_score_x <= r_score_x + 6'd4;
          if (w_score_last)
            r_input_last_seen <= 1'b1;
        end
      end
      else if (w_stage_fire)
        r_stage_valid <= 1'b0;

      if (w_stage_fire) begin
        r_sad_acc         <= w_acc_next;
        r_score_processed <= r_score_processed + 9'd1;
        if (r_stage_last) begin
          r_result_cost  <= w_acc_next;
          r_result_count <= r_score_processed + 9'd1;
          r_result_valid <= 1'b1;
        end
      end

      if (w_result_fire) begin
        if (w_result_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd4;
        end
        else begin
          r_done_mask[r_current_branch] <= 1'b1;
          r_result_valid                <= 1'b0;
          r_score_received              <= '0;
          r_score_processed             <= '0;
          r_score_x                     <= '0;
          r_score_y                     <= '0;
          r_input_last_seen             <= 1'b0;
          r_stage_valid                 <= 1'b0;
        end
      end

      if (w_release_fire) begin
        r_release_done <= 1'b1;
        r_branch_mask  <= '0;
        r_done_mask    <= '0;
      end
    end
  end

  // Store original words without a large-array reset network.
  always_ff @(posedge I_CLK) begin
    if (w_orig_fire && !w_orig_invalid)
      r_orig_ram[w_orig_write_addr] <= I_ORIG_DATA;
  end

  // Synchronous original read and prediction alignment for the SAD stage.
  always_ff @(posedge I_CLK) begin
    if (w_score_fire && !w_score_invalid) begin
      r_stage_original   <= r_orig_ram[w_orig_read_addr];
      r_stage_prediction <= I_SCORE_DATA;
    end
  end
endmodule: CU_LUMA_SAD_ENGINE
