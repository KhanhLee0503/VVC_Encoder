`timescale 1ns/1ps
module PARTITION_HIERARCHICAL_FEATURE_MEMORY (
 input I_CLK, I_RESETN, I_START, I_PAIR_VALID,
 input [8:0] I_PAIR_ID,
 input [95:0] I_FEATURE_A, I_FEATURE_B,
 output O_BUSY, O_DONE, O_ERROR,
 output logic O_FEATURE_READY,
 input I_RD_EN, input [1:0] I_RD_LEVEL, input [7:0] I_RD_ADDR,
 output O_RD_VALID, output logic [149:0] O_RD_DATA
);
wire w_we8, w_rv8; wire [7:0] w_wa8; wire [101:0] w_wd8, w_rd8;
wire w_we16, w_rv16; wire [5:0] w_wa16; wire [113:0] w_wd16, w_rd16;
wire w_we32, w_rv32; wire [3:0] w_wa32; wire [125:0] w_wd32, w_rd32;
PARTITION_HIERARCHICAL_FEATURE_BUILDER u_builder (
 .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_START(I_START), .I_PAIR_VALID(I_PAIR_VALID), .I_PAIR_ID(I_PAIR_ID), .I_FEATURE_A(I_FEATURE_A), .I_FEATURE_B(I_FEATURE_B), .O_BUSY(O_BUSY), .O_DONE(O_DONE), .O_ERROR(O_ERROR),
 .O_L8_WR_EN(w_we8), .O_L8_WR_ADDR(w_wa8), .O_L8_WR_DATA(w_wd8),
 .O_L16_WR_EN(w_we16), .O_L16_WR_ADDR(w_wa16), .O_L16_WR_DATA(w_wd16),
 .O_L32_WR_EN(w_we32), .O_L32_WR_ADDR(w_wa32), .O_L32_WR_DATA(w_wd32));
PARTITION_FEATURE_BANK #(.PARA_FEATURE_DATA_WD(102), .PARA_DEPTH(256)) u_mem8 (
 .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_WR_EN(w_we8), .I_WR_ADDR(w_wa8), .I_WR_DATA(w_wd8),
 .I_RD_EN(I_RD_EN && O_FEATURE_READY && !I_START && I_RD_LEVEL == 2'd0 && I_RD_ADDR < 256), .I_RD_ADDR(I_RD_ADDR[7:0]), .O_RD_VALID(w_rv8), .O_RD_DATA(w_rd8));
PARTITION_FEATURE_BANK #(.PARA_FEATURE_DATA_WD(114), .PARA_DEPTH(64)) u_mem16 (
 .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_WR_EN(w_we16), .I_WR_ADDR(w_wa16), .I_WR_DATA(w_wd16),
 .I_RD_EN(I_RD_EN && O_FEATURE_READY && !I_START && I_RD_LEVEL == 2'd1 && I_RD_ADDR < 64), .I_RD_ADDR(I_RD_ADDR[5:0]), .O_RD_VALID(w_rv16), .O_RD_DATA(w_rd16));
PARTITION_FEATURE_BANK #(.PARA_FEATURE_DATA_WD(126), .PARA_DEPTH(16)) u_mem32 (
 .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_WR_EN(w_we32), .I_WR_ADDR(w_wa32), .I_WR_DATA(w_wd32),
 .I_RD_EN(I_RD_EN && O_FEATURE_READY && !I_START && I_RD_LEVEL == 2'd2 && I_RD_ADDR < 16), .I_RD_ADDR(I_RD_ADDR[3:0]), .O_RD_VALID(w_rv32), .O_RD_DATA(w_rd32));
always_ff @(posedge I_CLK or negedge I_RESETN) begin
 if (!I_RESETN) O_FEATURE_READY <= 0;
 else if (I_START || O_ERROR) O_FEATURE_READY <= 0;
 else if (O_DONE) O_FEATURE_READY <= 1;
end
assign O_RD_VALID = w_rv8 || w_rv16 || w_rv32;
always_comb begin
 O_RD_DATA = '0;
 if (w_rv8) begin
  O_RD_DATA[126 +: 16] = w_rd8[86 +: 16];
  O_RD_DATA[92 +: 26] = w_rd8[60 +: 26];
  O_RD_DATA[69 +: 15] = w_rd8[45 +: 15];
  O_RD_DATA[46 +: 15] = w_rd8[30 +: 15];
  O_RD_DATA[23 +: 15] = w_rd8[15 +: 15];
  O_RD_DATA[0 +: 15] = w_rd8[0 +: 15];
 end
 if (w_rv16) begin
  O_RD_DATA[126 +: 18] = w_rd16[96 +: 18];
  O_RD_DATA[92 +: 28] = w_rd16[68 +: 28];
  O_RD_DATA[69 +: 17] = w_rd16[51 +: 17];
  O_RD_DATA[46 +: 17] = w_rd16[34 +: 17];
  O_RD_DATA[23 +: 17] = w_rd16[17 +: 17];
  O_RD_DATA[0 +: 17] = w_rd16[0 +: 17];
 end
 if (w_rv32) begin
  O_RD_DATA[126 +: 20] = w_rd32[106 +: 20];
  O_RD_DATA[92 +: 30] = w_rd32[76 +: 30];
  O_RD_DATA[69 +: 19] = w_rd32[57 +: 19];
  O_RD_DATA[46 +: 19] = w_rd32[38 +: 19];
  O_RD_DATA[23 +: 19] = w_rd32[19 +: 19];
  O_RD_DATA[0 +: 19] = w_rd32[0 +: 19];
 end
end
endmodule
