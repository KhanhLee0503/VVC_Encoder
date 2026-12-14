//-----------------------------------------------------------
// Description: This module combines write-address and
// boundary-coordinate generation, 6 banked integer-ME
// reference memories, and the horizontal data rotator.
//
// The external loader presents an eight-pixel padded word
// in the same cycle as its aligned write coordinate. Fetch
// coordinates are combinational aids for the upstream loader;
// this module does not issue DDR reads or absorb their latency.
// After all words are written, it can accept one row-read
// request per clock with a two-edge registered output latency.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_REFERENCE_WINDOW_SUBSYSTEM #(
  parameter int unsigned PARA_PIXEL_WD = 10,
  parameter int unsigned PARA_COORD_WD = 16
)(
  input                                      I_CLK,
  input                                      I_RESETN,
  input        [PARA_COORD_WD-1:0]          I_CU_X,
  input        [PARA_COORD_WD-1:0]          I_CU_Y,
  input        [PARA_COORD_WD-1:0]          I_FRAME_WIDTH,
  input        [PARA_COORD_WD-1:0]          I_FRAME_HEIGHT,
  input        [5:0]                        I_CU_W,
  input        [5:0]                        I_CU_H,
  input                                      I_WRITE_REQ,
  input        [5:0]                        I_WRITE_X,
  input        [5:0]                        I_WRITE_Y,
  input        [8*PARA_PIXEL_WD-1:0]        I_WRITE_DATA,
  output logic                              O_FETCH_VALID,
  output logic [8*PARA_COORD_WD-1:0]        O_FETCH_FRAME_X,
  output logic [PARA_COORD_WD-1:0]          O_FETCH_FRAME_Y,
  output logic [7:0]                        O_FETCH_BORDER_MASK,
  output logic [2:0]                        O_WRITE_BANK_SELECT,
  output logic [6:0]                        O_WRITE_BANK_ADDR,
  input                                      I_READ_REQ,
  input        [5:0]                        I_READ_X,
  input        [5:0]                        I_READ_Y,
  output logic [33*PARA_PIXEL_WD-1:0]       O_ROW_DATA,
  output logic                              O_ROW_VALID,
  output logic                              O_EXTRA_VALID,
  output logic [5:0]                        O_ROW_Y,
  output logic [5:0]                        O_START_X
);

logic                        w_address_valid;
logic [16*PARA_PIXEL_WD-1:0] w_ac_read_data;
logic [32*PARA_PIXEL_WD-1:0] w_b_read_data;
logic                        w_bank_read_valid;
logic                        w_bank_ac_is_c;
logic [5:0]                  w_bank_read_x;
logic [5:0]                  w_bank_read_y;
logic [5:0]                  w_bank_cu_w;

assign O_FETCH_VALID = w_address_valid && I_RESETN && !I_READ_REQ;

IME_WINDOW_ADDRESS_GEN #(
  .PARA_COORD_WD (PARA_COORD_WD)
) u_address_gen (
  .I_REQUEST       (I_WRITE_REQ),
  .I_CU_X          (I_CU_X),
  .I_CU_Y          (I_CU_Y),
  .I_FRAME_WIDTH   (I_FRAME_WIDTH),
  .I_FRAME_HEIGHT  (I_FRAME_HEIGHT),
  .I_CU_W          (I_CU_W),
  .I_CU_H          (I_CU_H),
  .I_WINDOW_X      (I_WRITE_X),
  .I_WINDOW_Y      (I_WRITE_Y),
  .O_REQUEST_VALID (w_address_valid),
  .O_FRAME_X       (O_FETCH_FRAME_X),
  .O_FRAME_Y       (O_FETCH_FRAME_Y),
  .O_BORDER_MASK   (O_FETCH_BORDER_MASK),
  .O_BANK_SELECT   (O_WRITE_BANK_SELECT),
  .O_BANK_ADDR     (O_WRITE_BANK_ADDR)
);

IME_REFERENCE_WINDOW_MEMORY #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD)
) u_window_memory (
  .I_CLK          (I_CLK),
  .I_RESETN       (I_RESETN),
  .I_WRITE_REQ    (O_FETCH_VALID),
  .I_WRITE_X      (I_WRITE_X),
  .I_WRITE_Y      (I_WRITE_Y),
  .I_WRITE_DATA   (I_WRITE_DATA),
  .I_READ_REQ     (I_READ_REQ),
  .I_READ_X       (I_READ_X),
  .I_READ_Y       (I_READ_Y),
  .I_CU_W         (I_CU_W),
  .I_CU_H         (I_CU_H),
  .O_AC_DATA      (w_ac_read_data),
  .O_B_DATA       (w_b_read_data),
  .O_READ_VALID   (w_bank_read_valid),
  .O_READ_AC_IS_C (w_bank_ac_is_c),
  .O_READ_X       (w_bank_read_x),
  .O_READ_Y       (w_bank_read_y),
  .O_READ_CU_W    (w_bank_cu_w)
);

IME_HORIZONTAL_DATA_ROTATOR #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD)
) u_data_rotator (
  .I_CLK         (I_CLK),
  .I_RESETN      (I_RESETN),
  .I_AC_DATA     (w_ac_read_data),
  .I_B_DATA      (w_b_read_data),
  .I_AC_IS_C     (w_bank_ac_is_c),
  .I_START_X     (w_bank_read_x),
  .I_ROW_Y       (w_bank_read_y),
  .I_CU_W        (w_bank_cu_w),
  .I_INPUT_VALID (w_bank_read_valid),
  .O_ROW_DATA    (O_ROW_DATA),
  .O_ROW_VALID   (O_ROW_VALID),
  .O_EXTRA_VALID (O_EXTRA_VALID),
  .O_ROW_Y       (O_ROW_Y),
  .O_START_X     (O_START_X)
);

endmodule: IME_REFERENCE_WINDOW_SUBSYSTEM
