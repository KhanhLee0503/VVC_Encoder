//-----------------------------------------------------------
// Description: This module joins original and prediction groups in a
// depth-two FIFO and uses one SAD engine for the locked candidate.
//-----------------------------------------------------------
`timescale 1ns/1ps
module INTRA_SAD_SHARED_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1,
  localparam int unsigned PARA_GROUP_SAD_WD = 10 + PARA_LANE_LOG2
) (
  input                   I_CLK,
  input                   I_RESETN,
  input                   I_ABORT,
  input                   I_START,
  output logic            O_START_READY,
  input         [44:0]    I_OWNER,
  input         [44:0]    I_CACHE_OWNER,
  input                   I_CACHE_VALID,
  input         [1:0]     I_CORE,
  input         [1:0]     I_CANDIDATE,
  input         [1:0]     I_COMPONENT,
  input         [5:0]     I_WIDTH,
  input         [5:0]     I_HEIGHT,
  input                   I_VALID,
  output logic            O_READY,
  input         [10*PARA_NATIVE_LANES-1:0]   I_PRED_DATA,
  input         [PARA_GROUP_ID_WD-1:0] I_GROUP,
  input         [PARA_NATIVE_LANES-1:0]    I_MASK,
  input                   I_FIRST,
  input                   I_LAST,
  input                   I_STORE_READY,
  output logic            O_STORE_FIRE,
  output logic            O_CACHE_RD_VALID,
  output logic  [PARA_GROUP_ID_WD-1:0] O_CACHE_RD_GROUP,
  input                   I_CACHE_RD_VALID,
  input         [10*PARA_NATIVE_LANES-1:0]   I_CACHE_RD_DATA,
  output logic            O_COST_VALID,
  input                   I_COST_READY,
  output logic  [19:0]    O_COST,
  output logic  [1:0]     O_COST_CANDIDATE,
  input                   I_STORE_DONE,
  input                   I_PRED_IDLE,
  output logic            O_DONE,
  output logic            O_ERROR
);
logic r_active, r_error, r_pending, r_cost_done, r_store_done;
logic [44:0] r_owner;
logic [1:0] r_core, r_candidate;
logic [PARA_GROUP_COUNT_WD-1:0] r_groups, r_issue, r_retire;
logic [10:0] w_area;
logic r_half;
logic [1:0] r_count;
logic r_wr, r_rd;
logic [10*PARA_NATIVE_LANES-1:0] r_pending_pred;
logic [PARA_NATIVE_LANES-1:0] r_pending_mask;
logic r_pending_last;
logic [10*PARA_NATIVE_LANES-1:0] r_pred [0:1], r_orig [0:1];
logic [PARA_NATIVE_LANES-1:0] r_mask [0:1];
logic r_last [0:1];
logic w_ready, w_valid, w_idle;
logic [19:0] w_cost;
logic w_pop, w_push, w_issue, w_bad, w_geometry, w_live, w_metadata;
assign w_area = 11'(I_WIDTH)*11'(I_HEIGHT);
assign w_geometry = ((I_COMPONENT==0) &&
  (I_WIDTH==8||I_WIDTH==16||I_WIDTH==32) &&
  (I_HEIGHT==8||I_HEIGHT==16||I_HEIGHT==32)) ||
  ((I_COMPONENT==1) &&
  (I_WIDTH==4||I_WIDTH==8||I_WIDTH==16) &&
  (I_HEIGHT==4||I_HEIGHT==8||I_HEIGHT==16));
assign O_START_READY = !r_active && !r_error && !I_ABORT;
assign w_live = r_active && !r_error && !I_ABORT;
assign w_metadata = (I_GROUP==r_issue[PARA_GROUP_ID_WD-1:0]) &&
  (I_FIRST==(r_issue==0)) &&
  (I_LAST==(r_issue==r_groups-1'b1)) &&
  (I_MASK==(r_half?PARA_NATIVE_LANES'(32'hffff):{PARA_NATIVE_LANES{1'b1}}));
assign w_bad = (I_START &&
  O_START_READY &&
  (!w_geometry ||
  !I_CACHE_VALID ||
  I_OWNER!=I_CACHE_OWNER)) ||
  (w_live &&
  ((!I_CACHE_VALID ||
  r_owner!=I_CACHE_OWNER) ||
  (I_CACHE_RD_VALID!=r_pending) ||
  (I_VALID &&
  (r_issue>=r_groups ||
  !w_metadata ||
  I_OWNER!=r_owner ||
  I_CORE!=r_core ||
  I_CANDIDATE!=r_candidate))));
assign w_pop = w_live && !w_bad && (r_count!=0) && w_ready;
assign O_READY = w_live &&
  !w_bad &&
  (r_issue<r_groups) &&
  I_STORE_READY &&
  (({1'b0,r_count}+3'(r_pending)-3'(w_pop))<3'd2);
assign w_issue = I_VALID && O_READY;
assign O_STORE_FIRE = w_issue;
assign O_CACHE_RD_VALID = w_issue;
assign O_CACHE_RD_GROUP = I_GROUP;
assign w_push = w_live && !w_bad && r_pending && I_CACHE_RD_VALID;
assign O_COST_VALID = w_live && !w_bad && w_valid;
assign O_COST = w_cost;
assign O_COST_CANDIDATE = r_candidate;
assign O_ERROR = r_error;
INTRA_SAD_ENGINE_32 #(.PARA_NATIVE_LANES(PARA_NATIVE_LANES)) U_SAD (
  .I_CLK        (I_CLK),
  .I_RESETN     (I_RESETN),
  .I_ABORT      (I_ABORT || r_error || w_bad),
  .I_VALID      (w_live && !w_bad && (r_count != 2'd0)),
  .O_READY      (w_ready),
  .I_PRED_DATA  (r_pred[r_rd]),
  .I_ORIG_DATA  (r_orig[r_rd]),
  .I_MASK       (r_mask[r_rd]),
  .I_LAST       (r_last[r_rd]),
  .O_COST_VALID (w_valid),
  .I_COST_READY (I_COST_READY && O_COST_VALID),
  .O_COST       (w_cost),
  .O_IDLE       (w_idle)
);

always_ff @ (posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_active <= 0;
    r_error <= 0;
    r_pending <= 0;
    r_count <= 0;
    r_wr <= 0;
    r_rd <= 0;
    r_issue <= 0;
    r_retire <= 0;
    r_cost_done <= 0;
    r_store_done <= 0;
    O_DONE <= 0;
  end else begin
    O_DONE <= 0;
    if (I_ABORT || w_bad) begin
      r_active <= 0;
      r_pending <= 0;
      r_count <= 0;
      r_wr <= 0;
      r_rd <= 0;
      r_issue <= 0;
      r_retire <= 0;
      r_cost_done <= 0;
      r_store_done <= 0;
      if (w_bad) r_error <= 1;
    end else if (I_START && O_START_READY) begin
      r_active <= 1;
      r_issue <= 0;
      r_retire <= 0;
      r_cost_done <= 0;
      r_store_done <= 0;
    end else if (w_live) begin
      r_pending <= w_issue;
      if (I_STORE_DONE) r_store_done <= 1;
      case ({w_push,w_pop})
        2'b10: r_count <= r_count+1'b1;
        2'b01: r_count <= r_count-1'b1;
        default: ;
      endcase
      if (w_issue) r_issue <= r_issue+1'b1;
      if (w_push) r_wr <= !r_wr;
      if (w_pop) begin
        r_rd <= !r_rd;
        r_retire <= r_retire+1'b1;
      end
      if (O_COST_VALID && I_COST_READY) r_cost_done <= 1;
      if (r_cost_done && r_issue==r_groups && r_retire==r_groups &&
          !r_pending && r_count==0 && w_idle && r_store_done && I_PRED_IDLE) begin
        r_active <= 0;
        O_DONE <= 1;
      end
    end
  end
end
always_ff @ (posedge I_CLK) begin
  if (I_START && O_START_READY && !w_bad) begin
    r_owner <= I_OWNER;
    r_core <= I_CORE;
    r_candidate <= I_CANDIDATE;
    r_groups <= PARA_GROUP_COUNT_WD'((w_area+11'(PARA_NATIVE_LANES-1))>>PARA_LANE_LOG2);
    r_half <= (PARA_NATIVE_LANES == 32) && (w_area==16);
  end
  if (w_issue) begin
    r_pending_pred <= I_PRED_DATA;
    r_pending_mask <= I_MASK;
    r_pending_last <= I_LAST;
  end
  if (w_push) begin
    r_pred[r_wr] <= r_pending_pred;
    r_orig[r_wr] <= I_CACHE_RD_DATA;
    r_mask[r_wr] <= r_pending_mask;
    r_last[r_wr] <= r_pending_last;
  end
end

  // Elaboration-time configuration check.
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin: GEN_INVALID_LANES
    initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
  end
endmodule: INTRA_SAD_SHARED_32
