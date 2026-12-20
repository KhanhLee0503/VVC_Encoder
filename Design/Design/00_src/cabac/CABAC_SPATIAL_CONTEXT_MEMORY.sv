//-----------------------------------------------------------
// Description: This module stores committed CU metadata on an 8x8 grid.
// It captures CTU boundaries in raster order without resetting payload RAM.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_SPATIAL_CONTEXT_MEMORY
(
  input               I_CLK,
  input               I_RESETN,
  input               I_ABORT,
  input               I_EVENT_VALID,
  output logic        O_EVENT_READY,
  input        [1:0]  I_EVENT,
  input        [3:0]  I_CTU_X,
  input        [3:0]  I_CTU_Y,
  input        [3:0]  I_CU_X,
  input        [3:0]  I_CU_Y,
  input        [2:0]  I_LOG2_W,
  input        [2:0]  I_LOG2_H,
  input        [2:0]  I_QT_DEPTH,
  input        [4:0]  I_FLAGS,
  output logic        O_EVENT_DONE,
  input        [3:0]  I_QUERY_X,
  input        [3:0]  I_QUERY_Y,
  output logic        O_QUERY_VALID,
  output logic        O_LEFT_VALID,
  output logic [13:0] O_LEFT_META,
  output logic        O_ABOVE_VALID,
  output logic [13:0] O_ABOVE_META,
  output logic        O_BUSY,
  output logic        O_ERROR
);

  localparam logic [1:0] PARA_CLEAR  = 2'd0;
  localparam logic [1:0] PARA_BEGIN  = 2'd1;
  localparam logic [1:0] PARA_COMMIT = 2'd2;
  localparam logic [1:0] PARA_END    = 2'd3;

  typedef enum logic [2:0] {
    ST_IDLE, ST_FILL, ST_CAPTURE, ST_DONE, ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic [13:0]  r_local [0:255];
  logic [13:0]  r_left  [0:15];
  logic [13:0]  r_above [0:239];
  logic [255:0] r_valid;
  logic         r_active;
  logic         r_picture_done;
  logic [3:0]   r_ctu_x, r_ctu_y;
  logic [3:0]   r_origin_x;
  logic [3:0]   r_fill_x, r_fill_y;
  logic [3:0]   r_last_x, r_last_y;
  logic [13:0]  r_meta;
  logic [3:0]   r_capture;
  logic [4:0]   w_rows, w_width, w_height;
  logic [4:0]   w_end_x, w_end_y;
  logic [7:0]   w_fill_addr, w_line_addr, w_query_line;
  logic [7:0]   w_left_addr, w_above_addr;
  logic         w_accept, w_bad_event, w_fill_last, w_covered;

  assign w_rows       = (r_ctu_y == 4'd8) ? 5'd7 : 5'd16;
  assign w_width      = (I_LOG2_W >= 3'd3 && I_LOG2_W <= 3'd5) ? (5'd1 << (I_LOG2_W - 3'd3)) : 5'd0;
  assign w_height     = (I_LOG2_H >= 3'd3 && I_LOG2_H <= 3'd5) ? (5'd1 << (I_LOG2_H - 3'd3)) : 5'd0;
  assign w_end_x      = {1'b0, I_CU_X} + w_width;
  assign w_end_y      = {1'b0, I_CU_Y} + w_height;
  assign w_accept     = I_EVENT_VALID && O_EVENT_READY;
  assign w_fill_addr  = {r_fill_y, r_fill_x};
  assign w_fill_last  = (r_fill_x == r_last_x) && (r_fill_y == r_last_y);
  assign w_line_addr  = {r_ctu_x, r_capture};
  assign w_query_line = {r_ctu_x, I_QUERY_X};
  assign w_left_addr  = {I_QUERY_Y, (I_QUERY_X - 4'd1)};
  assign w_above_addr = {(I_QUERY_Y - 4'd1), I_QUERY_X};
  assign w_covered    = (r_ctu_y == 4'd8) ? (&r_valid[111:0]) : (&r_valid);

  always_comb begin
    w_bad_event = 1'b0;
    unique casez (I_EVENT)
      PARA_CLEAR: w_bad_event = r_active;
      PARA_BEGIN: w_bad_event = r_active || r_picture_done ||
                                (I_CTU_X != r_ctu_x) || (I_CTU_Y != r_ctu_y);
      PARA_COMMIT: w_bad_event = !r_active || (w_width == 5'd0) || (w_height == 5'd0) ||
                                  (w_end_x > 5'd16) || (w_end_y > w_rows) || (I_QT_DEPTH > 3'd4);
      PARA_END: w_bad_event = !r_active || !w_covered;
      default: w_bad_event = 1'b1;
    endcase
  end

  // Process 1 stores only the FSM state.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 computes the lifecycle transitions.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT)
      w_next_state = ST_IDLE;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_accept) begin
            if (w_bad_event)
              w_next_state = ST_ERROR;
            else if (I_EVENT == PARA_COMMIT)
              w_next_state = ST_FILL;
            else if (I_EVENT == PARA_END)
              w_next_state = ST_CAPTURE;
            else
              w_next_state = ST_DONE;
          end
        end
        ST_FILL: begin
          if (r_valid[w_fill_addr])
            w_next_state = ST_ERROR;
          else if (w_fill_last)
            w_next_state = ST_DONE;
        end
        ST_CAPTURE: begin
          if (r_capture == 4'd15)
            w_next_state = ST_DONE;
        end
        ST_DONE: w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end

  // Process 3 decodes the external transaction status.
  always_comb begin
    O_EVENT_READY = 1'b0;
    O_EVENT_DONE  = 1'b0;
    O_BUSY        = 1'b0;
    O_ERROR       = 1'b0;
    if (!I_ABORT) begin
      unique casez (r_current_state)
        ST_IDLE: O_EVENT_READY = 1'b1;
        ST_FILL, ST_CAPTURE: O_BUSY = 1'b1;
        ST_DONE: begin
          O_EVENT_DONE = 1'b1;
          O_BUSY       = 1'b1;
        end
        ST_ERROR: O_ERROR = 1'b1;
        default: O_ERROR = 1'b1;
      endcase
    end
  end

  // Only previously committed cells are visible to a context query.
  always_comb begin
    O_QUERY_VALID = r_active && (r_current_state == ST_IDLE) &&
                    ({1'b0,I_QUERY_Y} < w_rows) && !r_valid[{I_QUERY_Y,I_QUERY_X}] && !I_ABORT;
    O_LEFT_VALID  = 1'b0;
    O_ABOVE_VALID = 1'b0;
    O_LEFT_META   = '0;
    O_ABOVE_META  = '0;
    if (O_QUERY_VALID) begin
      if (I_QUERY_X != 4'd0) begin
        O_LEFT_VALID = r_valid[w_left_addr];
        if (O_LEFT_VALID)
          O_LEFT_META = r_local[w_left_addr];
      end
      else if (r_ctu_x != 4'd0) begin
        O_LEFT_VALID = 1'b1;
        O_LEFT_META  = r_left[I_QUERY_Y];
      end
      if (I_QUERY_Y != 4'd0) begin
        O_ABOVE_VALID = r_valid[w_above_addr];
        if (O_ABOVE_VALID)
          O_ABOVE_META = r_local[w_above_addr];
      end
      else if (r_ctu_y != 4'd0) begin
        O_ABOVE_VALID = 1'b1;
        O_ABOVE_META  = r_above[w_query_line];
      end
    end
  end

  // The active CTU and validity bitmap are the ownership state.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_valid        <= '0;
      r_active       <= 1'b0;
      r_picture_done <= 1'b0;
      r_ctu_x        <= '0;
      r_ctu_y        <= '0;
    end
    else if (I_ABORT || (w_accept && !w_bad_event && I_EVENT == PARA_CLEAR)) begin
      r_valid        <= '0;
      r_active       <= 1'b0;
      r_picture_done <= 1'b0;
      r_ctu_x        <= '0;
      r_ctu_y        <= '0;
    end
    else if (w_accept && !w_bad_event && I_EVENT == PARA_BEGIN) begin
      r_valid  <= '0;
      r_active <= 1'b1;
    end
    else if (r_current_state == ST_FILL && !r_valid[w_fill_addr])
      r_valid[w_fill_addr] <= 1'b1;
    else if (r_current_state == ST_CAPTURE && r_capture == 4'd15) begin
      r_active <= 1'b0;
      if (r_ctu_x == 4'd14) begin
        if (r_ctu_y == 4'd8)
          r_picture_done <= 1'b1;
        else begin
          r_ctu_x <= '0;
          r_ctu_y <= r_ctu_y + 4'd1;
        end
      end
      else
        r_ctu_x <= r_ctu_x + 4'd1;
    end
  end

  // The scan counters move only while a commit or capture is active.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_origin_x <= '0;
      r_fill_x   <= '0;
      r_fill_y   <= '0;
      r_last_x   <= '0;
      r_last_y   <= '0;
      r_capture  <= '0;
    end
    else if (w_accept && !w_bad_event && I_EVENT == PARA_COMMIT) begin
      r_origin_x <= I_CU_X;
      r_fill_x   <= I_CU_X;
      r_fill_y   <= I_CU_Y;
      r_last_x   <= 4'(w_end_x - 5'd1);
      r_last_y   <= 4'(w_end_y - 5'd1);
    end
    else if (w_accept && !w_bad_event && I_EVENT == PARA_END)
      r_capture <= '0;
    else if (!I_ABORT && r_current_state == ST_FILL && !r_valid[w_fill_addr] && !w_fill_last) begin
      if (r_fill_x == r_last_x) begin
        r_fill_x <= r_origin_x;
        r_fill_y <= r_fill_y + 4'd1;
      end
      else
        r_fill_x <= r_fill_x + 4'd1;
    end
    else if (!I_ABORT && r_current_state == ST_CAPTURE && r_capture != 4'd15)
      r_capture <= r_capture + 4'd1;
  end

  // Payload storage is never reset; ownership prevents stale reads.
  always_ff @ (posedge I_CLK) begin
    if (w_accept && !w_bad_event && I_EVENT == PARA_COMMIT)
      r_meta <= {I_LOG2_W, I_LOG2_H, I_QT_DEPTH, I_FLAGS};
    if (!I_ABORT && r_current_state == ST_FILL && !r_valid[w_fill_addr])
      r_local[w_fill_addr] <= r_meta;
    if (!I_ABORT && r_current_state == ST_CAPTURE) begin
      if ({1'b0,r_capture} < w_rows)
        r_left[r_capture] <= r_local[{r_capture,4'd15}];
      r_above[w_line_addr] <= r_local[{4'(w_rows - 5'd1),r_capture}];
    end
  end
endmodule: CABAC_SPATIAL_CONTEXT_MEMORY
