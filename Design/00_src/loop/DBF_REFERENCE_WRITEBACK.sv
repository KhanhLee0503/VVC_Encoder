//-----------------------------------------------------------
// Description: Convert a final 4x4 DBF block to four 64-bit DDR row writes.
// One outstanding row. ACK the DBF tag only after all four durable responses.
// The downstream adapter must return a response after the actual memory write.
//-----------------------------------------------------------
`timescale 1ns/1ps
module DBF_REFERENCE_WRITEBACK (
  input                          I_CLK,
  input                          I_RESETN,
  input          [31:0]          I_FRAME_BASE,
  input                          I_WR_VALID,
  output logic                   O_WR_READY,
  input          [3:0]           I_WR_TAG,
  input          [15:0]          I_WR_PICTURE_ID,
  input          [17:0]          I_WR_ADDR,
  input          [159:0]         I_WR_DATA,
  output logic                   O_MEM_VALID,
  input                          I_MEM_READY,
  output logic   [31:0]          O_MEM_ADDR,
  output logic   [63:0]          O_MEM_DATA,
  input                          I_MEM_RSP_VALID,
  output logic                   O_MEM_RSP_READY,
  input                          I_MEM_RSP_OK,
  output logic                   O_ACK_VALID,
  input                          I_ACK_READY,
  output logic   [3:0]           O_ACK_TAG,
  output logic   [15:0]          O_ACK_PICTURE_ID,
  output logic                   O_ACK_OK,
  output logic                   O_IDLE,
  output logic                   O_ERROR
);
  typedef enum logic [2:0] {ST_IDLE, ST_ROW, ST_WAIT, ST_ACK, ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic [31:0] r_base, r_stride, w_stride, w_base;
  logic [17:0] w_index;
  logic [31:0] w_cols, w_x, w_y;
  logic [159:0] r_data;
  logic [1:0] r_row;
  logic [3:0] r_tag;
  logic [15:0] r_pic;
  logic r_ok, w_fault;
  always_comb begin
    if (I_WR_ADDR < 18'd129600) begin
      w_index = I_WR_ADDR;
      w_cols = 32'd480;
      w_stride = 32'd3840;
      w_base = 32'd0;
    end else if (I_WR_ADDR < 18'd162000) begin
      w_index = I_WR_ADDR - 18'd129600;
      w_cols = 32'd240;
      w_stride = 32'd1920;
      w_base = 32'd4149248;
    end else begin
      w_index = I_WR_ADDR - 18'd162000;
      w_cols = 32'd240;
      w_stride = 32'd1920;
      w_base = 32'd5189632;
    end
    w_x = 32'(w_index) % w_cols;
    w_y = 32'(w_index) / w_cols;
  end
  assign O_MEM_ADDR = r_base + 32'(r_row) * r_stride;
  always_comb begin
    O_MEM_DATA = '0;
    for (int i = 0;i < 4;i++)
      O_MEM_DATA[16 * i+:16] = {6'd0, r_data[40 * int'(r_row) + 10 * i+:10]};
  end
  assign O_ACK_TAG = r_tag;
  assign O_ACK_PICTURE_ID = r_pic;
  assign O_ACK_OK = r_ok;
  assign O_IDLE = r_current_state == ST_IDLE;
  assign O_ERROR = r_current_state == ST_ERROR;
  assign w_fault = (I_MEM_RSP_VALID && r_current_state != ST_WAIT) ||
    (r_current_state == ST_IDLE && I_WR_VALID && (I_WR_ADDR >= 18'd194400 ||
      I_FRAME_BASE[11:0] != 0 || I_FRAME_BASE > 32'hffa0fe00));
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  always_comb begin
    w_next_state = r_current_state;
    if (w_fault) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (I_WR_VALID && O_WR_READY) w_next_state = ST_ROW;
        ST_ROW: if (I_MEM_READY) w_next_state = ST_WAIT;
        ST_WAIT: if (I_MEM_RSP_VALID) w_next_state = (!I_MEM_RSP_OK || r_row == 2'd3) ? ST_ACK : ST_ROW;
        ST_ACK: if (I_ACK_READY) w_next_state = r_ok ? ST_IDLE : ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  always_comb begin
    O_WR_READY = 1'b0;
    O_MEM_VALID = 1'b0;
    O_MEM_RSP_READY = 1'b0;
    O_ACK_VALID = 1'b0;
    if (I_RESETN && !w_fault) begin
      unique casez (r_current_state)
        ST_IDLE: O_WR_READY = 1'b1;
        ST_ROW: O_MEM_VALID = 1'b1;
        ST_WAIT: O_MEM_RSP_READY = 1'b1;
        ST_ACK: O_ACK_VALID = 1'b1;
        default: begin end
      endcase
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_base <= '0;
      r_stride <= '0;
      r_data <= '0;
      r_row <= '0;
      r_tag <= '0;
      r_pic <= '0;
      r_ok <= 1'b0;
    end else if (!w_fault) begin
      if (I_WR_VALID && O_WR_READY) begin
        r_base <= I_FRAME_BASE + w_base + w_y * 4 * w_stride + w_x * 8;
        r_stride <= w_stride;
        r_data <= I_WR_DATA;
        r_row <= '0;
        r_tag <= I_WR_TAG;
        r_pic <= I_WR_PICTURE_ID;
        r_ok <= 1'b1;
      end
      if (I_MEM_RSP_VALID && O_MEM_RSP_READY) begin
        if (!I_MEM_RSP_OK) r_ok <= 1'b0;
        else r_row <= r_row + 2'd1;
      end
    end
  end
endmodule: DBF_REFERENCE_WRITEBACK
