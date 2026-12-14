//-----------------------------------------------------------
// Description: This module stores one padded integer-ME
// reference window in three 64-row column regions: A is
// columns 0-15, B is 16-47, and C is 48-63. A and C share
// two 128x(8 pixels) logical banks using separate address
// halves; B uses four 64x(8 pixels) logical banks.
//
// Only one complete eight-pixel word is written per cycle.
// All six bank words required for a row are read in parallel
// from the A/C selection and B; the caller selects A or C
// by the search x coordinate. The bank outputs are registered
// on the rising clock edge. Reads and writes must not overlap
// within a CU job. Memory contents are not reset.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_REFERENCE_WINDOW_MEMORY #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                                    I_CLK,
  input                                    I_RESETN,
  input                                    I_WRITE_REQ,
  input        [5:0]                       I_WRITE_X,
  input        [5:0]                       I_WRITE_Y,
  input        [8*PARA_PIXEL_WD-1:0]      I_WRITE_DATA,
  input                                    I_READ_REQ,
  input        [5:0]                       I_READ_X,
  input        [5:0]                       I_READ_Y,
  input        [5:0]                       I_CU_W,
  input        [5:0]                       I_CU_H,
  output logic [16*PARA_PIXEL_WD-1:0]     O_AC_DATA,
  output logic [32*PARA_PIXEL_WD-1:0]     O_B_DATA,
  output logic                            O_READ_VALID,
  output logic                            O_READ_AC_IS_C,
  output logic [5:0]                      O_READ_X,
  output logic [5:0]                      O_READ_Y,
  output logic [5:0]                      O_READ_CU_W
);

logic                               w_geometry_valid;
logic                               w_write_accept;
logic                               w_read_accept;
logic                               w_read_ac_is_c;
logic [6:0]                         w_ac_read_addr;
logic [5:0]                         w_b_read_addr;
logic [1:0]                         w_ac_write_en;
logic [3:0]                         w_b_write_en;
logic [6:0]                         w_ac_write_addr;
logic [5:0]                         w_b_write_addr;
logic [8*PARA_PIXEL_WD-1:0]         w_ac_words [0:1];
logic [8*PARA_PIXEL_WD-1:0]         w_b_words  [0:3];
logic                               r_read_valid;
logic                               r_read_ac_is_c;
logic [5:0]                         r_read_x;
logic [5:0]                         r_read_y;
logic [5:0]                         r_read_cu_w;

genvar bank_idx;

assign w_geometry_valid =
  ((I_CU_W == 6'd8) || (I_CU_W == 6'd16) || (I_CU_W == 6'd32)) &&
  ((I_CU_H == 6'd8) || (I_CU_H == 6'd16) || (I_CU_H == 6'd32));

assign w_write_accept = I_RESETN && I_WRITE_REQ && !I_READ_REQ &&
  w_geometry_valid && (I_WRITE_X[2:0] == 3'b000) &&
  (({1'b0, I_WRITE_X} + 7'd8) <= ({1'b0, I_CU_W} + 7'd32)) &&
  ({1'b0, I_WRITE_Y} < ({1'b0, I_CU_H} + 7'd32));

assign w_read_accept = I_RESETN && I_READ_REQ && !I_WRITE_REQ &&
  w_geometry_valid && (I_READ_X <= 6'd32) &&
  ({1'b0, I_READ_Y} < ({1'b0, I_CU_H} + 7'd32));

assign w_read_ac_is_c = (I_READ_X >= 6'd16);
assign w_ac_read_addr = {w_read_ac_is_c, I_READ_Y};
assign w_b_read_addr = I_READ_Y;
assign w_ac_write_addr = {I_WRITE_X >= 6'd48, I_WRITE_Y};
assign w_b_write_addr = I_WRITE_Y;

always_comb begin
  w_ac_write_en = '0;
  w_b_write_en  = '0;

  if (w_write_accept) begin
    if (I_WRITE_X < 6'd16)
      w_ac_write_en[I_WRITE_X[3]] = 1'b1;
    else if (I_WRITE_X < 6'd48)
      w_b_write_en[(I_WRITE_X-6'd16)/6'd8] = 1'b1;
    else
      w_ac_write_en[I_WRITE_X[3]] = 1'b1;
  end
end

generate
  for (bank_idx = 0; bank_idx < 2; bank_idx++) begin: GEN_AC_BANKS
    IME_REFERENCE_BANK #(
      .PARA_PIXEL_WD (PARA_PIXEL_WD),
      .PARA_DEPTH    (128)
    ) u_ac_bank (
      .I_CLK        (I_CLK),
      .I_WRITE_EN   (w_ac_write_en[bank_idx]),
      .I_WRITE_ADDR (w_ac_write_addr),
      .I_WRITE_DATA (I_WRITE_DATA),
      .I_READ_EN    (w_read_accept),
      .I_READ_ADDR  (w_ac_read_addr),
      .O_READ_DATA  (w_ac_words[bank_idx])
    );

    assign O_AC_DATA[bank_idx*8*PARA_PIXEL_WD +: 8*PARA_PIXEL_WD] =
      w_ac_words[bank_idx];
  end

  for (bank_idx = 0; bank_idx < 4; bank_idx++) begin: GEN_B_BANKS
    IME_REFERENCE_BANK #(
      .PARA_PIXEL_WD (PARA_PIXEL_WD),
      .PARA_DEPTH    (64)
    ) u_b_bank (
      .I_CLK        (I_CLK),
      .I_WRITE_EN   (w_b_write_en[bank_idx]),
      .I_WRITE_ADDR (w_b_write_addr),
      .I_WRITE_DATA (I_WRITE_DATA),
      .I_READ_EN    (w_read_accept),
      .I_READ_ADDR  (w_b_read_addr),
      .O_READ_DATA  (w_b_words[bank_idx])
    );

    assign O_B_DATA[bank_idx*8*PARA_PIXEL_WD +: 8*PARA_PIXEL_WD] =
      w_b_words[bank_idx];
  end
endgenerate

always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_read_valid   <= 1'b0;
    r_read_ac_is_c <= 1'b0;
    r_read_x       <= '0;
    r_read_y       <= '0;
    r_read_cu_w    <= '0;
  end
  else begin
    r_read_valid <= w_read_accept;

    if (w_read_accept) begin
      r_read_ac_is_c <= w_read_ac_is_c;
      r_read_x       <= I_READ_X;
      r_read_y       <= I_READ_Y;
      r_read_cu_w    <= I_CU_W;
    end
  end
end

assign O_READ_VALID   = r_read_valid;
assign O_READ_AC_IS_C = r_read_ac_is_c;
assign O_READ_X       = r_read_x;
assign O_READ_Y       = r_read_y;
assign O_READ_CU_W    = r_read_cu_w;

endmodule: IME_REFERENCE_WINDOW_MEMORY
