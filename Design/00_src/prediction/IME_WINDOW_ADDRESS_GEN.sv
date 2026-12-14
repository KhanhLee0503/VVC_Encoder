//-----------------------------------------------------------
// Description: This module generates eight boundary-padded
// reconstructed-reference sample coordinates for one 80-bit
// write word of the integer-ME search window. The window
// origin is current-CU position minus 16 in each direction.
// It also identifies the target A/C or B logical memory bank.
// No frame pixels are fetched by this combinational module.
// The consumer must return all eight samples in lane order.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_WINDOW_ADDRESS_GEN #(
  parameter int unsigned PARA_COORD_WD = 16
)(
  input                                      I_REQUEST,
  input        [PARA_COORD_WD-1:0]          I_CU_X,
  input        [PARA_COORD_WD-1:0]          I_CU_Y,
  input        [PARA_COORD_WD-1:0]          I_FRAME_WIDTH,
  input        [PARA_COORD_WD-1:0]          I_FRAME_HEIGHT,
  input        [5:0]                        I_CU_W,
  input        [5:0]                        I_CU_H,
  input        [5:0]                        I_WINDOW_X,
  input        [5:0]                        I_WINDOW_Y,
  output logic                              O_REQUEST_VALID,
  output logic [8*PARA_COORD_WD-1:0]        O_FRAME_X,
  output logic [PARA_COORD_WD-1:0]          O_FRAME_Y,
  output logic [7:0]                        O_BORDER_MASK,
  output logic [2:0]                        O_BANK_SELECT,
  output logic [6:0]                        O_BANK_ADDR
);

integer signed w_ref_y;
integer signed w_ref_x;
integer signed w_clip_y;
integer signed w_clip_x;
integer signed w_max_x;
integer signed w_max_y;
integer        w_lane;
logic          w_geometry_valid;
logic          w_word_valid;

always_comb begin
  w_geometry_valid = ((I_CU_W == 6'd8) || (I_CU_W == 6'd16) ||
                      (I_CU_W == 6'd32)) &&
                     ((I_CU_H == 6'd8) || (I_CU_H == 6'd16) ||
                      (I_CU_H == 6'd32));
  w_word_valid = (I_FRAME_WIDTH != '0) && (I_FRAME_HEIGHT != '0) &&
                 (I_WINDOW_X[2:0] == 3'b000) &&
                 (({1'b0, I_WINDOW_X} + 7'd8) <=
                   ({1'b0, I_CU_W} + 7'd32)) &&
                 ({1'b0, I_WINDOW_Y} < ({1'b0, I_CU_H} + 7'd32));

  O_REQUEST_VALID = I_REQUEST && w_geometry_valid && w_word_valid;
  O_FRAME_X      = '0;
  O_FRAME_Y      = '0;
  O_BORDER_MASK  = '0;
  O_BANK_SELECT  = 3'd0;
  O_BANK_ADDR    = '0;

  w_max_x = int'(I_FRAME_WIDTH) - 1;
  w_max_y = int'(I_FRAME_HEIGHT) - 1;
  w_ref_x = 0;
  w_clip_x = 0;
  w_ref_y = int'(I_CU_Y) + int'(I_WINDOW_Y) - 16;
  w_clip_y = w_ref_y;

  if (w_ref_y < 0)
    w_clip_y = 0;
  else if (w_ref_y > w_max_y)
    w_clip_y = w_max_y;

  if (I_WINDOW_X < 6'd16) begin
    O_BANK_SELECT = {2'b00, I_WINDOW_X[3]};
    O_BANK_ADDR   = {1'b0, I_WINDOW_Y};
  end
  else if (I_WINDOW_X < 6'd48) begin
    // Bank B occupies indices 2 through 5 for columns 16-47.
    O_BANK_SELECT = I_WINDOW_X[5:3];
    O_BANK_ADDR   = {1'b0, I_WINDOW_Y};
  end
  else begin
    O_BANK_SELECT = {2'b00, I_WINDOW_X[3]};
    O_BANK_ADDR   = {1'b1, I_WINDOW_Y};
  end

  if (O_REQUEST_VALID) begin
    O_FRAME_Y = PARA_COORD_WD'(w_clip_y);

    for (w_lane = 0; w_lane < 8; w_lane++) begin
      w_ref_x  = int'(I_CU_X) + int'(I_WINDOW_X) + w_lane - 16;
      w_clip_x = w_ref_x;

      if (w_ref_x < 0)
        w_clip_x = 0;
      else if (w_ref_x > w_max_x)
        w_clip_x = w_max_x;

      O_FRAME_X[w_lane*PARA_COORD_WD +: PARA_COORD_WD] =
        PARA_COORD_WD'(w_clip_x);
      O_BORDER_MASK[w_lane] = (w_ref_x != w_clip_x) ||
                              (w_ref_y != w_clip_y);
    end
  end
end

endmodule: IME_WINDOW_ADDRESS_GEN
