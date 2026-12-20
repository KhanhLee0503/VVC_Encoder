//-----------------------------------------------------------
// Description: This module validates speculative Intra Y prediction beats
// and relays the accepted four-lane payload using an elastic register.
// It checks geometry, owner identity, raster order, and boundary flags.
// It does not implement Intra trial cancellation, syntax suppression,
// or the prevention of speculative Intra mode-map writes.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_LUMA_PREDICTION_VALIDATOR
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_CMD_VALID,
  output logic        O_CMD_READY,
  input        [5:0]  I_CMD_W,
  input        [5:0]  I_CMD_H,
  input        [7:0]  I_CMD_EPOCH,
  input        [8:0]  I_CMD_CTU_ID,
  input        [7:0]  I_CMD_CU_ID,
  input        [15:0] I_CMD_TU_ID,
  input        [6:0]  I_CMD_CU_X,
  input        [6:0]  I_CMD_CU_Y,
  output logic        O_BUSY,
  output logic        O_CMD_DONE,
  input               I_NATIVE_VALID,
  output logic        O_NATIVE_READY,
  input        [39:0] I_NATIVE_DATA,
  input        [3:0]  I_NATIVE_MASK,
  input        [1:0]  I_NATIVE_COMP,
  input        [4:0]  I_NATIVE_X,
  input        [4:0]  I_NATIVE_Y,
  input               I_NATIVE_ROW_LAST,
  input               I_NATIVE_LAST,
  input               I_NATIVE_TU_START,
  input               I_NATIVE_TU_LAST,
  input        [8:0]  I_NATIVE_CTU_ID,
  input        [7:0]  I_NATIVE_CU_ID,
  input        [15:0] I_NATIVE_TU_ID,
  input        [6:0]  I_NATIVE_CU_X,
  input        [6:0]  I_NATIVE_CU_Y,
  output logic        O_OUT_VALID,
  input               I_OUT_READY,
  output logic [39:0] O_OUT_DATA,
  output logic [3:0]  O_OUT_MASK,
  output logic [1:0]  O_OUT_COMP,
  output logic [4:0]  O_OUT_X,
  output logic [4:0]  O_OUT_Y,
  output logic        O_OUT_ROW_LAST,
  output logic        O_OUT_LAST,
  output logic        O_OUT_TU_START,
  output logic        O_OUT_TU_LAST,
  output logic [7:0]  O_OUT_EPOCH,
  output logic [8:0]  O_OUT_CTU_ID,
  output logic [7:0]  O_OUT_CU_ID,
  output logic [15:0] O_OUT_TU_ID,
  output logic        O_ERROR_STICKY,
  output logic [3:0]  O_ERROR_CODE
);

  typedef enum logic [1:0] {
    ST_IDLE,
    ST_STREAM,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic        r_done_in;
  logic        r_full;
  logic [5:0]  r_width;
  logic [5:0]  r_height;
  logic [7:0]  r_epoch;
  logic [8:0]  r_ctu_id;
  logic [7:0]  r_cu_id;
  logic [15:0] r_tu_id;
  logic [6:0]  r_cu_x;
  logic [6:0]  r_cu_y;
  logic [4:0]  r_expect_x;
  logic [4:0]  r_expect_y;
  logic [39:0] r_hold_data;
  logic [4:0]  r_hold_x;
  logic [4:0]  r_hold_y;
  logic        r_hold_row_last;
  logic        r_hold_last;
  logic        r_hold_tu_start;
  logic        r_hold_tu_last;

  logic        w_command_fire;
  logic        w_command_invalid;
  logic        w_native_fire;
  logic        w_output_fire;
  logic        w_expected_row_last;
  logic        w_expected_last;
  logic        w_expected_start;
  logic [5:0]  w_next_input_x;
  logic [5:0]  w_next_input_y;
  logic [3:0]  w_native_error;

  assign w_next_input_x      = {1'b0, r_expect_x} + 6'd4;
  assign w_next_input_y      = {1'b0, r_expect_y} + 6'd1;
  assign w_expected_row_last = (w_next_input_x == r_width);
  assign w_expected_last     = w_expected_row_last && (w_next_input_y == r_height);
  assign w_expected_start    = (r_expect_x == 5'd0) && (r_expect_y == 5'd0);
  assign w_command_fire      = I_CMD_VALID && O_CMD_READY;
  assign w_native_fire       = I_NATIVE_VALID && O_NATIVE_READY;
  assign w_output_fire       = O_OUT_VALID && I_OUT_READY;
  assign w_command_invalid   = ((I_CMD_W != 6'd8) &&
                              (I_CMD_W != 6'd16) &&
                              (I_CMD_W != 6'd32)) ||
                             ((I_CMD_H != 6'd8) &&
                              (I_CMD_H != 6'd16) &&
                              (I_CMD_H != 6'd32));

  assign O_OUT_DATA          = r_hold_data;
  assign O_OUT_MASK          = 4'hf;
  assign O_OUT_COMP          = 2'd0;
  assign O_OUT_X             = r_hold_x;
  assign O_OUT_Y             = r_hold_y;
  assign O_OUT_ROW_LAST      = r_hold_row_last;
  assign O_OUT_LAST          = r_hold_last;
  assign O_OUT_TU_START      = r_hold_tu_start;
  assign O_OUT_TU_LAST       = r_hold_tu_last;
  assign O_OUT_EPOCH         = r_epoch;
  assign O_OUT_CTU_ID        = r_ctu_id;
  assign O_OUT_CU_ID         = r_cu_id;
  assign O_OUT_TU_ID         = r_tu_id;

  // A malformed beat has priority over normal transfer progress.
  always_comb begin
    w_native_error = 4'd0;

    if ((I_NATIVE_CTU_ID != r_ctu_id) ||
        (I_NATIVE_CU_ID != r_cu_id) ||
        (I_NATIVE_TU_ID != r_tu_id) ||
        (I_NATIVE_CU_X != r_cu_x) ||
        (I_NATIVE_CU_Y != r_cu_y))
      w_native_error = 4'd2;
    else if ((I_NATIVE_COMP != 2'd0) || (I_NATIVE_MASK != 4'hf))
      w_native_error = 4'd3;
    else if ((I_NATIVE_X != r_expect_x) || (I_NATIVE_Y != r_expect_y))
      w_native_error = 4'd4;
    else if ((I_NATIVE_ROW_LAST != w_expected_row_last) ||
             (I_NATIVE_LAST != w_expected_last) ||
             (I_NATIVE_TU_START != w_expected_start) ||
             (I_NATIVE_TU_LAST != w_expected_last))
      w_native_error = 4'd5;
  end

  // Process 1: The FSM stores only the current state.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: The next-state logic owns only transition decisions.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_command_fire) begin
          if (w_command_invalid)
            w_next_state = ST_ERROR;
          else
            w_next_state = ST_STREAM;
        end
      end

      ST_STREAM: begin
        if (w_native_fire && (w_native_error != 4'd0))
          w_next_state = ST_ERROR;
        else if (w_output_fire && r_hold_last)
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

  // Process 3: This process decodes the FSM control outputs.
  always_comb begin
    O_CMD_READY    = 1'b0;
    O_BUSY         = 1'b0;
    O_NATIVE_READY = 1'b0;
    O_OUT_VALID    = 1'b0;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_CMD_READY = I_RESETN && !I_FLUSH && !r_full;
      end

      ST_STREAM: begin
        O_BUSY         = 1'b1;
        O_OUT_VALID    = I_RESETN && !I_FLUSH && r_full;
        O_NATIVE_READY = I_RESETN && !I_FLUSH && !r_done_in &&
                         (!r_full || w_output_fire);
      end

      ST_ERROR: begin
        O_BUSY = 1'b0;
      end

      default: begin
        O_CMD_READY = 1'b0;
      end
    endcase
  end

  // Only reset control registers because held sample data is valid-qualified.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_done_in      <= 1'b0;
      r_full         <= 1'b0;
      r_expect_x     <= '0;
      r_expect_y     <= '0;
      O_CMD_DONE     <= 1'b0;
      O_ERROR_STICKY <= 1'b0;
      O_ERROR_CODE   <= '0;
    end
    else if (I_FLUSH) begin
      r_done_in      <= 1'b0;
      r_full         <= 1'b0;
      r_expect_x     <= '0;
      r_expect_y     <= '0;
      O_CMD_DONE     <= 1'b0;
      O_ERROR_STICKY <= 1'b0;
      O_ERROR_CODE   <= '0;
    end
    else begin
      O_CMD_DONE <= 1'b0;

      if (w_command_fire) begin
        if (w_command_invalid) begin
          O_ERROR_STICKY <= 1'b1;
          O_ERROR_CODE   <= 4'd1;
        end
        else begin
          r_done_in  <= 1'b0;
          r_full     <= 1'b0;
          r_expect_x <= '0;
          r_expect_y <= '0;
        end
      end
      else if (w_native_fire && (w_native_error != 4'd0)) begin
        O_ERROR_STICKY <= 1'b1;
        O_ERROR_CODE   <= w_native_error;
        r_done_in      <= 1'b0;
        r_full         <= 1'b0;
      end
      else if (w_native_fire) begin
        r_full <= 1'b1;

        if (w_expected_last)
          r_done_in <= 1'b1;
        else if (w_expected_row_last) begin
          r_expect_x <= '0;
          r_expect_y <= r_expect_y + 5'd1;
        end
        else
          r_expect_x <= r_expect_x + 5'd4;
      end
      else if (w_output_fire) begin
        r_full <= 1'b0;

        if (r_hold_last) begin
          O_CMD_DONE <= 1'b1;
          r_done_in  <= 1'b0;
        end
      end
    end
  end

  // This process stores the owner and geometry of the accepted command.
  always_ff @(posedge I_CLK) begin
    if (w_command_fire && !w_command_invalid) begin
      r_width  <= I_CMD_W;
      r_height <= I_CMD_H;
      r_epoch  <= I_CMD_EPOCH;
      r_ctu_id <= I_CMD_CTU_ID;
      r_cu_id  <= I_CMD_CU_ID;
      r_tu_id  <= I_CMD_TU_ID;
      r_cu_x   <= I_CMD_CU_X;
      r_cu_y   <= I_CMD_CU_Y;
    end
  end

  // An accepted native beat replaces the old beat after its handshake.
  always_ff @(posedge I_CLK) begin
    if (w_native_fire && (w_native_error == 4'd0)) begin
      r_hold_data     <= I_NATIVE_DATA;
      r_hold_x        <= I_NATIVE_X;
      r_hold_y        <= I_NATIVE_Y;
      r_hold_row_last <= I_NATIVE_ROW_LAST;
      r_hold_last     <= I_NATIVE_LAST;
      r_hold_tu_start <= I_NATIVE_TU_START;
      r_hold_tu_last  <= I_NATIVE_TU_LAST;
    end
  end
endmodule: INTRA_LUMA_PREDICTION_VALIDATOR
