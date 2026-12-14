//-----------------------------------------------------------
// Description: This module calculates the signed activity primitives for one logical filter line.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_SAMPLE_ACTIVITY
  import DBF_COMMON_PKG::*;
#(
  parameter bit PARA_FULL = 1'b1
)
(
  input        [159:0]               I_LINE,
  input                              I_CHROMA_HCTU,
  output logic [PARA_SA_DIFF_WD-1:0] O_DIFF
);

  logic [15:0][9:0]   line_samples;
  logic signed [11:0] p [0:7];
  logic signed [11:0] q [0:7];
  SA_DIFF_T           diff;

  assign line_samples = I_LINE;
  assign O_DIFF = diff;

  always_comb begin
    for (int k = 0; k < 8; k++) begin
      p[k] = $signed({2'b00, line_samples[7-k]});
      q[k] = $signed({2'b00, line_samples[8+k]});
    end

    diff = '0;
    diff.DP = I_CHROMA_HCTU ? p[0] - p[1] : p[2] - (p[1] <<< 1) + p[0];
    diff.DQ = q[2] - (q[1] <<< 1) + q[0];
    diff.SP = I_CHROMA_HCTU ? p[1] - p[0] : p[3] - p[0];
    diff.SQ = q[3] - q[0];
    diff.E = p[0] - q[0];

    // Only the full activity units calculate the far-side terms.
    if (PARA_FULL) begin
      diff.FP = p[5] - (p[4] <<< 1) + p[3];
      diff.FQ = q[5] - (q[4] <<< 1) + q[3];
      diff.AP = p[4] - p[5] - p[6] + p[7];
      diff.AQ = q[4] - q[5] - q[6] + q[7];
      diff.EP = p[3] - p[7];
      diff.EQ = q[3] - q[7];
    end
  end

endmodule: DBF_SAMPLE_ACTIVITY
