//-----------------------------------------------------------
// Description: Read the existing sealed reconstruction bank and pack DBF blocks.
// Four synchronous row reads per 4x4 block; no extra CTU sample RAM.
//-----------------------------------------------------------
`timescale 1ns/1ps
module RECON_DBF_LOAD_BRIDGE (
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_DESC_VALID,
  output logic                   O_DESC_READY,
  input                          I_DESC_BANK,
  input          [8:0]           I_DESC_CTU,
  input          [7:0]           I_DESC_FRAME,
  input          [12:0]          I_DESC_X, I_DESC_Y,
  input          [7:0]           I_DESC_WIDTH, I_DESC_HEIGHT,
  input          [7:0]           I_EXPECT_FRAME,
  input          [8:0]           I_EXPECT_CTU,
  input                          I_MAP_COMPLETE,
  output logic                   O_RAM_RD_EN,
  output logic   [1:0]           O_RAM_COMP,
  output logic   [11:0]          O_RAM_ADDR,
  input                          I_RAM_VALID,
  input          [63:0]          I_RAM_DATA,
  input                          I_RAM_BANK,
  output logic                   O_RELEASE_VALID,
  input                          I_RELEASE_READY,
  output logic                   O_RELEASE_BANK,
  output logic   [8:0]           O_RELEASE_CTU,
  output logic   [7:0]           O_RELEASE_FRAME,
  output logic                   O_DBF_BEGIN,
  input                          I_DBF_BEGIN_READY,
  output logic   [7:0]           O_DBF_CTU,
  output logic                   O_SAMPLE_VALID,
  input                          I_SAMPLE_READY,
  output logic   [10:0]          O_SAMPLE_ADDR,
  output logic   [159:0]         O_SAMPLE_DATA,
  output logic                   O_META_VALID,
  input                          I_META_READY,
  output logic   [7:0]           O_META_CELL,
  input                          I_META_CELL_VALID,
  output logic                   O_SEAL_VALID,
  input                          I_SEAL_READY,
  input                          I_PROCESS_DONE_VALID,
  input          [7:0]           I_PROCESS_DONE_ID,
  output logic                   O_PROCESS_DONE_READY,
  output logic                   O_CTU_DONE,
  output logic                   O_ERROR
);
  typedef enum logic [3:0] {ST_IDLE, ST_READ, ST_WAIT, ST_SAMPLE, ST_META,
    ST_SEAL, ST_RELEASE, ST_PROCESS, ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic r_bank;
  logic [8:0] r_ctu;
  logic [7:0] r_frame, r_cell;
  logic [1:0] r_comp, r_lane_row;
  logic [5:0] r_block_x, r_block_y, w_cols, w_rows;
  logic [159:0] r_block;
  logic w_desc_ok, w_last_block, w_last_cell, w_bad_word, w_fault;
  logic [3:0][9:0] w_row;
  assign w_desc_ok = I_DESC_CTU == I_EXPECT_CTU && I_DESC_CTU < 9'd135 &&
    I_DESC_FRAME == I_EXPECT_FRAME && I_DESC_WIDTH == 8'd128 &&
    I_DESC_HEIGHT == (I_DESC_CTU >= 9'd120 ? 8'd56 : 8'd128) &&
    I_DESC_X == 13'((int'(I_DESC_CTU) % 15) * 128) &&
    I_DESC_Y == 13'((int'(I_DESC_CTU) / 15) * 128);
  assign w_cols = (r_comp == 0) ? 6'd32 : 6'd16;
  assign w_rows = (r_ctu >= 9'd120) ? ((r_comp == 0) ? 6'd14 : 6'd7) : w_cols;
  assign w_last_block = (r_block_x + 6'd1 == w_cols) && (r_block_y + 6'd1 == w_rows);
  assign w_last_cell = r_cell == (r_ctu >= 9'd120 ? 8'd111 : 8'd255);
  assign O_RAM_COMP = r_comp;
  assign O_RAM_ADDR = 12'((int'(r_block_y) * 4 + int'(r_lane_row)) * int'(w_cols) + int'(r_block_x));
  assign O_SAMPLE_ADDR = 11'((r_comp == 0 ? 0 : r_comp == 1 ? 1024 : 1280) + int'(r_block_y) * int'(w_cols) + int'(r_block_x));
  assign O_SAMPLE_DATA = r_block;
  assign O_META_CELL = r_cell;
  assign O_DBF_CTU = (r_current_state == ST_IDLE) ? I_DESC_CTU[7:0] : r_ctu[7:0];
  assign O_RELEASE_BANK = r_bank;
  assign O_RELEASE_CTU = r_ctu;
  assign O_RELEASE_FRAME = r_frame;
  assign O_ERROR = r_current_state == ST_ERROR;
  always_comb begin
    w_bad_word = 1'b0;
    w_row = '0;
    for (int i = 0;i < 4;i++) begin
      w_row[i] = I_RAM_DATA[16 * i+:10];
      if (I_RAM_DATA[16 * i + 10+:6] != 0) w_bad_word = 1'b1;
    end
  end
  assign w_fault = (r_current_state == ST_IDLE && I_DESC_VALID && !w_desc_ok) ||
    (I_RAM_VALID && (r_current_state != ST_WAIT || I_RAM_BANK != r_bank || w_bad_word)) ||
    (r_current_state == ST_META && !I_META_CELL_VALID) ||
    (r_current_state == ST_PROCESS && I_PROCESS_DONE_VALID && I_PROCESS_DONE_ID != r_ctu[7:0]);
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  always_comb begin
    w_next_state = r_current_state;
    if (w_fault) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (O_DESC_READY && I_DESC_VALID) w_next_state = ST_READ;
        ST_READ: w_next_state = ST_WAIT;
        ST_WAIT: if (I_RAM_VALID) w_next_state = (r_lane_row == 2'd3) ? ST_SAMPLE : ST_READ;
        ST_SAMPLE: if (I_SAMPLE_READY) w_next_state = (w_last_block && r_comp == 2) ? ST_META : ST_READ;
        ST_META: if (I_META_READY && w_last_cell) w_next_state = ST_SEAL;
        ST_SEAL: if (I_SEAL_READY) w_next_state = ST_RELEASE;
        ST_RELEASE: if (I_RELEASE_READY) w_next_state = ST_PROCESS;
        ST_PROCESS: if (I_PROCESS_DONE_VALID) w_next_state = ST_IDLE;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  always_comb begin
    O_DESC_READY = 1'b0;
    O_DBF_BEGIN = 1'b0;
    O_RAM_RD_EN = 1'b0;
    O_SAMPLE_VALID = 1'b0;
    O_META_VALID = 1'b0;
    O_SEAL_VALID = 1'b0;
    O_RELEASE_VALID = 1'b0;
    O_PROCESS_DONE_READY = 1'b0;
    O_CTU_DONE = 1'b0;
    if (I_RESETN && !w_fault) begin
      unique casez (r_current_state)
        ST_IDLE: begin
          O_DBF_BEGIN = I_DESC_VALID && I_MAP_COMPLETE && w_desc_ok;
          O_DESC_READY = I_DBF_BEGIN_READY && I_MAP_COMPLETE && w_desc_ok;
        end
        ST_READ: O_RAM_RD_EN = 1'b1;
        ST_SAMPLE: O_SAMPLE_VALID = 1'b1;
        ST_META: O_META_VALID = I_META_CELL_VALID;
        ST_SEAL: O_SEAL_VALID = 1'b1;
        ST_RELEASE: O_RELEASE_VALID = 1'b1;
        ST_PROCESS: begin
          O_PROCESS_DONE_READY = 1'b1;
          O_CTU_DONE = I_PROCESS_DONE_VALID;
        end
        default: begin end
      endcase
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_bank <= 1'b0;
      r_ctu <= '0;
      r_frame <= '0;
      r_comp <= '0;
      r_lane_row <= '0;
      r_block_x <= '0;
      r_block_y <= '0;
      r_cell <= '0;
      r_block <= '0;
    end else if (!w_fault) begin
      if (I_DESC_VALID && O_DESC_READY) begin
        r_bank <= I_DESC_BANK;
        r_ctu <= I_DESC_CTU;
        r_frame <= I_DESC_FRAME;
        r_comp <= '0;
        r_lane_row <= '0;
        r_block_x <= '0;
        r_block_y <= '0;
        r_cell <= '0;
      end
      if (r_current_state == ST_WAIT && I_RAM_VALID) begin
        r_block[40 * int'(r_lane_row)+:40] <= w_row;
        r_lane_row <= r_lane_row + 2'd1;
      end
      if (O_SAMPLE_VALID && I_SAMPLE_READY) begin
        if (r_block_x + 6'd1 == w_cols) begin
          r_block_x <= '0;
          if (w_last_block) begin
            r_block_y <= '0;
            if (r_comp != 2) r_comp <= r_comp + 2'd1;
          end else r_block_y <= r_block_y + 6'd1;
        end else r_block_x <= r_block_x + 6'd1;
      end
      if (O_META_VALID && I_META_READY) r_cell <= r_cell + 8'd1;
    end
  end
endmodule: RECON_DBF_LOAD_BRIDGE
