//-----------------------------------------------------------
// Description: Dedicated LLF 7/7, 7/3 and 3/7; E7 through E12.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FO_LLF
  import DBF_COMMON_PKG::*;
  import DBF_FO_PKG::*;
(
  input I_CLK,
  input [5:0] I_STAGE_EN,
  input [PARA_FO_LINE_WD-1:0] I_LINE,
  input [PARA_THRESHOLD_WD-1:0] I_TC,
  input [2:0] I_SP,
  input [2:0] I_SQ,
  input [PARA_FO_LINE_WD-1:0] I_ORIG_E11,
  output logic [139:0] O_SAMPLES
);
  FO_LINE_T line_data;
  FO_LINE_T orig_e11;
  FO_MATH_T w_a7p, w_a7q, w_a3p, w_a3q;
  FO_MATH_T w_psum, w_qsum;
  FO_MATH_T r_a7p, r_a7q, r_a3p, r_a3q, r_psum, r_qsum;
  logic [2:0] r_sp [0:2];
  logic [2:0] r_sq [0:2];
  FO_MATH_T r_tc [0:2];
  FO_MATH_T w_rm, w_rp, w_rq, r_rm, r_rp, r_rq;
  FO_MATH_T w_dp, w_dq, r_dp, r_dq, r_rp9, r_rq9;
  FO_MATH_T r_base10 [0:13];
  FO_MATH_T w_prod [0:13];
  FO_MATH_T w_lim [0:13];
  FO_MATH_T r_prod [0:13];
  FO_MATH_T r_lim10 [0:13];
  FO_MATH_T w_interp [0:13];
  FO_MATH_T r_interp [0:13];
  FO_MATH_T r_lim11 [0:13];
  logic [139:0] w_samples, r_samples;

  assign line_data = I_LINE;
  assign orig_e11 = I_ORIG_E11;
  assign O_SAMPLES = r_samples;
  assign w_a7p = (pel(line_data[7]) <<< 1) + pel(line_data[6]) + pel(line_data[5]) + pel(line_data[4]) + pel(line_data[3]) + pel(line_data[2]) + pel(line_data[1]);
  assign w_a3p = 18'sd3 * pel(line_data[7]) + 18'sd3 * pel(line_data[6]) + (pel(line_data[5]) <<< 1);
  assign w_psum = (I_SP == 3'd7) ? (pel(line_data[1]) + pel(line_data[0])) : (pel(line_data[5]) + pel(line_data[4]));
  assign w_a7q = (pel(line_data[8]) <<< 1) + pel(line_data[9]) + pel(line_data[10]) + pel(line_data[11]) + pel(line_data[12]) + pel(line_data[13]) + pel(line_data[14]);
  assign w_a3q = 18'sd3 * pel(line_data[8]) + 18'sd3 * pel(line_data[9]) + (pel(line_data[10]) <<< 1);
  assign w_qsum = (I_SQ == 3'd7) ? (pel(line_data[14]) + pel(line_data[15])) : (pel(line_data[10]) + pel(line_data[11]));
  assign w_rm = ((r_sp[0] == 3'd7 ? r_a7p : r_a3p) +
    (r_sq[0] == 3'd7 ? r_a7q : r_a3q) + 18'sd8) >>> 4;
  assign w_dp = r_rm - r_rp;
  assign w_dq = r_rm - r_rq;
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[0]) begin
      r_a7p <= w_a7p;
      r_a7q <= w_a7q;
      r_a3p <= w_a3p;
      r_a3q <= w_a3q;
      r_psum <= w_psum;
      r_qsum <= w_qsum;
      r_sp[0] <= I_SP;
      r_sq[0] <= I_SQ;
      r_tc[0] <= FO_MATH_T'({1'b0, I_TC});
    end
  end
  assign w_rp = (r_psum + 18'sd1) >>> 1;
  assign w_rq = (r_qsum + 18'sd1) >>> 1;
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[1]) begin
      r_rm <= w_rm;
      r_rp <= w_rp;
      r_rq <= w_rq;
      r_sp[1] <= r_sp[0];
      r_sq[1] <= r_sq[0];
      r_tc[1] <= r_tc[0];
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[2]) begin
      r_dp <= w_dp;
      r_dq <= w_dq;
      r_rp9 <= r_rp;
      r_rq9 <= r_rq;
      r_sp[2] <= r_sp[1];
      r_sq[2] <= r_sq[1];
      r_tc[2] <= r_tc[1];
    end
  end
  assign w_prod[0] = (r_sp[2] == 3'd7) ? (18'sd59 * r_dp) : (18'sd53 * r_dp);
  assign w_lim[0] = ((r_sp[2] == 3'd7) ? (18'sd6 * r_tc[2]) : (18'sd6 * r_tc[2])) >>> 1;
  assign w_interp[0] = r_base10[0] + ((r_prod[0] + 18'sd32) >>> 6);
  assign w_samples[0*10 +: 10] = clip_local(r_interp[0], orig_e11[7], r_lim11[0]);
  assign w_prod[1] = (r_sp[2] == 3'd7) ? (18'sd50 * r_dp) : (18'sd32 * r_dp);
  assign w_lim[1] = ((r_sp[2] == 3'd7) ? (18'sd5 * r_tc[2]) : (18'sd4 * r_tc[2])) >>> 1;
  assign w_interp[1] = r_base10[1] + ((r_prod[1] + 18'sd32) >>> 6);
  assign w_samples[1*10 +: 10] = clip_local(r_interp[1], orig_e11[6], r_lim11[1]);
  assign w_prod[2] = (r_sp[2] == 3'd7) ? (18'sd41 * r_dp) : (18'sd11 * r_dp);
  assign w_lim[2] = ((r_sp[2] == 3'd7) ? (18'sd4 * r_tc[2]) : (18'sd2 * r_tc[2])) >>> 1;
  assign w_interp[2] = r_base10[2] + ((r_prod[2] + 18'sd32) >>> 6);
  assign w_samples[2*10 +: 10] = clip_local(r_interp[2], orig_e11[5], r_lim11[2]);
  assign w_prod[3] = (r_sp[2] == 3'd7) ? (18'sd32 * r_dp) : (18'sd0 * r_dp);
  assign w_lim[3] = ((r_sp[2] == 3'd7) ? (18'sd3 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[3] = r_base10[3] + ((r_prod[3] + 18'sd32) >>> 6);
  assign w_samples[3*10 +: 10] = clip_local(r_interp[3], orig_e11[4], r_lim11[3]);
  assign w_prod[4] = (r_sp[2] == 3'd7) ? (18'sd23 * r_dp) : (18'sd0 * r_dp);
  assign w_lim[4] = ((r_sp[2] == 3'd7) ? (18'sd2 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[4] = r_base10[4] + ((r_prod[4] + 18'sd32) >>> 6);
  assign w_samples[4*10 +: 10] = clip_local(r_interp[4], orig_e11[3], r_lim11[4]);
  assign w_prod[5] = (r_sp[2] == 3'd7) ? (18'sd14 * r_dp) : (18'sd0 * r_dp);
  assign w_lim[5] = ((r_sp[2] == 3'd7) ? (18'sd1 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[5] = r_base10[5] + ((r_prod[5] + 18'sd32) >>> 6);
  assign w_samples[5*10 +: 10] = clip_local(r_interp[5], orig_e11[2], r_lim11[5]);
  assign w_prod[6] = (r_sp[2] == 3'd7) ? (18'sd5 * r_dp) : (18'sd0 * r_dp);
  assign w_lim[6] = ((r_sp[2] == 3'd7) ? (18'sd1 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[6] = r_base10[6] + ((r_prod[6] + 18'sd32) >>> 6);
  assign w_samples[6*10 +: 10] = clip_local(r_interp[6], orig_e11[1], r_lim11[6]);
  assign w_prod[7] = (r_sq[2] == 3'd7) ? (18'sd59 * r_dq) : (18'sd53 * r_dq);
  assign w_lim[7] = ((r_sq[2] == 3'd7) ? (18'sd6 * r_tc[2]) : (18'sd6 * r_tc[2])) >>> 1;
  assign w_interp[7] = r_base10[7] + ((r_prod[7] + 18'sd32) >>> 6);
  assign w_samples[7*10 +: 10] = clip_local(r_interp[7], orig_e11[8], r_lim11[7]);
  assign w_prod[8] = (r_sq[2] == 3'd7) ? (18'sd50 * r_dq) : (18'sd32 * r_dq);
  assign w_lim[8] = ((r_sq[2] == 3'd7) ? (18'sd5 * r_tc[2]) : (18'sd4 * r_tc[2])) >>> 1;
  assign w_interp[8] = r_base10[8] + ((r_prod[8] + 18'sd32) >>> 6);
  assign w_samples[8*10 +: 10] = clip_local(r_interp[8], orig_e11[9], r_lim11[8]);
  assign w_prod[9] = (r_sq[2] == 3'd7) ? (18'sd41 * r_dq) : (18'sd11 * r_dq);
  assign w_lim[9] = ((r_sq[2] == 3'd7) ? (18'sd4 * r_tc[2]) : (18'sd2 * r_tc[2])) >>> 1;
  assign w_interp[9] = r_base10[9] + ((r_prod[9] + 18'sd32) >>> 6);
  assign w_samples[9*10 +: 10] = clip_local(r_interp[9], orig_e11[10], r_lim11[9]);
  assign w_prod[10] = (r_sq[2] == 3'd7) ? (18'sd32 * r_dq) : (18'sd0 * r_dq);
  assign w_lim[10] = ((r_sq[2] == 3'd7) ? (18'sd3 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[10] = r_base10[10] + ((r_prod[10] + 18'sd32) >>> 6);
  assign w_samples[10*10 +: 10] = clip_local(r_interp[10], orig_e11[11], r_lim11[10]);
  assign w_prod[11] = (r_sq[2] == 3'd7) ? (18'sd23 * r_dq) : (18'sd0 * r_dq);
  assign w_lim[11] = ((r_sq[2] == 3'd7) ? (18'sd2 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[11] = r_base10[11] + ((r_prod[11] + 18'sd32) >>> 6);
  assign w_samples[11*10 +: 10] = clip_local(r_interp[11], orig_e11[12], r_lim11[11]);
  assign w_prod[12] = (r_sq[2] == 3'd7) ? (18'sd14 * r_dq) : (18'sd0 * r_dq);
  assign w_lim[12] = ((r_sq[2] == 3'd7) ? (18'sd1 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[12] = r_base10[12] + ((r_prod[12] + 18'sd32) >>> 6);
  assign w_samples[12*10 +: 10] = clip_local(r_interp[12], orig_e11[13], r_lim11[12]);
  assign w_prod[13] = (r_sq[2] == 3'd7) ? (18'sd5 * r_dq) : (18'sd0 * r_dq);
  assign w_lim[13] = ((r_sq[2] == 3'd7) ? (18'sd1 * r_tc[2]) : (18'sd0 * r_tc[2])) >>> 1;
  assign w_interp[13] = r_base10[13] + ((r_prod[13] + 18'sd32) >>> 6);
  assign w_samples[13*10 +: 10] = clip_local(r_interp[13], orig_e11[14], r_lim11[13]);
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[3]) begin
      for (int k = 0; k < 14; k++) begin
        r_prod[k] <= w_prod[k];
        r_lim10[k] <= w_lim[k];
        r_base10[k] <= (k < 7) ? r_rp9 : r_rq9;
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[4]) begin
      for (int k = 0; k < 14; k++) begin
        r_interp[k] <= w_interp[k];
        r_lim11[k] <= r_lim10[k];
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[5]) begin
      r_samples <= w_samples;
    end
  end

endmodule: DBF_FO_LLF
