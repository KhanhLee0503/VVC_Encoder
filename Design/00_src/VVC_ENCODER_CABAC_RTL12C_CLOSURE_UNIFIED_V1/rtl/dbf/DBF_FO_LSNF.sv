//-----------------------------------------------------------
// Description: Dedicated weak luma filter with strict raw-delta rejection; E7 through E12.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FO_LSNF
  import DBF_COMMON_PKG::*;
  import DBF_FO_PKG::*;
(
  input I_CLK,
  input [5:0] I_STAGE_EN,
  input [PARA_FO_LINE_WD-1:0] I_LINE,
  input [PARA_THRESHOLD_WD-1:0] I_TC,
  input [PARA_FO_LINE_WD-1:0] I_ORIG_E9,
  input [PARA_FO_LINE_WD-1:0] I_ORIG_E11,
  output logic [39:0] O_SAMPLES,
  output logic O_APPLY
);
  FO_LINE_T line_data, orig_e9, orig_e11;
  FO_MATH_T w_d0, w_d1, w_avgp, w_avgq;
  FO_MATH_T r_d0, r_d1, r_avgp7, r_avgq7;
  FO_MATH_T r_avgp8, r_avgq8, r_avgp9, r_avgq9;
  FO_MATH_T r_tc7, r_tc8, r_tc9, r_tc10;
  FO_MATH_T w_raw, r_raw8, w_delta, r_delta9;
  logic w_apply, r_apply9, r_apply10, r_apply11, r_apply12;
  FO_MATH_T w_p0, w_q0, w_sp, w_sq;
  FO_MATH_T r_p0, r_q0, r_sp10, r_sq10;
  FO_MATH_T w_dp, w_dq, r_dp11, r_dq11;
  SAMPLE_T w_p0_clip, w_q0_clip, r_p0_clip, r_q0_clip;
  logic [39:0] w_samples, r_samples;

  assign line_data = I_LINE;
  assign orig_e9 = I_ORIG_E9;
  assign orig_e11 = I_ORIG_E11;
  assign w_d0 = pel(line_data[8]) - pel(line_data[7]);
  assign w_d1 = pel(line_data[9]) - pel(line_data[6]);
  assign w_avgp = (pel(line_data[5]) + pel(line_data[7]) + 18'sd1) >>> 1;
  assign w_avgq = (pel(line_data[10]) + pel(line_data[8]) + 18'sd1) >>> 1;
  assign w_raw = (18'sd9 * r_d0 - 18'sd3 * r_d1 + 18'sd8) >>> 4;
  assign w_apply = (r_raw8 < 18'sd10 * r_tc8) && (r_raw8 > -(18'sd10 * r_tc8));
  assign w_delta = clip_delta(r_raw8, r_tc8);
  assign w_p0 = pel(orig_e9[7]) + r_delta9;
  assign w_q0 = pel(orig_e9[8]) - r_delta9;
  assign w_sp = (r_avgp9 - pel(orig_e9[6]) + r_delta9) >>> 1;
  assign w_sq = (r_avgq9 - pel(orig_e9[9]) - r_delta9) >>> 1;
  assign w_p0_clip = clip_pel(r_p0);
  assign w_q0_clip = clip_pel(r_q0);
  assign w_dp = clip_delta(r_sp10, r_tc10 >>> 1);
  assign w_dq = clip_delta(r_sq10, r_tc10 >>> 1);
  assign w_samples[0+:10] = r_p0_clip;
  assign w_samples[10+:10] = clip_pel(pel(orig_e11[6]) + r_dp11);
  assign w_samples[20+:10] = r_q0_clip;
  assign w_samples[30+:10] = clip_pel(pel(orig_e11[9]) + r_dq11);
  assign O_SAMPLES = r_samples;
  assign O_APPLY = r_apply12;
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[0]) begin
      r_d0 <= w_d0;
      r_d1 <= w_d1;
      r_avgp7 <= w_avgp;
      r_avgq7 <= w_avgq;
      r_tc7 <= FO_MATH_T'({1'b0, I_TC});
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[1]) begin
      r_raw8 <= w_raw;
      r_avgp8 <= r_avgp7;
      r_avgq8 <= r_avgq7;
      r_tc8 <= r_tc7;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[2]) begin
      r_apply9 <= w_apply;
      r_delta9 <= w_delta;
      r_avgp9 <= r_avgp8;
      r_avgq9 <= r_avgq8;
      r_tc9 <= r_tc8;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[3]) begin
      r_p0 <= w_p0;
      r_q0 <= w_q0;
      r_sp10 <= w_sp;
      r_sq10 <= w_sq;
      r_tc10 <= r_tc9;
      r_apply10 <= r_apply9;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[4]) begin
      r_p0_clip <= w_p0_clip;
      r_q0_clip <= w_q0_clip;
      r_dp11 <= w_dp;
      r_dq11 <= w_dq;
      r_apply11 <= r_apply10;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[5]) begin
      r_samples <= w_samples;
      r_apply12 <= r_apply11;
    end
  end

endmodule: DBF_FO_LSNF
