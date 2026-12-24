`timescale 1ns/1ps
module PARTITION_HIERARCHICAL_FEATURE_BUILDER (
 input I_CLK, I_RESETN, I_START, I_PAIR_VALID,
 input [8:0] I_PAIR_ID,
 input [95:0] I_FEATURE_A, I_FEATURE_B,
 output logic O_BUSY, O_DONE, O_ERROR,
 output O_L8_WR_EN, output [7:0] O_L8_WR_ADDR, output [101:0] O_L8_WR_DATA,
 output O_L16_WR_EN, output [5:0] O_L16_WR_ADDR, output [113:0] O_L16_WR_DATA,
 output O_L32_WR_EN, output [3:0] O_L32_WR_ADDR, output [125:0] O_L32_WR_DATA
);
logic [9:0] r_pairs;
logic [8:0] r_count8;
logic [6:0] r_count16;
logic [4:0] r_count32;
wire w_start = I_START && !O_BUSY;
wire w_bad = O_BUSY && (I_START || (I_PAIR_VALID && (r_pairs == 512 || I_PAIR_ID != r_pairs[8:0])));
wire w_accept = O_BUSY && !w_bad && I_PAIR_VALID;
wire w_clear = w_start || w_bad || !O_BUSY;
wire w_v8;
assign O_L8_WR_EN = w_v8 && O_BUSY && !w_bad && I_RESETN;
wire w_v16;
assign O_L16_WR_EN = w_v16 && O_BUSY && !w_bad && I_RESETN;
wire w_v32;
assign O_L32_WR_EN = w_v32 && O_BUSY && !w_bad && I_RESETN;
logic [101:0] r_left16;
logic [113:0] r_left32;
always_ff @(posedge I_CLK) begin
 if (O_L8_WR_EN && !O_L8_WR_ADDR[0]) r_left16 <= O_L8_WR_DATA;
 if (O_L16_WR_EN && !O_L16_WR_ADDR[0]) r_left32 <= O_L16_WR_DATA;
end
PARTITION_FEATURE_AGGREGATE_8 u_aggregate_8 (
 .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_CLEAR(w_clear), .I_VALID(w_accept),
 .I_X(I_PAIR_ID[3:0]), .I_Y(I_PAIR_ID[8:4]), .I_LEFT(I_FEATURE_A[89:0]), .I_RIGHT(I_FEATURE_B[89:0]),
 .O_VALID(w_v8), .O_ADDR(O_L8_WR_ADDR), .O_DATA(O_L8_WR_DATA));
PARTITION_FEATURE_AGGREGATE_16 u_aggregate_16 (
 .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_CLEAR(w_clear), .I_VALID(O_L8_WR_EN && O_L8_WR_ADDR[0]),
 .I_X(O_L8_WR_ADDR[3:1]), .I_Y(O_L8_WR_ADDR[7:4]), .I_LEFT(r_left16), .I_RIGHT(O_L8_WR_DATA),
 .O_VALID(w_v16), .O_ADDR(O_L16_WR_ADDR), .O_DATA(O_L16_WR_DATA));
PARTITION_FEATURE_AGGREGATE_32 u_aggregate_32 (
 .I_CLK(I_CLK), .I_RESETN(I_RESETN), .I_CLEAR(w_clear), .I_VALID(O_L16_WR_EN && O_L16_WR_ADDR[0]),
 .I_X(O_L16_WR_ADDR[2:1]), .I_Y(O_L16_WR_ADDR[5:3]), .I_LEFT(r_left32), .I_RIGHT(O_L16_WR_DATA),
 .O_VALID(w_v32), .O_ADDR(O_L32_WR_ADDR), .O_DATA(O_L32_WR_DATA));
always_ff @(posedge I_CLK or negedge I_RESETN) begin
 if (!I_RESETN) begin
  O_BUSY <= 0; O_DONE <= 0; O_ERROR <= 0;
  r_pairs <= 0; r_count8 <= 0; r_count16 <= 0; r_count32 <= 0;
 end else begin
  O_DONE <= 0;
  if (w_start) begin
   O_BUSY <= 1; O_ERROR <= 0;
   r_pairs <= 0; r_count8 <= 0; r_count16 <= 0; r_count32 <= 0;
  end else if (w_bad) begin O_BUSY <= 0; O_ERROR <= 1; end
  else if (O_BUSY) begin
   if (w_accept) r_pairs <= r_pairs + 1'b1;
   if (O_L8_WR_EN) r_count8 <= r_count8 + 1'b1;
   if (O_L16_WR_EN) r_count16 <= r_count16 + 1'b1;
   if (O_L32_WR_EN) begin
    r_count32 <= r_count32 + 1'b1;
    if (r_count32 == 15) begin
     O_BUSY <= 0;
     if (r_pairs == 512 && r_count8 == 256 && r_count16 == 64 && O_L32_WR_ADDR == 15) O_DONE <= 1;
     else O_ERROR <= 1;
    end
   end
  end
 end
end
endmodule
