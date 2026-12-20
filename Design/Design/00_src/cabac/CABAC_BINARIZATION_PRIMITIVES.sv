//-----------------------------------------------------------
// Description: This module maps a primitive descriptor to a run of ones,
// an optional zero separator, and an MSB-first binary suffix.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_BINARIZATION_PRIMITIVES
(
  input        [2:0]  I_OPCODE,
  input        [31:0] I_VALUE,
  input        [31:0] I_LIMIT,
  input        [5:0]  I_PARAM,
  input        [5:0]  I_CUTOFF,
  input        [5:0]  I_DYNAMIC_RANGE,
  input        [1:0]  I_FIRST_MODE,
  input        [1:0]  I_REST_MODE,
  output logic [31:0] O_PREFIX_COUNT,
  output logic        O_SEPARATOR,
  output logic [31:0] O_SUFFIX,
  output logic [5:0]  O_SUFFIX_COUNT,
  output logic [32:0] O_BIN_COUNT,
  output logic        O_ERROR
);

  localparam logic [2:0] PARA_FLAG = 3'd0;
  localparam logic [2:0] PARA_FL   = 3'd1;
  localparam logic [2:0] PARA_TU   = 3'd2;
  localparam logic [2:0] PARA_TB   = 3'd3;
  localparam logic [2:0] PARA_EG   = 3'd4;
  localparam logic [2:0] PARA_REM  = 3'd5;
  localparam logic [2:0] PARA_U    = 3'd6;

  logic [32:0] w_value_ext;
  logic [32:0] w_log_input;
  logic [5:0]  w_log;
  logic [32:0] w_param_power;
  logic [32:0] w_log_power;
  logic [32:0] w_tb_threshold;
  logic [32:0] w_tb_code;
  logic [32:0] w_eg_suffix;
  logic [32:0] w_rice_quotient;
  logic [32:0] w_rice_excess;
  logic [32:0] w_rice_remainder;
  logic [6:0]  w_cutoff_dynamic;
  logic [5:0]  w_max_prefix;
  logic [5:0]  w_rice_prefix;
  logic [6:0]  w_rice_suffix_count;
  logic [32:0] w_rice_suffix;
  logic [32:0] w_rice_base;
  logic        w_mode_error;

  assign w_value_ext         = {1'b0, I_VALUE};
  assign w_param_power       = 33'd1 << I_PARAM;
  assign w_rice_quotient     = w_value_ext >> I_PARAM;
  assign w_rice_excess       = (w_rice_quotient >= {27'd0, I_CUTOFF}) ?
                                  (w_rice_quotient - {27'd0, I_CUTOFF}) : 33'd0;
  assign w_rice_remainder    = w_value_ext & (w_param_power - 33'd1);
  assign w_cutoff_dynamic    = {1'b0, I_CUTOFF} + {1'b0, I_DYNAMIC_RANGE};
  assign w_max_prefix        = (w_cutoff_dynamic <= 7'd32) ?
                                 (6'd32 - w_cutoff_dynamic[5:0]) : 6'd0;
  assign w_rice_prefix       = (w_log < w_max_prefix) ? w_log : w_max_prefix;
  assign w_rice_base         = (33'd1 << w_rice_prefix) - 33'd1;
  assign w_rice_suffix       = ((w_rice_excess - w_rice_base) << I_PARAM) | w_rice_remainder;
  assign w_rice_suffix_count = (w_log >= w_max_prefix) ?
                                  {1'b0, I_DYNAMIC_RANGE} : ({1'b0, w_rice_prefix} + {1'b0, I_PARAM});
  assign w_log_power         = 33'd1 << w_log;
  assign w_tb_threshold      = (w_log_power << 1) - {1'b0, I_LIMIT};
  assign w_tb_code           = w_value_ext + w_tb_threshold;
  assign w_eg_suffix         = w_log_input - w_log_power;
  assign w_mode_error        = I_FIRST_MODE[1] || I_REST_MODE[1] ||
                                 (((I_OPCODE == PARA_EG) || (I_OPCODE == PARA_REM)) &&
                                   ((I_FIRST_MODE != 2'b01) || (I_REST_MODE != 2'b01)));

  // The same leading-one detector serves TB, EG and the Rice escape prefix.
  always_comb begin
    w_log_input = 33'd0;
    unique casez (I_OPCODE)
      PARA_TB:  w_log_input = {1'b0, I_LIMIT};
      PARA_EG:  w_log_input = w_value_ext + w_param_power;
      PARA_REM: w_log_input = w_rice_excess + 33'd1;
      default:  w_log_input = 33'd0;
    endcase
  end

  always_comb begin
    w_log = 6'd0;
    for (int idx = 0; idx < 33; idx++) begin
      if (w_log_input[idx])
        w_log = 6'(idx);
    end
  end

  // The suffix is right-aligned, and the serializer transmits its most significant used bit first.
  always_comb begin
    O_PREFIX_COUNT = 32'd0;
    O_SEPARATOR    = 1'b0;
    O_SUFFIX       = 32'd0;
    O_SUFFIX_COUNT = 6'd0;
    O_ERROR        = w_mode_error;

    unique casez (I_OPCODE)
      PARA_FLAG: begin
        O_SUFFIX       = I_VALUE;
        O_SUFFIX_COUNT = 6'd1;
        O_ERROR        = w_mode_error || (I_VALUE > 32'd1);
      end
      PARA_FL: begin
        O_SUFFIX       = I_VALUE;
        O_SUFFIX_COUNT = I_PARAM;
        O_ERROR        = w_mode_error || (I_PARAM > 6'd32) || (w_value_ext >= w_param_power);
      end
      PARA_TU: begin
        O_PREFIX_COUNT = I_VALUE;
        O_SEPARATOR    = I_VALUE < I_LIMIT;
        O_ERROR        = w_mode_error || (I_VALUE > I_LIMIT);
      end
      PARA_TB: begin
        if (w_value_ext < w_tb_threshold) begin
          O_SUFFIX       = I_VALUE;
          O_SUFFIX_COUNT = w_log;
        end
        else begin
          O_SUFFIX       = w_tb_code[31:0];
          O_SUFFIX_COUNT = w_log + 6'd1;
        end
        O_ERROR = w_mode_error || (I_LIMIT == 32'd0) || (I_VALUE >= I_LIMIT);
      end
      PARA_EG: begin
        O_PREFIX_COUNT = {26'd0, w_log} - {26'd0, I_PARAM};
        O_SEPARATOR    = 1'b1;
        O_SUFFIX       = w_eg_suffix[31:0];
        O_SUFFIX_COUNT = w_log;
        O_ERROR        = w_mode_error || (I_PARAM > 6'd32);
      end
      PARA_REM: begin
        O_ERROR = w_mode_error || (I_CUTOFF == 6'd0) ||
                  (I_DYNAMIC_RANGE == 6'd0) || (I_DYNAMIC_RANGE > 6'd31) ||
                  (w_cutoff_dynamic > 7'd32) || (I_PARAM > I_DYNAMIC_RANGE) ||
                  (w_value_ext >= (33'd1 << I_DYNAMIC_RANGE));
        if (w_rice_quotient < {27'd0, I_CUTOFF}) begin
          O_PREFIX_COUNT = w_rice_quotient[31:0];
          O_SEPARATOR    = 1'b1;
          O_SUFFIX       = w_rice_remainder[31:0];
          O_SUFFIX_COUNT = I_PARAM;
        end
        else begin
          O_PREFIX_COUNT = {26'd0, I_CUTOFF} + {26'd0, w_rice_prefix};
          O_SEPARATOR    = w_log < w_max_prefix;
          O_SUFFIX       = w_rice_suffix[31:0];
          O_SUFFIX_COUNT = w_rice_suffix_count[5:0];
          O_ERROR        = O_ERROR || (w_rice_suffix_count > 7'd32) ||
                            (w_rice_suffix >= (33'd1 << w_rice_suffix_count));
        end
        // The limited Rice representation cannot exceed the 32-bin budget.
        O_ERROR = O_ERROR || (({1'b0, O_PREFIX_COUNT} + {32'd0, O_SEPARATOR} +
                              {27'd0, O_SUFFIX_COUNT}) > 33'd32);
      end
      PARA_U: begin
        O_PREFIX_COUNT = I_VALUE;
        O_SEPARATOR    = 1'b1;
      end
      default: O_ERROR = 1'b1;
    endcase

    if (O_ERROR) begin
      O_PREFIX_COUNT = 32'd0;
      O_SEPARATOR    = 1'b0;
      O_SUFFIX       = 32'd0;
      O_SUFFIX_COUNT = 6'd0;
    end
  end

  assign O_BIN_COUNT = {1'b0, O_PREFIX_COUNT} + {32'd0, O_SEPARATOR} + {27'd0, O_SUFFIX_COUNT};

endmodule: CABAC_BINARIZATION_PRIMITIVES
