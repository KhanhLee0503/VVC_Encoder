//-----------------------------------------------------------
// Description: Dedicated CLF weighted-sum datapath; E7 through E12.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FO_CLF
  import DBF_COMMON_PKG::*;
  import DBF_FO_PKG::*;
(
  input I_CLK,
  input [5:0] I_STAGE_EN,
  input [PARA_FO_LINE_WD-1:0] I_LINE,
  input [PARA_THRESHOLD_WD-1:0] I_TC,
  input I_HCTU,
  input [PARA_FO_LINE_WD-1:0] I_ORIG_E10,
  output logic [59:0] O_SAMPLES
);
  FO_LINE_T line_data, orig_e10;
  FO_MATH_T w_m [0:7];
  FO_MATH_T r_m [0:7];
  FO_MATH_T w_pair [0:6];
  FO_MATH_T r_pair [0:6];
  FO_MATH_T w_sum [0:5];
  FO_MATH_T r_sum [0:5];
  FO_MATH_T w_round [0:5];
  FO_MATH_T r_round [0:5];
  FO_MATH_T r_tc [0:2];
  FO_MATH_T w_limit [0:5];
  FO_MATH_T r_value [0:5];
  FO_MATH_T r_limit [0:5];
  logic [59:0] w_samples, r_samples11, r_samples12;

  assign line_data = I_LINE;
  assign orig_e10 = I_ORIG_E10;
  assign O_SAMPLES = r_samples12;
  assign w_m[0] = I_HCTU ? pel(line_data[6]) : pel(line_data[4]);
  assign w_m[1] = I_HCTU ? pel(line_data[6]) : pel(line_data[5]);
  assign w_m[2] = pel(line_data[6]);
  assign w_m[3] = pel(line_data[7]);
  assign w_m[4] = pel(line_data[8]);
  assign w_m[5] = pel(line_data[9]);
  assign w_m[6] = pel(line_data[10]);
  assign w_m[7] = pel(line_data[11]);
  assign w_pair[0] = w_m[0] + w_m[1];
  assign w_pair[1] = w_m[1] + w_m[2];
  assign w_pair[2] = w_m[2] + w_m[3];
  assign w_pair[3] = w_m[3] + w_m[4];
  assign w_pair[4] = w_m[4] + w_m[5];
  assign w_pair[5] = w_m[5] + w_m[6];
  assign w_pair[6] = w_m[6] + w_m[7];
  assign w_sum[0] = r_pair[0] + r_pair[2] + r_pair[3] + r_pair[5];
  assign w_round[0] = (r_sum[0] + 18'sd4) >>> 3;
  assign w_limit[0] = 18'sd1 * r_tc[2];
  assign w_samples[0*10 +: 10] = clip_local(r_value[0], orig_e10[7], r_limit[0]);
  assign w_sum[1] = (r_pair[0] <<< 1) - r_m[1] + (r_m[2] <<< 1) + r_pair[3] + r_m[5];
  assign w_round[1] = (r_sum[1] + 18'sd4) >>> 3;
  assign w_limit[1] = 18'sd1 * r_tc[2];
  assign w_samples[1*10 +: 10] = clip_local(r_value[1], orig_e10[6], r_limit[1]);
  assign w_sum[2] = 18'sd3 * r_m[0] + (r_m[1] <<< 1) + r_m[2] + r_pair[3];
  assign w_round[2] = (r_sum[2] + 18'sd4) >>> 3;
  assign w_limit[2] = 18'sd1 * r_tc[2];
  assign w_samples[2*10 +: 10] = clip_local(r_value[2], orig_e10[5], r_limit[2]);
  assign w_sum[3] = r_pair[1] + r_pair[3] + r_pair[4] + r_pair[6];
  assign w_round[3] = (r_sum[3] + 18'sd4) >>> 3;
  assign w_limit[3] = 18'sd1 * r_tc[2];
  assign w_samples[3*10 +: 10] = clip_local(r_value[3], orig_e10[8], r_limit[3]);
  assign w_sum[4] = r_pair[2] + r_pair[4] + r_m[5] + r_m[6] + (r_m[7] <<< 1);
  assign w_round[4] = (r_sum[4] + 18'sd4) >>> 3;
  assign w_limit[4] = 18'sd1 * r_tc[2];
  assign w_samples[4*10 +: 10] = clip_local(r_value[4], orig_e10[9], r_limit[4]);
  assign w_sum[5] = r_pair[3] + r_pair[5] + r_m[6] + 18'sd3 * r_m[7];
  assign w_round[5] = (r_sum[5] + 18'sd4) >>> 3;
  assign w_limit[5] = 18'sd1 * r_tc[2];
  assign w_samples[5*10 +: 10] = clip_local(r_value[5], orig_e10[10], r_limit[5]);
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[0]) begin
      for (int k = 0; k < 8; k++) r_m[k] <= w_m[k];
      for (int k = 0; k < 7; k++) r_pair[k] <= w_pair[k];
      r_tc[0] <= FO_MATH_T'({1'b0, I_TC});
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[1]) begin
      for (int k = 0; k < 6; k++) begin
        r_sum[k] <= w_sum[k];
      end
      r_tc[1] <= r_tc[0];
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[2]) begin
      for (int k = 0; k < 6; k++) begin
        r_round[k] <= w_round[k];
      end
      r_tc[2] <= r_tc[1];
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_STAGE_EN[3]) begin
      for (int k = 0; k < 6; k++) begin
        r_value[k] <= r_round[k];
        r_limit[k] <= w_limit[k];
      end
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

endmodule: DBF_FO_CLF
