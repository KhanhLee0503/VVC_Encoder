//-----------------------------------------------------------
// Description: This module takes one registered A-or-C 16-
// pixel row and one registered B 32-pixel row, reconstructs
// the 48-pixel contiguous source, and extracts up to 33
// consecutive pixels beginning at a requested search column.
// It registers the extracted row and its valid metadata.
// The extra pixel is valid only before search column 32.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_HORIZONTAL_DATA_ROTATOR #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                                  I_CLK,
  input                                  I_RESETN,
  input        [16*PARA_PIXEL_WD-1:0]   I_AC_DATA,
  input        [32*PARA_PIXEL_WD-1:0]   I_B_DATA,
  input                                  I_AC_IS_C,
  input        [5:0]                     I_START_X,
  input        [5:0]                     I_ROW_Y,
  input        [5:0]                     I_CU_W,
  input                                  I_INPUT_VALID,
  output logic [33*PARA_PIXEL_WD-1:0]   O_ROW_DATA,
  output logic                           O_ROW_VALID,
  output logic                           O_EXTRA_VALID,
  output logic [5:0]                     O_ROW_Y,
  output logic [5:0]                     O_START_X
);

logic [48*PARA_PIXEL_WD-1:0] w_combined_row;
logic [33*PARA_PIXEL_WD-1:0] w_selected_row;
logic [5:0]                  w_base_offset;
logic [33*PARA_PIXEL_WD-1:0] r_row_data;
logic                         r_row_valid;
logic                         r_extra_valid;
logic [5:0]                   r_row_y;
logic [5:0]                   r_start_x;
integer                       w_lane;
integer                       w_source_lane;

always_comb begin
  w_combined_row = '0;
  w_selected_row = '0;
  w_base_offset  = '0;
  w_source_lane  = 0;

  if (!I_AC_IS_C) begin
    w_combined_row = {I_B_DATA, I_AC_DATA};
    w_base_offset = I_START_X;
  end
  else begin
    w_combined_row = {I_AC_DATA, I_B_DATA};
    w_base_offset = I_START_X - 6'd16;
  end

  for (w_lane = 0; w_lane < 33; w_lane++) begin
    w_source_lane = int'(w_base_offset) + w_lane;

    if (((w_lane < int'(I_CU_W)) ||
         ((w_lane == int'(I_CU_W)) && (I_START_X < 6'd32))) &&
        (w_source_lane < 48))
      w_selected_row[w_lane*PARA_PIXEL_WD +: PARA_PIXEL_WD] =
        w_combined_row[w_source_lane*PARA_PIXEL_WD +: PARA_PIXEL_WD];
  end
end

always_ff @(posedge I_CLK) begin
  if (I_RESETN && I_INPUT_VALID)
    r_row_data <= w_selected_row;
end

always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_row_valid   <= 1'b0;
    r_extra_valid <= 1'b0;
    r_row_y       <= '0;
    r_start_x     <= '0;
  end
  else begin
    r_row_valid   <= I_INPUT_VALID;
    r_extra_valid <= I_INPUT_VALID && (I_START_X < 6'd32);

    if (I_INPUT_VALID) begin
      r_row_y       <= I_ROW_Y;
      r_start_x     <= I_START_X;
    end
  end
end

assign O_ROW_DATA    = r_row_data;
assign O_ROW_VALID   = r_row_valid;
assign O_EXTRA_VALID = r_extra_valid;
assign O_ROW_Y       = r_row_y;
assign O_START_X     = r_start_x;

endmodule: IME_HORIZONTAL_DATA_ROTATOR
