//-----------------------------------------------------------
// Description: This module accepts a fully sealed CU scoring
// record and selects one final Intra or Inter prediction mode.
// Only I/P pictures, the explicit candidate eligibility mask
// and 32-bit unsigned luma SAD are supported. Equal SADs select
// Intra. The locked result is held stable through backpressure;
// mode locking does not commit reconstruction or syntax state.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CU_MODE_SELECTOR
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_SELECT_VALID,
  output logic        O_SELECT_READY,
  input               I_PICTURE_IS_I,
  input               I_INTRA_ALLOWED,
  input               I_INTER_ALLOWED,
  input        [1:0]  I_CANDIDATE_MASK,
  input        [1:0]  I_BANK_SEALED,
  input        [5:0]  I_CU_W,
  input        [5:0]  I_CU_H,
  input        [7:0]  I_CU_EPOCH,
  input        [8:0]  I_CU_CTU_ID,
  input        [7:0]  I_CU_CU_ID,
  input        [15:0] I_CU_TU_ID,
  input        [31:0] I_INTRA_COST,
  input        [31:0] I_INTER_COST,
  output logic        O_MODE_VALID,
  input               I_MODE_READY,
  output logic        O_FINAL_IS_INTER,
  output logic        O_TIE,
  output logic [2:0]  O_REASON,
  output logic [31:0] O_WINNER_COST,
  output logic [31:0] O_INTRA_COST,
  output logic [31:0] O_INTER_COST,
  output logic [7:0]  O_EPOCH,
  output logic [8:0]  O_CTU_ID,
  output logic [7:0]  O_CU_ID,
  output logic [15:0] O_TU_ID,
  output logic        O_MODE_LOCKED_DONE,
  input               I_RELEASE_VALID,
  output logic        O_RELEASE_READY,
  output logic        O_RELEASE_DONE,
  output logic        O_BUSY,
  output logic        O_ERROR_STICKY,
  output logic [3:0]  O_ERROR_CODE
);

  localparam PARA_REASON_I_ONLY     = 3'd1;
  localparam PARA_REASON_INTRA_ONLY = 3'd2;
  localparam PARA_REASON_INTER_ONLY = 3'd3;
  localparam PARA_REASON_LOWER_SAD  = 3'd4;
  localparam PARA_REASON_TIE_INTRA  = 3'd5;

  typedef enum logic [1:0] {
    ST_IDLE,
    ST_MODE_HOLD,
    ST_DONE,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic        r_final_is_inter;
  logic        r_tie;
  logic [2:0]  r_reason;
  logic [31:0] r_winner_cost;
  logic [31:0] r_intra_cost;
  logic [31:0] r_inter_cost;
  logic [7:0]  r_epoch;
  logic [8:0]  r_ctu_id;
  logic [7:0]  r_cu_id;
  logic [15:0] r_tu_id;
  logic        r_mode_locked_done;
  logic        r_release_done;
  logic        r_error_sticky;
  logic [3:0]  r_error_code;

  logic        w_select_fire;
  logic        w_mode_fire;
  logic        w_release_fire;
  logic        w_invalid_select;
  logic        w_winner_inter;
  logic        w_tie;
  logic [2:0]  w_reason;
  logic [31:0] w_winner_cost;
  logic [21:0] w_max_sad;
  logic [1:0]  w_eligibility_mask;
  logic        w_invalid_geometry;

  assign w_select_fire      = I_SELECT_VALID && O_SELECT_READY;
  assign w_mode_fire        = O_MODE_VALID && I_MODE_READY;
  assign w_release_fire     = I_RELEASE_VALID && O_RELEASE_READY;
  assign w_eligibility_mask = {I_INTER_ALLOWED, I_INTRA_ALLOWED};
  assign w_invalid_geometry = ((I_CU_W != 6'd8) &&
                                (I_CU_W != 6'd16) &&
                                (I_CU_W != 6'd32)) ||
                              ((I_CU_H != 6'd8) &&
                                (I_CU_H != 6'd16) &&
                                (I_CU_H != 6'd32));
  assign w_max_sad          = 22'(I_CU_W) * 22'(I_CU_H) * 22'd1023;
  assign w_invalid_select   = w_invalid_geometry ||
                              (I_CANDIDATE_MASK == 2'b00) ||
                              (I_CANDIDATE_MASK != w_eligibility_mask) ||
                              ((I_BANK_SEALED & I_CANDIDATE_MASK) != I_CANDIDATE_MASK) ||
                              (I_PICTURE_IS_I && (I_INTER_ALLOWED || !I_INTRA_ALLOWED)) ||
                              (I_INTRA_ALLOWED && (I_INTRA_COST > {10'd0, w_max_sad})) ||
                              (I_INTER_ALLOWED && (I_INTER_COST > {10'd0, w_max_sad}));

  // Select the lower common SAD; deterministic ties favor Intra.
  always_comb begin
    w_winner_inter = 1'b0;
    w_tie          = 1'b0;
    w_reason       = PARA_REASON_INTRA_ONLY;
    w_winner_cost  = I_INTRA_COST;

    if (I_PICTURE_IS_I) begin
      w_reason = PARA_REASON_I_ONLY;
    end
    else if (I_CANDIDATE_MASK == 2'b01) begin
      w_reason = PARA_REASON_INTRA_ONLY;
    end
    else if (I_CANDIDATE_MASK == 2'b10) begin
      w_winner_inter = 1'b1;
      w_winner_cost  = I_INTER_COST;
      w_reason       = PARA_REASON_INTER_ONLY;
    end
    else if (I_CANDIDATE_MASK == 2'b11) begin
      if (I_INTER_COST < I_INTRA_COST) begin
        w_winner_inter = 1'b1;
        w_winner_cost  = I_INTER_COST;
        w_reason       = PARA_REASON_LOWER_SAD;
      end
      else if (I_INTER_COST == I_INTRA_COST) begin
        w_tie    = 1'b1;
        w_reason = PARA_REASON_TIE_INTRA;
      end
      else begin
        w_reason = PARA_REASON_LOWER_SAD;
      end
    end
  end

  assign O_FINAL_IS_INTER   = r_final_is_inter;
  assign O_TIE              = r_tie;
  assign O_REASON           = r_reason;
  assign O_WINNER_COST      = r_winner_cost;
  assign O_INTRA_COST       = r_intra_cost;
  assign O_INTER_COST       = r_inter_cost;
  assign O_EPOCH            = r_epoch;
  assign O_CTU_ID           = r_ctu_id;
  assign O_CU_ID            = r_cu_id;
  assign O_TU_ID            = r_tu_id;
  assign O_MODE_LOCKED_DONE = r_mode_locked_done;
  assign O_RELEASE_DONE     = r_release_done;
  assign O_ERROR_STICKY     = r_error_sticky;
  assign O_ERROR_CODE       = r_error_code;

  // Process 1: State storage is separate from the locked payload.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Calculate FSM transitions from accepted handshakes.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_select_fire)
          w_next_state = w_invalid_select ? ST_ERROR : ST_MODE_HOLD;
      end
      ST_MODE_HOLD: begin
        if (w_mode_fire)
          w_next_state = ST_DONE;
      end
      ST_DONE: begin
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

  // Process 3: Give the registered result a stable valid/ready boundary.
  always_comb begin
    O_SELECT_READY  = 1'b0;
    O_MODE_VALID    = 1'b0;
    O_RELEASE_READY = 1'b0;
    O_BUSY          = 1'b0;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_SELECT_READY = I_RESETN && !I_FLUSH;
      end
      ST_MODE_HOLD: begin
        O_MODE_VALID = I_RESETN && !I_FLUSH;
        O_BUSY       = 1'b1;
      end
      ST_DONE: begin
        O_RELEASE_READY = I_RESETN && !I_FLUSH;
        O_BUSY          = 1'b1;
      end
      ST_ERROR: begin
        O_BUSY = 1'b1;
      end
      default: begin
        O_BUSY = 1'b0;
      end
    endcase
  end

  // The selected payload never changes while MODE_VALID is stalled.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_final_is_inter   <= 1'b0;
      r_tie              <= 1'b0;
      r_reason           <= '0;
      r_winner_cost      <= '0;
      r_intra_cost       <= '0;
      r_inter_cost       <= '0;
      r_epoch            <= '0;
      r_ctu_id           <= '0;
      r_cu_id            <= '0;
      r_tu_id            <= '0;
      r_mode_locked_done <= 1'b0;
      r_release_done     <= 1'b0;
      r_error_sticky     <= 1'b0;
      r_error_code       <= '0;
    end
    else if (I_FLUSH) begin
      r_mode_locked_done <= 1'b0;
      r_release_done     <= 1'b0;
      r_error_sticky     <= 1'b0;
      r_error_code       <= '0;
    end
    else begin
      r_mode_locked_done <= 1'b0;
      r_release_done     <= 1'b0;

      if (w_select_fire) begin
        if (w_invalid_select) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd1;
        end
        else begin
          r_final_is_inter <= w_winner_inter;
          r_tie            <= w_tie;
          r_reason         <= w_reason;
          r_winner_cost    <= w_winner_cost;
          r_intra_cost     <= I_INTRA_COST;
          r_inter_cost     <= I_INTER_COST;
          r_epoch          <= I_CU_EPOCH;
          r_ctu_id         <= I_CU_CTU_ID;
          r_cu_id          <= I_CU_CU_ID;
          r_tu_id          <= I_CU_TU_ID;
        end
      end

      if (w_mode_fire)
        r_mode_locked_done <= 1'b1;

      if (w_release_fire)
        r_release_done <= 1'b1;
    end
  end
endmodule: CU_MODE_SELECTOR
