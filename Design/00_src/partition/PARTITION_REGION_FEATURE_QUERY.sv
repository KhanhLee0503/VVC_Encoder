`timescale 1ns/1ps
module PARTITION_REGION_FEATURE_QUERY (
  input I_CLK, I_RESETN, I_START,
  input [4:0] I_X_UNIT, I_Y_UNIT,
  input [7:0] I_WIDTH, I_HEIGHT,
  input I_FEATURE_READY,
  output logic O_RD_EN,
  output logic [1:0] O_RD_LEVEL,
  output logic [7:0] O_RD_ADDR,
  input I_RD_VALID,
  input [149:0] I_RD_DATA,
  output logic O_BUSY, O_DONE, O_ERROR,
  output logic [23:0] O_SUM,
  output logic [33:0] O_SUM_SQ,
  output logic [22:0] O_DV_H,
  output logic [22:0] O_DV_V,
  output logic [22:0] O_DV_DL,
  output logic [22:0] O_DV_DR
);
  typedef enum logic [1:0] {ST_IDLE, ST_QUERY, ST_DONE} state_t;
  state_t r_state, w_next_state;
  logic [1:0] w_level, r_level;
  logic [3:0] w_x, w_y, w_nx, w_ny;
  logic [3:0] r_x, r_y, r_x_start, r_x_end, r_y_end;
  logic [4:0] r_issued, r_received, r_total;
  logic w_legal, w_start, w_response, w_fault;
  logic [8:0] w_end_x, w_end_y;
  assign w_end_x = {2'b0,I_X_UNIT,2'b0} + {1'b0,I_WIDTH};
  assign w_end_y = {2'b0,I_Y_UNIT,2'b0} + {1'b0,I_HEIGHT};
  assign w_legal = I_FEATURE_READY && !I_X_UNIT[0] && !I_Y_UNIT[0] &&
      (I_WIDTH == 8 || I_WIDTH == 16 || I_WIDTH == 32) &&
      (I_HEIGHT == 8 || I_HEIGHT == 16 || I_HEIGHT == 32) &&
      w_end_x <= 128 && w_end_y <= 128;
  always_comb begin
    w_level = 0;
    if (I_WIDTH == 32 && I_HEIGHT == 32 && I_X_UNIT[2:0] == 0 && I_Y_UNIT[2:0] == 0)
      w_level = 2;
    else if (I_WIDTH >= 16 && I_HEIGHT >= 16 && I_X_UNIT[1:0] == 0 && I_Y_UNIT[1:0] == 0)
      w_level = 1;
    case (w_level)
      2: begin w_x = {2'b0,I_X_UNIT[4:3]}; w_y = {2'b0,I_Y_UNIT[4:3]}; w_nx = 1; w_ny = 1; end
      1: begin w_x = {1'b0,I_X_UNIT[4:2]}; w_y = {1'b0,I_Y_UNIT[4:2]}; w_nx = I_WIDTH[7:4]; w_ny = I_HEIGHT[7:4]; end
      default: begin w_x = I_X_UNIT[4:1]; w_y = I_Y_UNIT[4:1]; w_nx = I_WIDTH[6:3]; w_ny = I_HEIGHT[6:3]; end
    endcase
  end
  assign w_start = r_state == ST_IDLE && I_START;
  assign O_BUSY = r_state == ST_QUERY;
  assign O_DONE = r_state == ST_DONE;
  assign O_RD_EN = O_BUSY && I_FEATURE_READY && r_issued < r_total;
  assign O_RD_LEVEL = r_level;
  always_comb begin
    case (r_level)
      2: O_RD_ADDR = {4'b0,r_y[1:0],r_x[1:0]};
      1: O_RD_ADDR = {2'b0,r_y[2:0],r_x[2:0]};
      default: O_RD_ADDR = {r_y,r_x};
    endcase
  end
  assign w_response = O_BUSY && I_RD_VALID && r_received < r_issued;
  assign w_fault = O_BUSY && (!I_FEATURE_READY || (I_RD_VALID && !w_response));
  always_comb begin
    w_next_state = r_state;
    case (r_state)
      ST_IDLE: if (I_START) w_next_state = w_legal ? ST_QUERY : ST_DONE;
      ST_QUERY: if (w_fault || (w_response && r_received + 5'd1 == r_total)) w_next_state = ST_DONE;
      ST_DONE: w_next_state = ST_IDLE;
      default: w_next_state = ST_IDLE;
    endcase
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_state <= ST_IDLE;
    else r_state <= w_next_state;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_level <= 0; r_x <= 0; r_y <= 0; r_x_start <= 0; r_x_end <= 0; r_y_end <= 0;
      r_total <= 0; r_issued <= 0; r_received <= 0; O_ERROR <= 0;
      O_SUM <= '0;
      O_SUM_SQ <= '0;
      O_DV_H <= '0;
      O_DV_V <= '0;
      O_DV_DL <= '0;
      O_DV_DR <= '0;
    end else if (w_start) begin
      r_level <= w_level; r_x <= w_x; r_y <= w_y; r_x_start <= w_x;
      r_x_end <= w_x + w_nx - 1'b1; r_y_end <= w_y + w_ny - 1'b1;
      // Counts are powers of two; no multiplier is required.
      case (w_ny)
        4: r_total <= {1'b0,w_nx} << 2;
        2: r_total <= {1'b0,w_nx} << 1;
        default: r_total <= {1'b0,w_nx};
      endcase
      r_issued <= 0; r_received <= 0; O_ERROR <= !w_legal;
      O_SUM <= '0;
      O_SUM_SQ <= '0;
      O_DV_H <= '0;
      O_DV_V <= '0;
      O_DV_DL <= '0;
      O_DV_DR <= '0;
    end else if (w_fault) begin
      O_ERROR <= 1;
      O_SUM <= '0;
      O_SUM_SQ <= '0;
      O_DV_H <= '0;
      O_DV_V <= '0;
      O_DV_DL <= '0;
      O_DV_DR <= '0;
    end else if (O_BUSY) begin
      if (O_RD_EN) begin
        r_issued <= r_issued + 1'b1;
        if (r_x == r_x_end) begin r_x <= r_x_start; if (r_y != r_y_end) r_y <= r_y + 1'b1; end
        else r_x <= r_x + 1'b1;
      end
      if (w_response) begin
        r_received <= r_received + 1'b1;
        O_SUM <= O_SUM + I_RD_DATA[126 +: 24];
        O_SUM_SQ <= O_SUM_SQ + I_RD_DATA[92 +: 34];
        O_DV_H <= O_DV_H + I_RD_DATA[69 +: 23];
        O_DV_V <= O_DV_V + I_RD_DATA[46 +: 23];
        O_DV_DL <= O_DV_DL + I_RD_DATA[23 +: 23];
        O_DV_DR <= O_DV_DR + I_RD_DATA[0 +: 23];
      end
    end
  end
endmodule
