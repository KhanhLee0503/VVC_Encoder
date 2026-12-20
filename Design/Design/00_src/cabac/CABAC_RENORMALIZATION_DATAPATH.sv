//-----------------------------------------------------------
// Description: This module normalizes one raw arithmetic
// result and determines whether the backend must write out.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_RENORMALIZATION_DATAPATH
  import CABAC_PKG::*;
(
  input        [PARA_RANGE_WD-1:0]     I_RANGE,
  input        [PARA_LOW_WD-1:0]       I_LOW,
  input        [PARA_BITS_LEFT_WD-1:0] I_BITS_LEFT,
  input        [1:0]                   I_MODE,
  input                                I_TERMINAL,
  input                                I_ERROR,
  output logic [PARA_RANGE_WD-1:0]     O_RANGE,
  output logic [PARA_LOW_WD-1:0]       O_LOW,
  output logic [PARA_BITS_LEFT_WD-1:0] O_BITS_LEFT,
  output logic [1:0]                   O_MODE,
  output logic                         O_TERMINAL,
  output logic                         O_WRITEOUT,
  output logic                         O_ERROR
);

  logic [2:0]                   w_shift;
  logic [2:0]                   w_bits_consumed;
  logic [PARA_RANGE_WD-1:0]     w_range;
  logic [PARA_LOW_WD-1:0]       w_low;
  logic [PARA_BITS_LEFT_WD-1:0] w_bits_left;
  logic                         w_mode_valid;
  logic                         w_input_valid;

  CABAC_RENORM_SHIFT_GENERATOR u_renorm_shift_generator (
    .I_RANGE         (I_RANGE),
    .I_MODE          (I_MODE),
    .I_TERMINAL      (I_TERMINAL),
    .O_SHIFT         (w_shift),
    .O_BITS_CONSUMED (w_bits_consumed)
  );

  CABAC_LEFT_SHIFTER #(
    .PARA_DATA_WD (PARA_RANGE_WD)
  ) u_range_shifter (
    .I_DATA  (I_RANGE),
    .I_SHIFT (w_shift),
    .O_DATA  (w_range)
  );

  CABAC_LEFT_SHIFTER #(
    .PARA_DATA_WD (PARA_LOW_WD)
  ) u_low_shifter (
    .I_DATA  (I_LOW),
    .I_SHIFT (w_shift),
    .O_DATA  (w_low)
  );

  // These bounds cover the complete coarse raw domain of the arithmetic coder.
  // They are not a test of whether an interval is reachable from a VVC context.
  always_comb begin
    w_mode_valid = 1'b0;

    unique casez (I_MODE)
      MODE_REGULAR: w_mode_valid = !I_TERMINAL && (I_RANGE >= 9'd4) && (I_RANGE <= 9'd507);
      MODE_BYPASS: w_mode_valid = !I_TERMINAL && I_RANGE[8];
      MODE_TERMINATION: begin
        if (I_TERMINAL)
          w_mode_valid = (I_RANGE == 9'd2);
        else
          w_mode_valid = (I_RANGE >= 9'd254) && (I_RANGE <= 9'd509);
      end
      default: w_mode_valid = 1'b0;
    endcase
  end

  assign w_input_valid = !I_ERROR && w_mode_valid
                        && (I_BITS_LEFT >= PARA_WRITE_THRESHOLD)
                        && (I_BITS_LEFT <= PARA_BITS_LEFT_INIT);
  assign w_bits_left   = I_BITS_LEFT - {{(PARA_BITS_LEFT_WD-3){1'b0}}, w_bits_consumed};

  // Valid input guarantees no subtraction underflow and a normalized range.
  always_comb begin
    O_RANGE     = '0;
    O_LOW       = '0;
    O_BITS_LEFT = '0;
    O_MODE      = MODE_INVALID;
    O_TERMINAL  = 1'b0;
    O_WRITEOUT  = 1'b0;
    O_ERROR     = 1'b1;

    if (w_input_valid) begin
      O_RANGE     = w_range;
      O_LOW       = w_low;
      O_BITS_LEFT = w_bits_left;
      O_MODE      = I_MODE;
      O_TERMINAL  = I_TERMINAL;
      O_WRITEOUT  = (w_bits_left < PARA_WRITE_THRESHOLD);
      O_ERROR     = 1'b0;
    end
  end
endmodule: CABAC_RENORMALIZATION_DATAPATH
