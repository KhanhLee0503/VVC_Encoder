//-----------------------------------------------------------
// Description: One coefficient's five-neighbor metadata, matching the
// RTL-10F normalized residual contract (DQ and TS disabled).
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_RESIDUAL_CONTEXT_METADATA (
  input        [79:0] I_NEIGHBORS,
  input        [4:0]  I_X,
  input        [4:0]  I_Y,
  input               I_CHROMA,
  output logic [3:0]  O_SIG_INC,
  output logic [4:0]  O_LEVEL_INC,
  output logic [5:0]  O_SUM_ABS
);

  logic [15:0] w_abs [0:4];
  logic [17:0] w_sum;
  logic [4:0]  w_partial;
  logic [2:0]  w_nz;
  logic [5:0]  w_diag;
  logic [4:0]  w_offset, w_half, w_diff;
  always_comb begin
    w_sum     = 0;
    w_partial = 0;
    w_nz      = 0;
    for (int i = 0; i < 5; i++) begin
      w_abs[i] = I_NEIGHBORS[16*i+15] ? (~I_NEIGHBORS[16*i+:16] + 16'd1) : I_NEIGHBORS[16*i+:16];
      w_sum    = w_sum + 18'(w_abs[i]);
      w_nz     = w_nz + 3'(w_abs[i] != 0);
      if (w_abs[i] >= 4) w_partial = w_partial + 5'd4 + 5'(w_abs[i][0]);
      else w_partial = w_partial + 5'(w_abs[i]);
    end
    w_diag = 6'(I_X) + 6'(I_Y);
    w_half = (w_partial + 5'd1) >> 1;
    w_diff = w_partial - 5'(w_nz);
    if (I_CHROMA) w_offset = (w_diag == 0) ? 5'd5 : 5'd0;
    else if (w_diag == 0) w_offset = 15;
    else if (w_diag < 3) w_offset = 10;
    else if (w_diag < 10) w_offset = 5;
    else w_offset = 0;
    O_SIG_INC   = ((w_half > 3) ? 4'd3 : 4'(w_half)) +
                  ((w_diag < 2) ? 4'd4 : 4'd0) +
                  ((!I_CHROMA && w_diag < 5) ? 4'd4 : 4'd0);
    O_LEVEL_INC = w_offset + 5'd1 + ((w_diff > 4) ? 5'd4 : w_diff);
    O_SUM_ABS   = (w_sum > 51) ? 6'd51 : 6'(w_sum);
  end
endmodule: CABAC_RESIDUAL_CONTEXT_METADATA
