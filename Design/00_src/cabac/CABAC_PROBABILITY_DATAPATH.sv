//-----------------------------------------------------------
// Description: This module calculates the LPS range and the
// updated compact probability state for one regular bin.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_PROBABILITY_DATAPATH
  import CABAC_PKG::*;
(
  input        [PARA_CONTEXT_STATE_WD-1:0] I_CONTEXT_STATE,
  input        [PARA_RANGE_WD-1:0]         I_RANGE,
  input                                    I_BIN,
  output logic                             O_MPS,
  output logic [7:0]                       O_RANGE_LPS,
  output logic [PARA_CONTEXT_STATE_WD-1:0] O_CONTEXT_STATE,
  output logic                             O_ERROR
);

  logic [9:0]  w_state_a;
  logic [13:0] w_state_b;
  logic [3:0]  w_rate_a;
  logic [3:0]  w_rate_b;
  logic [4:0]  w_rate_min;
  logic [4:0]  w_rate_max;
  logic        w_rate_valid;
  logic [15:0] w_probability_sum;
  logic [7:0]  w_probability;
  logic [7:0]  w_lps_probability;
  logic [8:0]  w_lps_product;
  logic [9:0]  w_state_a_decay;
  logic [13:0] w_state_b_decay;
  logic [9:0]  w_state_a_gain;
  logic [13:0] w_state_b_gain;
  logic [9:0]  w_state_a_next;
  logic [13:0] w_state_b_next;

  assign {w_state_a, w_state_b, w_rate_a, w_rate_b} = I_CONTEXT_STATE;

  // Reconstruct the two masked 15-bit estimates before combining them.
  assign w_probability_sum                          = {1'b0, w_state_a, 5'b0} + {1'b0, w_state_b, 1'b0};
  assign w_probability                              = w_probability_sum[15:8];
  assign w_lps_probability                          = w_probability[7] ? ~w_probability : w_probability;
  assign w_lps_product                              = {4'b0, w_lps_probability[6:2]} * {5'b0, I_RANGE[8:5]};

  // Both estimates are updated from the old context in parallel.
  assign w_state_a_decay                            = w_state_a >> w_rate_a;
  assign w_state_b_decay                            = w_state_b >> w_rate_b;
  assign w_state_a_gain                             = I_BIN ? (10'h3FF >> w_rate_a) : 10'd0;
  assign w_state_b_gain                             = I_BIN ? (14'h3FFF >> w_rate_b) : 14'd0;
  assign w_state_a_next                             = w_state_a - w_state_a_decay + w_state_a_gain;
  assign w_state_b_next                             = w_state_b - w_state_b_decay + w_state_b_gain;

  // A decoded window must satisfy both shift limits and their relationship.
  assign w_rate_min                                 = {1'b0, w_rate_a} + 5'd3;
  assign w_rate_max                                 = {1'b0, w_rate_a} + 5'd6;
  assign w_rate_valid                               = (w_rate_a >= 4'd2) && (w_rate_a <= 4'd5)
                      && (w_rate_b <= 4'd9)
                      && ({1'b0, w_rate_b} >= w_rate_min)
                      && ({1'b0, w_rate_b} <= w_rate_max);
  assign O_ERROR                                    = !I_RANGE[8] || !w_rate_valid;

  assign O_MPS                                      = O_ERROR ? 1'b0 : w_probability[7];
  assign O_RANGE_LPS                                = O_ERROR ? 8'd0 : (w_lps_product[8:1] + 8'd4);
  assign O_CONTEXT_STATE                            = O_ERROR ? '0 : {w_state_a_next, w_state_b_next, w_rate_a, w_rate_b};
endmodule: CABAC_PROBABILITY_DATAPATH
