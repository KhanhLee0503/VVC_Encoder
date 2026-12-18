//-----------------------------------------------------------
// Description: This module converts native Inter MC prediction beats
// from eight 10-bit lanes to the canonical four-lane prediction stream.
// It validates raster order, component geometry, lane masks, and LAST.
// Only one component command is active at a time. Errors are sticky
// until reset or flush, and output payload is held under backpressure.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_PREDICTION_LANE_ADAPTER
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_CMD_VALID,
  output logic        O_CMD_READY,
  input        [1:0]  I_CMD_COMP,
  input        [5:0]  I_CMD_CU_W,
  input        [5:0]  I_CMD_CU_H,
  input        [7:0]  I_CMD_EPOCH,
  input        [8:0]  I_CMD_CTU_ID,
  input        [7:0]  I_CMD_CU_ID,
  input        [15:0] I_CMD_TU_ID,
  output logic        O_BUSY,
  output logic        O_CMD_DONE,
  input               I_NATIVE_VALID,
  output logic        O_NATIVE_READY,
  input        [79:0] I_NATIVE_DATA,
  input        [7:0]  I_NATIVE_MASK,
  input        [1:0]  I_NATIVE_COMP,
  input        [4:0]  I_NATIVE_X,
  input        [4:0]  I_NATIVE_Y,
  input               I_NATIVE_LAST,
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
  logic        r_phase;
  logic [1:0]  r_comp;
  logic [1:0]  r_hold_comp;
  logic [5:0]  r_cu_w;
  logic [5:0]  r_cu_h;
  logic [7:0]  r_epoch;
  logic [8:0]  r_ctu_id;
  logic [7:0]  r_cu_id;
  logic [15:0] r_tu_id;
  logic [4:0]  r_expect_x;
  logic [4:0]  r_expect_y;
  logic [79:0] r_hold_data;
  logic [4:0]  r_hold_x;
  logic [4:0]  r_hold_y;
  logic        r_hold_last;

  logic [5:0]  w_comp_width;
  logic [5:0]  w_comp_height;
  logic [5:0]  w_native_step;
  logic [5:0]  w_next_native_x;
  logic [5:0]  w_next_native_y;
  logic [5:0]  w_next_out_x;
  logic        w_expected_native_last;
  logic        w_final_half;
  logic        w_command_fire;
  logic        w_command_invalid;
  logic        w_native_fire;
  logic        w_output_fire;
  logic [3:0]  w_native_error;

  assign w_comp_width           = (r_comp == 2'd0) ? r_cu_w : (r_cu_w >> 1);
  assign w_comp_height          = (r_comp == 2'd0) ? r_cu_h : (r_cu_h >> 1);
  assign w_native_step          = (r_comp == 2'd0) ? 6'd8 : 6'd4;
  assign w_next_native_x        = {1'b0, r_expect_x} + w_native_step;
  assign w_next_native_y        = {1'b0, r_expect_y} + 6'd1;
  assign w_expected_native_last = (w_next_native_x == w_comp_width) &&
                                  (w_next_native_y == w_comp_height);
  assign w_final_half           = (r_hold_comp != 2'd0) || r_phase;
  assign w_command_fire         = I_CMD_VALID && O_CMD_READY;
  assign w_output_fire          = O_OUT_VALID && I_OUT_READY;
  assign w_native_fire          = I_NATIVE_VALID && O_NATIVE_READY;
  assign w_command_invalid      = ((I_CMD_CU_W != 6'd8) &&
                                   (I_CMD_CU_W != 6'd16) &&
                                   (I_CMD_CU_W != 6'd32)) ||
                                  ((I_CMD_CU_H != 6'd8) &&
                                   (I_CMD_CU_H != 6'd16) &&
                                   (I_CMD_CU_H != 6'd32)) ||
                                  (I_CMD_COMP == 2'd3);

  assign O_OUT_DATA             = r_phase ? r_hold_data[79:40] : r_hold_data[39:0];
  assign O_OUT_MASK             = 4'hf;
  assign O_OUT_COMP             = r_hold_comp;
  assign O_OUT_X                = r_hold_x + (r_phase ? 5'd4 : 5'd0);
  assign O_OUT_Y                = r_hold_y;
  assign w_next_out_x           = {1'b0, O_OUT_X} + 6'd4;
  assign O_OUT_ROW_LAST         = (w_next_out_x == w_comp_width);
  assign O_OUT_LAST             = r_hold_last && w_final_half;
  assign O_OUT_TU_START         = (O_OUT_X == 5'd0) && (O_OUT_Y == 5'd0);
  assign O_OUT_TU_LAST          = O_OUT_LAST;
  assign O_OUT_EPOCH            = r_epoch;
  assign O_OUT_CTU_ID           = r_ctu_id;
  assign O_OUT_CU_ID            = r_cu_id;
  assign O_OUT_TU_ID            = r_tu_id;

  // This checker reports the first malformed native beat without accepting it.
  always_comb begin
    w_native_error = 4'd0;

    if (I_NATIVE_COMP != r_comp)
      w_native_error = 4'd2;
    else if (I_NATIVE_MASK != ((r_comp == 2'd0) ? 8'hff : 8'h0f))
      w_native_error = 4'd3;
    else if ((I_NATIVE_X != r_expect_x) || (I_NATIVE_Y != r_expect_y))
      w_native_error = 4'd4;
    else if (I_NATIVE_LAST != w_expected_native_last)
      w_native_error = 4'd5;
    else if ((r_comp != 2'd0) && (I_NATIVE_DATA[79:40] != 40'd0))
      w_native_error = 4'd6;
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
        else if (w_output_fire && w_final_half && r_hold_last)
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

  // Process 3: This logic decodes the control outputs of the FSM.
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
                         (!r_full || (w_output_fire && w_final_half));
      end

      ST_ERROR: begin
        O_BUSY = 1'b0;
      end

      default: begin
        O_CMD_READY = 1'b0;
      end
    endcase
  end

  // The control registers are reset. Their payload storage is intentionally
  // not reset because the output VALID qualifier protects every payload bit.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_done_in      <= 1'b0;
      r_full         <= 1'b0;
      r_phase        <= 1'b0;
      r_expect_x     <= '0;
      r_expect_y     <= '0;
      O_CMD_DONE     <= 1'b0;
      O_ERROR_STICKY <= 1'b0;
      O_ERROR_CODE   <= '0;
    end
    else if (I_FLUSH) begin
      r_done_in      <= 1'b0;
      r_full         <= 1'b0;
      r_phase        <= 1'b0;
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
          r_phase    <= 1'b0;
          r_expect_x <= '0;
          r_expect_y <= '0;
        end
      end
      else if (w_native_fire && (w_native_error != 4'd0)) begin
        O_ERROR_STICKY <= 1'b1;
        O_ERROR_CODE   <= w_native_error;
        r_done_in      <= 1'b0;
        r_full         <= 1'b0;
        r_phase        <= 1'b0;
      end
      else if (w_native_fire) begin
        r_full  <= 1'b1;
        r_phase <= 1'b0;

        if (w_expected_native_last)
          r_done_in <= 1'b1;
        else if (w_next_native_x == w_comp_width) begin
          r_expect_x <= '0;
          r_expect_y <= r_expect_y + 5'd1;
        end
        else
          r_expect_x <= r_expect_x + 5'(w_native_step);
      end
      else if (w_output_fire) begin
        if (w_final_half) begin
          r_full  <= 1'b0;
          r_phase <= 1'b0;

          if (r_hold_last) begin
            O_CMD_DONE <= 1'b1;
            r_done_in  <= 1'b0;
          end
        end
        else
          r_phase <= 1'b1;
      end
    end
  end

  // Owner and geometry are captured only on an accepted legal command.
  always_ff @(posedge I_CLK) begin
    if (w_command_fire && !w_command_invalid) begin
      r_comp   <= I_CMD_COMP;
      r_cu_w   <= I_CMD_CU_W;
      r_cu_h   <= I_CMD_CU_H;
      r_epoch  <= I_CMD_EPOCH;
      r_ctu_id <= I_CMD_CTU_ID;
      r_cu_id  <= I_CMD_CU_ID;
      r_tu_id  <= I_CMD_TU_ID;
    end
  end

  // The native payload changes only when a native beat is accepted.
  always_ff @(posedge I_CLK) begin
    if (w_native_fire && (w_native_error == 4'd0)) begin
      r_hold_data <= I_NATIVE_DATA;
      r_hold_comp <= I_NATIVE_COMP;
      r_hold_x    <= I_NATIVE_X;
      r_hold_y    <= I_NATIVE_Y;
      r_hold_last <= I_NATIVE_LAST;
    end
  end
endmodule: INTER_PREDICTION_LANE_ADAPTER
