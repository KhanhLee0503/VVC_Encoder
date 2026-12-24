// Five-stage elastic unsigned SAD; one candidate per engine context.
`timescale 1ns/1ps
module INTRA_SAD_ENGINE_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1,
  localparam int unsigned PARA_GROUP_SAD_WD = 10 + PARA_LANE_LOG2
) (
  input I_CLK, I_RESETN, I_ABORT,
  input I_VALID,
  output logic O_READY,
  input [10*PARA_NATIVE_LANES-1:0] I_PRED_DATA, I_ORIG_DATA,
  input [PARA_NATIVE_LANES-1:0] I_MASK,
  input I_LAST,
  output logic O_COST_VALID,
  input I_COST_READY,
  output logic [19:0] O_COST,
  output logic O_IDLE
);
logic [3:0] r_valid, r_last, w_ready;
logic [19:0] r_acc, r_cost;
logic r_cost_valid;
logic [9:0] w_diff [0:PARA_NATIVE_LANES-1];
logic [9:0] r_diff [0:PARA_NATIVE_LANES-1];
logic [11:0] r_sum4 [0:PARA_NATIVE_LANES/4-1];
localparam int unsigned PARA_SUM16_WD = (PARA_NATIVE_LANES == 8) ? 13 : 14;
logic [PARA_SUM16_WD-1:0] r_sum16 [0:(PARA_NATIVE_LANES+15)/16-1];
logic [PARA_GROUP_SAD_WD-1:0] r_group;
logic [19:0] w_group_extend;
assign w_group_extend = {{(20-PARA_GROUP_SAD_WD){1'b0}},r_group};

assign O_IDLE = !(|r_valid) && !r_cost_valid;
assign O_COST_VALID = r_cost_valid && !I_ABORT;
assign O_COST = r_cost;
assign w_ready[3] = !r_valid[3] || !r_cost_valid || I_COST_READY;
for (genvar g=0; g<3; g=g+1) begin: GEN_READY
  assign w_ready[g] = !r_valid[g] || w_ready[g+1];
end
assign O_READY = w_ready[0] && !I_ABORT;
for (genvar g=0; g<PARA_NATIVE_LANES; g=g+1) begin: GEN_DIFF
  wire [9:0] w_p = I_PRED_DATA[10*g+:10];
  wire [9:0] w_o = I_ORIG_DATA[10*g+:10];
  assign w_diff[g] = (I_VALID && I_MASK[g]) ? ((w_o>=w_p)?w_o-w_p:w_p-w_o) : 10'd0;
end
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_valid <= '0; r_last <= '0; r_acc <= '0; r_cost_valid <= 1'b0;
  end else if (I_ABORT) begin
    r_valid <= '0; r_last <= '0; r_acc <= '0; r_cost_valid <= 1'b0;
  end else begin
    if (w_ready[0]) begin r_valid[0]<=I_VALID; r_last[0]<=I_LAST; end
    for (integer i=1;i<4;i=i+1) begin
      if (w_ready[i]) begin r_valid[i]<=r_valid[i-1]; r_last[i]<=r_last[i-1]; end
    end
    if (!r_cost_valid || I_COST_READY) begin
      r_cost_valid <= r_valid[3] && r_last[3];
      if (r_valid[3]) begin
        if (r_last[3]) r_acc <= '0;
        else r_acc <= r_acc + w_group_extend;
      end
    end
  end
end
always_ff @(posedge I_CLK) begin
  if (w_ready[0] && I_VALID && !I_ABORT)
    for (integer i=0;i<PARA_NATIVE_LANES;i=i+1) r_diff[i]<=w_diff[i];
  if (w_ready[1] && r_valid[0] && !I_ABORT)
    for (integer i=0;i<PARA_NATIVE_LANES/4;i=i+1)
      r_sum4[i] <= ({2'b0,r_diff[4*i]}+{2'b0,r_diff[4*i+1]})+({2'b0,r_diff[4*i+2]}+{2'b0,r_diff[4*i+3]});
  if ((!r_cost_valid || I_COST_READY) && r_valid[3] && r_last[3] && !I_ABORT)
    r_cost <= r_acc + w_group_extend;
end
// S3: up to 16 lanes. S4: final pair or timing-preserving register.
if (PARA_NATIVE_LANES == 8) begin: GEN_REDUCE_8
  always_ff @(posedge I_CLK) begin
    if (w_ready[2] && r_valid[1] && !I_ABORT)
      r_sum16[0] <= {1'b0,r_sum4[0]} + {1'b0,r_sum4[1]};
  end
end else begin: GEN_REDUCE_16_32
  always_ff @(posedge I_CLK) begin
    if (w_ready[2] && r_valid[1] && !I_ABORT)
      for (integer i=0;i<PARA_NATIVE_LANES/16;i=i+1)
        r_sum16[i] <= ({2'b0,r_sum4[4*i]}+{2'b0,r_sum4[4*i+1]})+
                      ({2'b0,r_sum4[4*i+2]}+{2'b0,r_sum4[4*i+3]});
  end
end
if (PARA_NATIVE_LANES == 32) begin: GEN_FINAL_PAIR
  always_ff @(posedge I_CLK) begin
    if (w_ready[3] && r_valid[2] && !I_ABORT)
      r_group <= {1'b0,r_sum16[0]}+{1'b0,r_sum16[1]};
  end
end else begin: GEN_FINAL_BALANCE
  always_ff @(posedge I_CLK) begin
    if (w_ready[3] && r_valid[2] && !I_ABORT)
      r_group <= r_sum16[0];
  end
end

  // Elaboration-time configuration check.
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin: GEN_INVALID_LANES
    initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
  end
endmodule: INTRA_SAD_ENGINE_32
