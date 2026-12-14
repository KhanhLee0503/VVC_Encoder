//-----------------------------------------------------------
// Description: This module analyzes one signed quantized
// coefficient and calculates the candidate significance,
// greater-than-one, parity, greater-than-three, sign,
// partial base level, and residual remainder values for
// VVC regular transform coefficient coding.
//
// One registered output entry provides ready/valid
// backpressure and can accept one coefficient per cycle.
// The caller controls syntax presence, coding-pass order,
// regular-bin budget, and actual syntax emission.
// There is no remainder buffer or state machine.
//
// The unsigned remainder candidate is meaningful only for
// coefficients with absolute level greater than three
// whose regular level flags have been fully processed.
// It must not be used for bypass-only dec_abs_level coding.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_COEFF_LEVEL_ANALYZER #(
  parameter PARA_COEFF_WD = 16
)(
  input                              I_CLK,
  input                              I_RESETN,
  input                              I_ABORT,

  // Input coefficient channel from the coefficient scanner.
  input                              I_COEFF_VALID,
  output logic                       O_COEFF_READY,
  input        [PARA_COEFF_WD-1:0]   I_COEFF_LEVEL,
  input        [4:0]                 I_COEFF_X,
  input        [4:0]                 I_COEFF_Y,
  input        [3:0]                 I_COEFF_SCAN_INDEX,

  // Registered analysis result channel to the controller.
  output logic                       O_ANALYSIS_VALID,
  input                              I_ANALYSIS_READY,
  output logic [PARA_COEFF_WD-1:0]   O_ANALYSIS_ABS_LEVEL,
  output logic                       O_ANALYSIS_SIGN,
  output logic                       O_ANALYSIS_SIG,
  output logic                       O_ANALYSIS_GT1,
  output logic                       O_ANALYSIS_PAR,
  output logic                       O_ANALYSIS_GT3,
  output logic [2:0]                 O_ANALYSIS_BASE_LEVEL,
  output logic [PARA_COEFF_WD-1:0]   O_ANALYSIS_REM_CANDIDATE,
  output logic [4:0]                 O_ANALYSIS_X,
  output logic [4:0]                 O_ANALYSIS_Y,
  output logic [3:0]                 O_ANALYSIS_SCAN_INDEX
);
  localparam logic [PARA_COEFF_WD-1:0] PARA_LEVEL_ONE =
    {{(PARA_COEFF_WD-1){1'b0}}, 1'b1};
  localparam logic [PARA_COEFF_WD-1:0] PARA_LEVEL_THREE =
    {{(PARA_COEFF_WD-2){1'b0}}, 2'b11};

  logic                             r_analysis_valid;
  logic [PARA_COEFF_WD-1:0]         r_abs_level;
  logic                             r_sign;
  logic                             r_sig;
  logic                             r_gt1;
  logic                             r_par;
  logic                             r_gt3;
  logic [2:0]                       r_base_level;
  logic [PARA_COEFF_WD-1:0]         r_rem_candidate;
  logic [4:0]                       r_x;
  logic [4:0]                       r_y;
  logic [3:0]                       r_scan_index;

  logic                             w_slot_available;
  logic                             w_input_fire;
  logic [PARA_COEFF_WD-1:0]         w_abs_level;
  logic                             w_sign;
  logic                             w_sig;
  logic                             w_gt1;
  logic                             w_par;
  logic                             w_gt3;
  logic [2:0]                       w_base_level;
  logic [PARA_COEFF_WD-1:0]         w_rem_candidate;

  // The consumer may retire the current result and the
  // producer may replace it on the same rising clock edge.
  assign w_slot_available = !r_analysis_valid || I_ANALYSIS_READY;
  assign O_COEFF_READY   = I_RESETN && !I_ABORT && w_slot_available;
  assign w_input_fire    = I_COEFF_VALID && O_COEFF_READY;

  // Abort cancels the visible transaction immediately and
  // clears its ownership register on the next clock edge.
  assign O_ANALYSIS_VALID         = I_RESETN && !I_ABORT && r_analysis_valid;
  assign O_ANALYSIS_ABS_LEVEL     = r_abs_level;
  assign O_ANALYSIS_SIGN          = r_sign;
  assign O_ANALYSIS_SIG           = r_sig;
  assign O_ANALYSIS_GT1           = r_gt1;
  assign O_ANALYSIS_PAR           = r_par;
  assign O_ANALYSIS_GT3           = r_gt3;
  assign O_ANALYSIS_BASE_LEVEL    = r_base_level;
  assign O_ANALYSIS_REM_CANDIDATE = r_rem_candidate;
  assign O_ANALYSIS_X             = r_x;
  assign O_ANALYSIS_Y             = r_y;
  assign O_ANALYSIS_SCAN_INDEX    = r_scan_index;

  // All candidate flags share one absolute-level datapath.
  // The two's-complement magnitude handles the minimum
  // signed input correctly in an unsigned PARA_COEFF_WD word.
  always_comb begin
    w_sign = I_COEFF_LEVEL[PARA_COEFF_WD-1];

    if (w_sign)
      w_abs_level = (~I_COEFF_LEVEL) + PARA_LEVEL_ONE;
    else
      w_abs_level = I_COEFF_LEVEL;

    w_sig = (w_abs_level != '0);
    w_gt1 = (w_abs_level > PARA_LEVEL_ONE);
    w_par = w_gt1 && w_abs_level[0];
    w_gt3 = (w_abs_level > PARA_LEVEL_THREE);

    // Partial magnitude when all regular level flags exist:
    // base = sig + gt1 + par + 2*gt3.
    w_base_level = {2'b00, w_sig} +
                   {2'b00, w_gt1} +
                   {2'b00, w_par} +
                   {1'b0, w_gt3, 1'b0};

    // rem = (abs_level - base) / 2 for gt3=1.
    // This is a candidate, not a coding-presence decision.
    w_rem_candidate = '0;
    if (w_gt3)
      w_rem_candidate =
        (w_abs_level - {{(PARA_COEFF_WD-3){1'b0}}, w_base_level}) >> 1;
  end

  // Only ownership is reset. The registered payload is
  // unobservable until r_analysis_valid is asserted.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_analysis_valid <= 1'b0;
    else if (I_ABORT)
      r_analysis_valid <= 1'b0;
    else if (w_slot_available)
      r_analysis_valid <= I_COEFF_VALID;
  end

  // Update datapath registers only for an accepted input.
  // The payload remains stable during output backpressure.
  always_ff @ (posedge I_CLK) begin
    if (w_input_fire) begin
      r_abs_level     <= w_abs_level;
      r_sign          <= w_sign;
      r_sig           <= w_sig;
      r_gt1           <= w_gt1;
      r_par           <= w_par;
      r_gt3           <= w_gt3;
      r_base_level    <= w_base_level;
      r_rem_candidate <= w_rem_candidate;
      r_x             <= I_COEFF_X;
      r_y             <= I_COEFF_Y;
      r_scan_index    <= I_COEFF_SCAN_INDEX;
    end
  end
endmodule: TQ_COEFF_LEVEL_ANALYZER
