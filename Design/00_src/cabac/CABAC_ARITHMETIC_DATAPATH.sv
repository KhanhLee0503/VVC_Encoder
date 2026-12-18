//-----------------------------------------------------------
// Description: This module validates and selects one raw
// arithmetic result. Renormalization owns bit consumption.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_ARITHMETIC_DATAPATH
  import CABAC_PKG::*;
(
  input        [PARA_RANGE_WD-1:0]     I_RANGE,
  input        [PARA_LOW_WD-1:0]       I_LOW,
  input        [PARA_BITS_LEFT_WD-1:0] I_BITS_LEFT,
  input        [1:0]                   I_MODE,
  input                                I_BIN,
  input                                I_MPS,
  input        [7:0]                   I_RANGE_LPS,
  output logic [PARA_RANGE_WD-1:0]     O_RANGE,
  output logic [PARA_LOW_WD-1:0]       O_LOW,
  output logic [PARA_BITS_LEFT_WD-1:0] O_BITS_LEFT,
  output logic [1:0]                   O_MODE,
  output logic                         O_TERMINAL,
  output logic                         O_ERROR
);

  logic [PARA_RANGE_WD-1:0] w_interval_range;
  logic [PARA_LOW_WD-1:0]   w_interval_low;
  logic [PARA_RANGE_WD-1:0] w_bypass_range;
  logic [PARA_LOW_WD-1:0]   w_bypass_low;
  logic                     w_state_valid;
  logic                     w_lps_valid;

  CABAC_INTERVAL_CODER u_interval_coder (
    .I_RANGE       (I_RANGE),
    .I_LOW         (I_LOW),
    .I_RANGE_LPS   (I_RANGE_LPS),
    .I_MPS         (I_MPS),
    .I_BIN         (I_BIN),
    .I_TERMINATION (I_MODE == MODE_TERMINATION),
    .O_RANGE       (w_interval_range),
    .O_LOW         (w_interval_low)
  );

  CABAC_BYPASS_CODER u_bypass_coder (
    .I_RANGE (I_RANGE),
    .I_LOW   (I_LOW),
    .I_BIN   (I_BIN),
    .O_RANGE (w_bypass_range),
    .O_LOW   (w_bypass_low)
  );

  // The probability engine guarantees the exact LPS value for each range.
  // This guard checks the coarse arithmetic domain, not probability provenance.
  assign w_lps_valid   = (I_RANGE_LPS >= 8'd4) && (I_RANGE_LPS <= 8'd236);
  assign w_state_valid = I_RANGE[8] && (I_BITS_LEFT >= PARA_WRITE_THRESHOLD)
                          && (I_BITS_LEFT <= PARA_BITS_LEFT_INIT);

  always_comb begin
    O_RANGE     = '0;
    O_LOW       = '0;
    O_BITS_LEFT = '0;
    O_MODE      = MODE_INVALID;
    O_TERMINAL  = 1'b0;
    O_ERROR     = 1'b1;

    if (w_state_valid) begin
      unique casez (I_MODE)
        MODE_REGULAR: begin
          if (w_lps_valid) begin
            O_RANGE     = w_interval_range;
            O_LOW       = w_interval_low;
            O_BITS_LEFT = I_BITS_LEFT;
            O_MODE      = MODE_REGULAR;
            O_ERROR     = 1'b0;
          end
        end
        MODE_BYPASS: begin
          O_RANGE     = w_bypass_range;
          O_LOW       = w_bypass_low;
          O_BITS_LEFT = I_BITS_LEFT;
          O_MODE      = MODE_BYPASS;
          O_ERROR     = 1'b0;
        end
        MODE_TERMINATION: begin
          O_RANGE     = w_interval_range;
          O_LOW       = w_interval_low;
          O_BITS_LEFT = I_BITS_LEFT;
          O_MODE      = MODE_TERMINATION;
          O_TERMINAL  = I_BIN;
          O_ERROR     = 1'b0;
        end
        default: begin
          O_ERROR = 1'b1;
        end
      endcase
    end
  end
endmodule: CABAC_ARITHMETIC_DATAPATH
