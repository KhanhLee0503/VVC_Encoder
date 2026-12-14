//-----------------------------------------------------------
// Description: Dedicated chroma short filter; E7 through E12.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FO_CSF
  import DBF_COMMON_PKG::*;
  import DBF_FO_PKG::*;
(
  input I_CLK,
  input [5:0] I_STAGE_EN,
  input [PARA_FO_LINE_WD-1:0] I_LINE,
  input [PARA_THRESHOLD_WD-1:0] I_TC,
  input [PARA_FO_LINE_WD-1:0] I_ORIG_E9,
  output logic [19:0] O_SAMPLES
);
  FO_LINE_T line_data, orig_e9;
  FO_MATH_T w_d0, w_d1, r_d0, r_d1;
  FO_MATH_T r_tc7, r_tc8;
  FO_MATH_T w_raw, r_raw8, w_delta, r_delta9;
  FO_MATH_T w_p0, w_q0, r_p0, r_q0;
  logic [19:0] w_samples, r_samples11, r_samples12;

  assign line_data = I_LINE;
  assign orig_e9 = I_ORIG_E9;
  assign w_d0 = pel(line_data[8]) - pel(line_data[7]);
  assign w_d1 = pel(line_data[6]) - pel(line_data[9]);
  assign w_raw = ((r_d0 <<< 2) + r_d1 + 18'sd4) >>> 3;
  assign w_delta = clip_delta(r_raw8, r_tc8);
  assign w_p0 = pel(orig_e9[7]) + r_delta9;
  assign w_q0 = pel(orig_e9[8]) - r_delta9;
  assign w_samples = {clip_pel(r_q0), clip_pel(r_p0)};
  assign O_SAMPLES = r_samples12;
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[0]) begin
      r_d0 <= w_d0;
      r_d1 <= w_d1;
      r_tc7 <= FO_MATH_T'({1'b0, I_TC});
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[1]) begin
      r_raw8 <= w_raw;
      r_tc8 <= r_tc7;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[2]) begin
      r_delta9 <= w_delta;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[3]) begin
      r_p0 <= w_p0;
      r_q0 <= w_q0;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[4]) begin
      r_samples11 <= w_samples;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[5]) begin
      r_samples12 <= r_samples11;
    end
  end

endmodule: DBF_FO_CSF
