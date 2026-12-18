//-----------------------------------------------------------
// Description: This shared controller processes one integer-ME CU
// at a time and dispatches to a selected fixed-geometry engine. It loads the
// current/reference rows, then schedules the 33x33 full-search
// candidates in vertical-snake order. Reference read requests
// are issued two sample edges before the corresponding PE
// shift, matching the registered bank and rotator stages of
// IME_REFERENCE_WINDOW_SUBSYSTEM.
//
// An AD transaction is launched for each candidate on the
// same edge as the shift to the next candidate. A horizontal
// shift consumes the extra-column registers. The controller
// reports an error if expected reference row metadata is
// missing or mismatched; it does not silently drop candidates.
// The reference window must be fully populated before start.
// Runtime CU width/height must stay stable while active.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_SHARED_SEARCH_CONTROLLER #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                                      I_CLK,
  input                                      I_RESETN,
  input                                      I_START,
  input               [5:0]                  I_CU_W,
  input               [5:0]                  I_CU_H,
  input                                      I_WINDOW_READY,
  input                                      I_ROW_VALID,
  input               [33*PARA_PIXEL_WD-1:0] I_ROW_DATA,
  input               [5:0]                  I_ROW_Y,
  input               [5:0]                  I_START_X,
  input                                      I_EXTRA_VALID,
  input                                      I_LAST_RESULT_VALID,
  output logic                               O_ROW_READ_REQ,
  output logic        [5:0]                  O_ROW_READ_X,
  output logic        [5:0]                  O_ROW_READ_Y,
  output logic                               O_CURRENT_ROW_READ_REQ,
  output logic                               O_LOAD_ROW,
  output logic        [4:0]                  O_LOAD_ROW_INDEX,
  output logic        [33*PARA_PIXEL_WD-1:0] O_INITIAL_REFERENCE_ROW_DATA,
  output logic        [33*PARA_PIXEL_WD-1:0] O_NEW_REFERENCE_ROW_DATA,
  output logic                               O_SHIFT_UP,
  output logic                               O_SHIFT_DOWN,
  output logic                               O_SHIFT_LEFT,
  output logic                               O_AD_ENABLE,
  output logic signed [5:0]                  O_CANDIDATE_MV_X,
  output logic signed [5:0]                  O_CANDIDATE_MV_Y,
  output logic        [10:0]                 O_CANDIDATE_ADDR,
  output logic                               O_BUSY,
  output logic                               O_ERROR
);

localparam int unsigned PARA_SEARCH_SIDE    = 33;
localparam int unsigned PARA_LAST_CANDIDATE = 1088;
localparam int unsigned PARA_INDEX_WD       = 11;

typedef enum logic [3:0] {
  ST_IDLE,
  ST_LOAD_REQ,
  ST_LOAD_WAIT,
  ST_LOAD_APPLY,
  ST_PRIME_ZERO,
  ST_PRIME_ONE,
  ST_RUN,
  ST_DRAIN,
  ST_ERROR
} state_t;

state_t                       r_current_state;
state_t                       w_next_state;
logic [4:0]               r_load_row;
logic [PARA_INDEX_WD-1:0] r_candidate_index;
logic [5:0]               r_scan_x;
logic [5:0]               r_scan_y;
logic [5:0]               r_prefetch_x;
logic [5:0]               r_prefetch_y;
logic [PARA_INDEX_WD-1:0] r_prefetch_index;
logic                     w_prefetch_advance;
logic                     w_prefetch_horizontal;
logic                     w_prefetch_downward;
logic                     w_read_valid;
logic                     w_run_vertical;
logic                     w_run_horizontal;
logic                     w_run_downward;
logic [5:0]               w_expected_row_y;
logic                     w_run_row_good;
logic                     w_initial_row_good;
logic                     w_launch_allowed;

