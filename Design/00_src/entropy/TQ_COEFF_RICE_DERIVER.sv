//-----------------------------------------------------------
// Description: This module derives the Golomb-Rice parameter
// and the unsigned syntax value for VVC regular residual
// coefficient coding. Mode 0 selects abs_remainder (Pass 2),
// and mode 1 selects dec_abs_level (Pass 3).
//
// Restricted codec configuration (V1): dependent
// quantization is disabled (qState = 0), residual Rice
// extension is disabled, persistent Rice adaptation is
// disabled, and transform-skip residual coding is disabled.
// The five-neighbor absolute sum is provided by the
// coefficient context deriver; this module owns no RAM.
//
// One registered output entry supports valid/ready flow
// control, simultaneous output retirement and input
// acceptance, and abort. No FSM or remainder buffer exists.
// The caller decides when each syntax element is present.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_COEFF_RICE_DERIVER (
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,

  // Request: 0 = abs_remainder, 1 = dec_abs_level.
  input                I_RICE_VALID,
  output logic         O_RICE_READY,
  input                I_RICE_MODE,
  input        [15:0]  I_ABS_LEVEL,
  input        [15:0]  I_REM_CANDIDATE,
  input        [17:0]  I_LOC_SUM_ABS,

  // Registered result to the residual syntax controller.
  output logic         O_RICE_VALID,
  input                I_RICE_READY,
  output logic         O_RICE_MODE,
  output logic [1:0]   O_RICE_PARAM,
  output logic [15:0]  O_RICE_VALUE
);
  localparam logic PARA_MODE_ABS_REMAINDER = 1'b0;
  localparam logic PARA_MODE_DEC_ABS_LEVEL = 1'b1;

  logic                r_result_valid;
  logic                r_rice_mode;
  logic [1:0]          r_rice_param;
  logic [15:0]         r_rice_value;

  logic                w_slot_available;
  logic                w_input_fire;
  logic [1:0]          w_rice_param;
  logic [15:0]         w_zero_pos;
  logic [15:0]         w_dec_abs_value;
  logic [15:0]         w_rice_value;

  //---------------------------------------------------------
  // Handshake and registered output channel.
  //---------------------------------------------------------
  assign w_slot_available = !r_result_valid || I_RICE_READY;
  assign O_RICE_READY     = I_RESETN && !I_ABORT && w_slot_available;
  assign w_input_fire     = I_RICE_VALID && O_RICE_READY;

  assign O_RICE_VALID = I_RESETN && !I_ABORT && r_result_valid;
  assign O_RICE_MODE  = r_rice_mode;
  assign O_RICE_PARAM = r_rice_param;
  assign O_RICE_VALUE = r_rice_value;

  //---------------------------------------------------------
  // Rice parameter selection for the restricted VVC profile.
  //
  // abs_remainder: Clip3(0,31,locSumAbs-20)
  // dec_abs_level: Clip3(0,31,locSumAbs)
  // Rice lookup: 0..6 -> 0, 7..13 -> 1,
  //              14..27 -> 2, 28..31 -> 3.
  // Direct thresholds avoid an 18-bit subtraction and ROM.
  //---------------------------------------------------------
  always_comb begin
    w_rice_param = 2'd0;

    unique casez (I_RICE_MODE)
      PARA_MODE_ABS_REMAINDER: begin
        if (I_LOC_SUM_ABS <= 18'd26)
          w_rice_param = 2'd0;
        else if (I_LOC_SUM_ABS <= 18'd33)
          w_rice_param = 2'd1;
        else if (I_LOC_SUM_ABS <= 18'd47)
          w_rice_param = 2'd2;
        else
          w_rice_param = 2'd3;
      end
      PARA_MODE_DEC_ABS_LEVEL: begin
        if (I_LOC_SUM_ABS <= 18'd6)
          w_rice_param = 2'd0;
        else if (I_LOC_SUM_ABS <= 18'd13)
          w_rice_param = 2'd1;
        else if (I_LOC_SUM_ABS <= 18'd27)
          w_rice_param = 2'd2;
        else
          w_rice_param = 2'd3;
      end
      default: w_rice_param = 2'd0;
    endcase
  end

  //---------------------------------------------------------
  // Inverse of the normative dec_abs_level decoder mapping
  // for qState = 0: zeroPos = 1 << riceParam.
  // An actual zero maps to zeroPos. Levels 1..zeroPos map to
  // absLevel-1. Larger levels map to absLevel unchanged.
  //---------------------------------------------------------
  always_comb begin
    unique casez (w_rice_param)
      2'd0:    w_zero_pos = 16'd1;
      2'd1:    w_zero_pos = 16'd2;
      2'd2:    w_zero_pos = 16'd4;
      2'd3:    w_zero_pos = 16'd8;
      default: w_zero_pos = 16'd1;
    endcase

    w_dec_abs_value = I_ABS_LEVEL;
    if (I_ABS_LEVEL == 16'd0)
      w_dec_abs_value = w_zero_pos;
    else if (I_ABS_LEVEL <= w_zero_pos)
      w_dec_abs_value = I_ABS_LEVEL - 16'd1;

    w_rice_value = I_REM_CANDIDATE;
    if (I_RICE_MODE == PARA_MODE_DEC_ABS_LEVEL)
      w_rice_value = w_dec_abs_value;
  end

  //---------------------------------------------------------
  // Output ownership register. Reset and abort invalidate
  // the transaction, without clearing unobservable payload.
  //---------------------------------------------------------
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_result_valid <= 1'b0;
    else if (I_ABORT)
      r_result_valid <= 1'b0;
    else if (w_slot_available)
      r_result_valid <= I_RICE_VALID;
  end

  //---------------------------------------------------------
  // Datapath registers: one output entry, no other storage.
  // Keep the payload stable until the output handshake.
  //---------------------------------------------------------
  always_ff @ (posedge I_CLK) begin
    if (w_input_fire) begin
      r_rice_mode  <= I_RICE_MODE;
      r_rice_param <= w_rice_param;
      r_rice_value <= w_rice_value;
    end
  end
endmodule: TQ_COEFF_RICE_DERIVER
