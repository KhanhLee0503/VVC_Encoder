//-----------------------------------------------------------
// Description: This module derives the compact initial context
// state from a table value, window code, and signed slice QP.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CONTEXT_INIT_DATAPATH
  import CABAC_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
(
  input        signed [PARA_SLICE_QP_WD-1:0]      I_SLICE_QP,
  input               [PARA_INIT_VALUE_WD-1:0]    I_INIT_VALUE,
  input               [PARA_WINDOW_WD-1:0]        I_WINDOW,
  input                                           I_VALID,
  output logic        [PARA_CONTEXT_STATE_WD-1:0] O_CONTEXT_STATE,
  output logic                                    O_VALID
);

  logic signed [15:0] w_qp;
  logic signed [15:0] w_qp_clipped;
  logic signed [15:0] w_slope;
  logic signed [15:0] w_offset;
  logic signed [15:0] w_product;
  logic signed [15:0] w_initial;
  logic        [6:0]  w_clipped_state;
  logic        [3:0]  w_rate_a;
  logic        [4:0]  w_rate_b;
  context_state_t     w_context_state;

  assign w_qp      = {{8{I_SLICE_QP[7]}}, I_SLICE_QP};
  assign w_slope   = signed'({13'd0, I_INIT_VALUE[5:3]}) - 16'sd4;
  assign w_offset  = signed'({13'd0, I_INIT_VALUE[2:0]}) * 16'sd18 + 16'sd1;
  assign w_product = w_slope * (w_qp_clipped - 16'sd16);
  assign w_initial = (w_product >>> 1) + w_offset;
  assign w_rate_a  = 4'd2 + {2'd0, I_WINDOW[3:2]};
  assign w_rate_b  = 5'd3 + {1'b0, w_rate_a} + {3'd0, I_WINDOW[1:0]};

  always_comb begin
    w_qp_clipped = w_qp;

    if (w_qp < 16'sd0)
      w_qp_clipped = 16'sd0;
    else if (w_qp > PARA_MAX_QP)
      w_qp_clipped = PARA_MAX_QP;
  end

  always_comb begin
    w_clipped_state = w_initial[6:0];

    if (w_initial < 16'sd1)
      w_clipped_state = 7'd1;
    else if (w_initial > 16'sd127)
      w_clipped_state = 7'd127;
  end

  assign w_context_state.state_a = {w_clipped_state, 3'd0};
  assign w_context_state.state_b = {w_clipped_state, 7'd0};
  assign w_context_state.rate_a  = w_rate_a;
  assign w_context_state.rate_b  = w_rate_b[3:0];

  // A window whose second shift exceeds nine is not supported.
  assign O_VALID                 = I_VALID && (w_rate_b <= 5'd9);
  assign O_CONTEXT_STATE         = O_VALID ? w_context_state : '0;
endmodule: CABAC_CONTEXT_INIT_DATAPATH