// A second coordinate cursor stays two transitions ahead
// of the AD cursor. It is advanced on the two prime edges
// and on every RUN edge. No divider or modulo circuit is
// required to produce row/column addresses at runtime.
assign w_prefetch_horizontal =
  ((!r_prefetch_x[0]) && (r_prefetch_y == 6'd32)) ||
  (( r_prefetch_x[0]) && (r_prefetch_y == 6'd0));
assign w_prefetch_downward = !r_prefetch_x[0];
assign w_prefetch_advance =
  (r_current_state == ST_PRIME_ZERO) ||
  (r_current_state == ST_PRIME_ONE) ||
  ((r_current_state == ST_RUN) && w_launch_allowed);
assign w_read_valid       = w_prefetch_advance &&
  (r_prefetch_index < 11'(PARA_LAST_CANDIDATE)) &&
  !w_prefetch_horizontal;

assign w_run_horizontal   = (r_scan_y == 6'd32 && !r_scan_x[0]) ||
                            (r_scan_y == 6'd0 && r_scan_x[0]);
assign w_run_vertical     = !w_run_horizontal;
assign w_run_downward     = !r_scan_x[0];
assign w_expected_row_y   = w_run_downward
  ? (r_scan_y + I_CU_H) : (r_scan_y - 6'd1);
assign w_initial_row_good = I_ROW_VALID && (I_START_X == 6'd0) &&
  (I_ROW_Y == 6'(r_load_row)) && I_EXTRA_VALID;
assign w_run_row_good     = w_run_horizontal ||
  (I_ROW_VALID && (I_START_X == r_scan_x) &&
   (I_ROW_Y == w_expected_row_y) &&
   (I_EXTRA_VALID || (r_scan_x == 6'd32)));
assign w_launch_allowed   = (r_current_state == ST_RUN) &&
  ((r_candidate_index == 11'(PARA_LAST_CANDIDATE)) || w_run_row_good);

// Process 1: Store the current FSM state.
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

// Process 2: Compute the next FSM state.
always_comb begin
  w_next_state = r_current_state;

  unique casez (r_current_state)
    ST_IDLE: begin
      if (I_START && I_WINDOW_READY)
        w_next_state = ST_LOAD_REQ;
    end

    ST_LOAD_REQ: begin
      w_next_state = ST_LOAD_WAIT;
    end

    ST_LOAD_WAIT: begin
      w_next_state = ST_LOAD_APPLY;
    end

    ST_LOAD_APPLY: begin
      if (!w_initial_row_good)
        w_next_state = ST_ERROR;
      else if (r_load_row == (I_CU_H - 6'd1))
        w_next_state = ST_PRIME_ZERO;
      else
        w_next_state = ST_LOAD_REQ;
    end

    ST_PRIME_ZERO: begin
      w_next_state = ST_PRIME_ONE;
    end

    ST_PRIME_ONE: begin
      w_next_state = ST_RUN;
    end

    ST_RUN: begin
      if (!w_launch_allowed)
        w_next_state = ST_ERROR;
      else if (r_candidate_index == 11'(PARA_LAST_CANDIDATE))
        w_next_state = ST_DRAIN;
    end

    ST_DRAIN: begin
      if (I_LAST_RESULT_VALID)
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

// Process 3: Decode controller outputs.
always_comb begin
  O_ROW_READ_REQ               = 1'b0;
  O_ROW_READ_X                 = '0;
  O_ROW_READ_Y                 = '0;
  O_CURRENT_ROW_READ_REQ       = 1'b0;
  O_LOAD_ROW                   = 1'b0;
  O_LOAD_ROW_INDEX             = r_load_row;
  O_INITIAL_REFERENCE_ROW_DATA = I_ROW_DATA;
  O_NEW_REFERENCE_ROW_DATA     = I_ROW_DATA;
  O_SHIFT_UP                   = 1'b0;
  O_SHIFT_DOWN                 = 1'b0;
  O_SHIFT_LEFT                 = 1'b0;
  O_AD_ENABLE                  = 1'b0;
  O_BUSY                       = (r_current_state != ST_IDLE);
  O_ERROR                      = (r_current_state == ST_ERROR);

  unique casez (r_current_state)
    ST_LOAD_REQ: begin
      O_CURRENT_ROW_READ_REQ = 1'b1;
      O_ROW_READ_REQ         = 1'b1;
      O_ROW_READ_X           = 6'd0;
      O_ROW_READ_Y           = 6'(r_load_row);
    end

    ST_LOAD_APPLY: begin
      O_LOAD_ROW = w_initial_row_good;
    end

    ST_PRIME_ZERO, ST_PRIME_ONE, ST_RUN: begin
      O_ROW_READ_REQ = w_read_valid;
      O_ROW_READ_X   = r_prefetch_x;
      O_ROW_READ_Y   = w_prefetch_downward
        ? (r_prefetch_y + I_CU_H) : (r_prefetch_y - 6'd1);

      if (r_current_state == ST_RUN && w_launch_allowed) begin
        O_AD_ENABLE = 1'b1;
        if (r_candidate_index < 11'(PARA_LAST_CANDIDATE)) begin
          O_SHIFT_UP   = w_run_vertical && w_run_downward;
          O_SHIFT_DOWN = w_run_vertical && !w_run_downward;
          O_SHIFT_LEFT = w_run_horizontal;
        end
      end
    end

    default: begin
    end
  endcase
end

assign O_CANDIDATE_MV_X = $signed({1'b0, r_scan_x}) - 7'sd16;
assign O_CANDIDATE_MV_Y = $signed({1'b0, r_scan_y}) - 7'sd16;
assign O_CANDIDATE_ADDR = 11'(r_scan_y*6'd33 + r_scan_x);

// The scan coordinates describe the candidate sampled by
// the currently asserted AD enable. There are 32 downward
// or upward shifts per search column and 32 left shifts.
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_load_row        <= '0;
    r_candidate_index <= '0;
    r_scan_x          <= '0;
    r_scan_y          <= '0;
    r_prefetch_index  <= '0;
    r_prefetch_x      <= '0;
    r_prefetch_y      <= '0;
  end
  else if (r_current_state == ST_IDLE && I_START && I_WINDOW_READY) begin
    r_load_row        <= '0;
    r_candidate_index <= '0;
    r_scan_x          <= '0;
    r_scan_y          <= '0;
    r_prefetch_index  <= '0;
    r_prefetch_x      <= '0;
    r_prefetch_y      <= '0;
  end
  else begin
    if (w_prefetch_advance &&
        (r_prefetch_index < 11'(PARA_LAST_CANDIDATE))) begin
      r_prefetch_index <= r_prefetch_index + 11'd1;
      if (w_prefetch_horizontal)
        r_prefetch_x <= r_prefetch_x + 6'd1;
      else if (w_prefetch_downward)
        r_prefetch_y <= r_prefetch_y + 6'd1;
      else
        r_prefetch_y <= r_prefetch_y - 6'd1;
    end

    if (r_current_state == ST_LOAD_APPLY && w_initial_row_good &&
        (r_load_row != (I_CU_H - 6'd1)))
      r_load_row <= r_load_row + 5'd1;

    if (r_current_state == ST_RUN && w_launch_allowed &&
        (r_candidate_index < 11'(PARA_LAST_CANDIDATE))) begin
      r_candidate_index <= r_candidate_index + 11'd1;
      if (w_run_horizontal)
        r_scan_x <= r_scan_x + 6'd1;
      else if (w_run_downward)
        r_scan_y <= r_scan_y + 6'd1;
      else
        r_scan_y <= r_scan_y - 6'd1;
    end
  end
end

endmodule: IME_SHARED_SEARCH_CONTROLLER
