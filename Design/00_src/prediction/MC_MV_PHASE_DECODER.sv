//------------------------------------------------------------------------------
// Description: Implements MC_MV_PHASE_DECODER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_MV_PHASE_DECODER #(
  parameter  bit PARA_CHROMA = 1'b0,
  localparam int PARA_TAPS   = PARA_CHROMA ? 4 : 8,
  localparam int PARA_HALO   = PARA_TAPS/2-1
) (
  input               [15:0] I_CU_X,
  input               [15:0] I_CU_Y,
  input               [5:0]  I_CU_W,
  input               [5:0]  I_CU_H,
  input        signed [15:0] I_MV_X_Q4,
  input        signed [15:0] I_MV_Y_Q4,
  output logic        [5:0]  O_W,
  output logic        [5:0]  O_H,
  output logic        [4:0]  O_PHASE_X,
  output logic        [4:0]  O_PHASE_Y,
  output logic signed [17:0] O_BASE_X,
  output logic signed [17:0] O_BASE_Y,
  output logic        [5:0]  O_WIN_W,
  output logic        [5:0]  O_WIN_H
);

logic signed [17:0] w_int_x, w_int_y;
logic signed [17:0] w_cu_x, w_cu_y;
assign O_W       = I_CU_W >> PARA_CHROMA;
assign O_H       = I_CU_H >> PARA_CHROMA;
assign O_PHASE_X = PARA_CHROMA ? I_MV_X_Q4[4:0] : {1'b0, I_MV_X_Q4[3:0]};
assign O_PHASE_Y = PARA_CHROMA ? I_MV_Y_Q4[4:0] : {1'b0, I_MV_Y_Q4[3:0]};
assign w_int_x   = 18'($signed(I_MV_X_Q4)) >>> (4+PARA_CHROMA);
assign w_int_y   = 18'($signed(I_MV_Y_Q4)) >>> (4+PARA_CHROMA);
assign w_cu_x    = $signed({2'b0, I_CU_X}) >>> PARA_CHROMA;
assign w_cu_y    = $signed({2'b0, I_CU_Y}) >>> PARA_CHROMA;
assign O_BASE_X  = w_cu_x+w_int_x-((O_PHASE_X != 0) ? 18'(PARA_HALO) : 18'sd0);
assign O_BASE_Y  = w_cu_y+w_int_y-((O_PHASE_Y != 0) ? 18'(PARA_HALO) : 18'sd0);
assign O_WIN_W   = O_W+((O_PHASE_X != 0) ? 6'(PARA_TAPS-1) : 6'd0);
assign O_WIN_H   = O_H+((O_PHASE_Y != 0) ? 6'(PARA_TAPS-1) : 6'd0);

endmodule: MC_MV_PHASE_DECODER
