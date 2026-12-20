// Description: Magnitude, Rice parameter and zero-position mapping (DQ off).
`timescale 1ns/1ps

module CABAC_RESIDUAL_LEVEL_DATAPATH (
  input        [15:0] I_LEVEL,
  input        [5:0]  I_SUM_ABS,
  input               I_BYPASS_PASS,
  output logic [15:0] O_ABS,
  output logic [2:0]  O_OPCODE,
  output logic [31:0] O_VALUE,
  output logic [5:0]  O_PARAM,
  output logic [5:0]  O_CUTOFF,
  output logic [5:0]  O_DYNAMIC_RANGE
);

  logic [5:0]  w_sum;
  logic [1:0]  w_rice;
  logic [15:0] w_zero, w_symbol;
  assign O_ABS    = I_LEVEL[15] ? (~I_LEVEL + 16'd1) : I_LEVEL;
  assign w_sum    = I_BYPASS_PASS ? I_SUM_ABS :
                     ((I_SUM_ABS >= 6'd20) ? I_SUM_ABS - 6'd20 : 6'd0);
  assign w_rice   = (w_sum >= 6'd28) ? 2'd3 : (w_sum >= 6'd14) ? 2'd2 :
                    (w_sum >= 6'd7) ? 2'd1 : 2'd0;
  assign w_zero   = 16'd1 << w_rice;
  assign w_symbol = I_BYPASS_PASS ?
                    ((O_ABS == 0) ? w_zero : (O_ABS <= w_zero) ? O_ABS - 16'd1 : O_ABS) :
                    ((O_ABS >= 16'd4) ? ((O_ABS - 16'd4) >> 1) : 16'd0);
  always_comb begin
    O_OPCODE        = 3'd5;
    O_VALUE         = 32'(w_symbol);
    O_PARAM         = 6'(w_rice);
    O_CUTOFF        = 6'd5;
    O_DYNAMIC_RANGE = 6'd15;
    // B02 REM rejects 2^15. Preserve the reference code for signed minimum.
    if (w_symbol == 16'd32768) begin
      O_OPCODE        = 3'd1;
      O_CUTOFF        = 0;
      O_DYNAMIC_RANGE = 0;
      O_PARAM         = 6'd32;
      unique casez (w_rice)
        2'd0: O_VALUE = 32'hFFFFEFFC;
        2'd1: O_VALUE = 32'hFFFFDFF8;
        2'd2: O_VALUE = 32'hFFFFBFF0;
        2'd3: begin O_VALUE = 32'h7FFFBFE0; O_PARAM = 6'd31; end
        default: O_VALUE = 0;
      endcase
    end
  end
endmodule: CABAC_RESIDUAL_LEVEL_DATAPATH
