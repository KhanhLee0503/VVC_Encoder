// Atomic store + actual RTL06 lookup admission. No controller or replay adapter here.
`timescale 1ns/1ps
module INTRA_CANDIDATE_STORE_SAD_TOP #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2
) (
  input I_CLK, I_RESETN, I_ABORT,
  input I_TU_START,
  output logic O_TU_READY,
  input [44:0] I_OWNER,I_CACHE_OWNER,
  input [5:0] I_WIDTH,I_HEIGHT,
  input I_CACHE_VALID,
  input I_START,
  output logic O_START_READY,
  input [1:0] I_CORE,I_CANDIDATE,
  input I_VALID,
  output logic O_READY,
  input [10*PARA_NATIVE_LANES-1:0] I_PRED_DATA,
  input [PARA_GROUP_ID_WD-1:0] I_GROUP,
  input [PARA_NATIVE_LANES-1:0] I_MASK,
  input I_FIRST,I_LAST,
  input I_STORE_ENABLE,
  output logic O_STORE_FIRE,O_CACHE_RD_VALID,
  output logic [PARA_GROUP_ID_WD-1:0] O_CACHE_RD_GROUP,
  input I_CACHE_RD_VALID,
  input [10*PARA_NATIVE_LANES-1:0] I_CACHE_RD_DATA,
  output logic O_COST_VALID,
  input I_COST_READY,
  output logic [19:0] O_COST,
  output logic [1:0] O_COST_CANDIDATE,
  input I_PRED_IDLE,
  output logic O_CANDIDATE_DONE,O_DONE,
  output logic [3:0] O_BANK_VALID,O_RETIRED,
  input I_RD_START,
  output logic O_RD_START_READY,
  input [44:0] I_RD_OWNER,
  input [1:0] I_WINNER_ID,
  output logic O_RD_VALID,
  input I_RD_READY,
  output logic [10*PARA_NATIVE_LANES-1:0] O_RD_PRED_DATA,
  output logic [44:0] O_RD_OWNER,
  output logic [1:0] O_RD_CANDIDATE_ID,
  output logic [PARA_GROUP_ID_WD-1:0] O_RD_GROUP,
  output logic [PARA_NATIVE_LANES-1:0] O_RD_MASK,
  output logic O_RD_FIRST,O_RD_LAST,O_RD_DONE,
  input I_RELEASE,
  output logic O_ERROR
);
logic w_mem_ready,w_tu_ready,w_sad_start_ready,w_sad_ready,w_mem_error,w_sad_error;
logic w_abort,w_start,w_start_bad,w_sad_done,w_store_fire,w_context_ok;
logic r_active,r_error,r_tu_live;
logic [44:0] r_owner;
logic [5:0] r_width,r_height;
logic [2:0] r_next;
logic [1:0] r_candidate;
logic [3:0] r_retired;
assign O_ERROR = r_error || w_mem_error || w_sad_error;
assign w_abort = I_ABORT || O_ERROR;
assign O_TU_READY = w_tu_ready && !w_abort && !r_active;
assign w_context_ok = I_OWNER==r_owner && I_WIDTH==r_width && I_HEIGHT==r_height;
assign O_START_READY = I_RESETN && !w_abort && r_tu_live && !r_active &&
  r_next<3'd4 && w_sad_start_ready;
assign w_start_bad = I_START && O_START_READY && (!w_context_ok || I_CANDIDATE!=r_next[1:0]);
assign w_start = I_START && O_START_READY && !w_start_bad;
assign O_READY = r_active && !w_abort && w_sad_ready;
assign O_STORE_FIRE = w_store_fire;
assign O_DONE = w_sad_done && !w_abort;
assign O_RETIRED = r_retired;
INTRA_CANDIDATE_PRED_BUFFER_32 #(.PARA_NATIVE_LANES(PARA_NATIVE_LANES)) U_MEM (
  .I_CLK(I_CLK),.I_RESETN(I_RESETN),.I_ABORT(w_abort),
  .I_TU_START(I_TU_START && O_TU_READY),.O_TU_READY(w_tu_ready),
  .I_TU_OWNER(I_OWNER),.I_WIDTH(I_WIDTH),.I_HEIGHT(I_HEIGHT),
  .I_WR_VALID(w_store_fire),.O_WR_READY(w_mem_ready),.I_WR_OWNER(I_OWNER),
  .I_WR_CANDIDATE_ID(I_CANDIDATE),.I_WR_GROUP(I_GROUP),.I_WR_MASK(I_MASK),
  .I_WR_FIRST(I_FIRST),.I_WR_LAST(I_LAST),.I_WR_PRED_DATA(I_PRED_DATA),
  .O_BANK_VALID(O_BANK_VALID),.O_CANDIDATE_DONE(O_CANDIDATE_DONE),
  .O_CANDIDATE_DONE_ID(),.O_ALL_CANDIDATES_READY(),
  .I_RD_START(I_RD_START),.I_REPLAY_ALLOW(&r_retired),.O_RD_START_READY(O_RD_START_READY),
  .I_RD_OWNER(I_RD_OWNER),.I_WINNER_ID(I_WINNER_ID),.O_RD_VALID(O_RD_VALID),
  .I_RD_READY(I_RD_READY),.O_RD_PRED_DATA(O_RD_PRED_DATA),.O_RD_OWNER(O_RD_OWNER),
  .O_RD_CANDIDATE_ID(O_RD_CANDIDATE_ID),.O_RD_GROUP(O_RD_GROUP),.O_RD_MASK(O_RD_MASK),
  .O_RD_FIRST(O_RD_FIRST),.O_RD_LAST(O_RD_LAST),.O_RD_DONE(O_RD_DONE),.I_RELEASE(I_RELEASE),.O_ERROR(w_mem_error));
INTRA_SAD_SHARED_32 #(.PARA_NATIVE_LANES(PARA_NATIVE_LANES)) U_SAD (
  .I_CLK(I_CLK),.I_RESETN(I_RESETN),.I_ABORT(w_abort),
  .I_START(w_start),.O_START_READY(w_sad_start_ready),.I_OWNER(I_OWNER),
  .I_CACHE_OWNER(I_CACHE_OWNER),.I_CACHE_VALID(I_CACHE_VALID),.I_CORE(I_CORE),
  .I_CANDIDATE(I_CANDIDATE),.I_COMPONENT(I_OWNER[1:0]),.I_WIDTH(I_WIDTH),.I_HEIGHT(I_HEIGHT),
  .I_VALID(I_VALID && r_active),.O_READY(w_sad_ready),.I_PRED_DATA(I_PRED_DATA),
  .I_GROUP(I_GROUP),.I_MASK(I_MASK),.I_FIRST(I_FIRST),.I_LAST(I_LAST),
  .I_STORE_READY(w_mem_ready && I_STORE_ENABLE),.O_STORE_FIRE(w_store_fire),
  .O_CACHE_RD_VALID(O_CACHE_RD_VALID),.O_CACHE_RD_GROUP(O_CACHE_RD_GROUP),
  .I_CACHE_RD_VALID(I_CACHE_RD_VALID),.I_CACHE_RD_DATA(I_CACHE_RD_DATA),
  .O_COST_VALID(O_COST_VALID),.I_COST_READY(I_COST_READY),.O_COST(O_COST),
  .O_COST_CANDIDATE(O_COST_CANDIDATE),.I_STORE_DONE(O_CANDIDATE_DONE),
  .I_PRED_IDLE(I_PRED_IDLE),.O_DONE(w_sad_done),.O_ERROR(w_sad_error));
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_active<=1'b0; r_error<=1'b0; r_tu_live<=1'b0; r_next<='0; r_retired<='0;
  end else if (w_abort || w_start_bad) begin
    r_active<=1'b0; r_tu_live<=1'b0; r_next<='0; r_retired<='0;
    if (O_ERROR || w_start_bad) r_error<=1'b1;
  end else begin
    if (I_TU_START && O_TU_READY) begin
      r_tu_live<=1'b1; r_next<='0; r_retired<='0;
    end
    if (w_start) r_active<=1'b1;
    if (w_sad_done && r_active) begin
      r_active<=1'b0; r_retired[r_candidate]<=1'b1; r_next<=r_next+3'd1;
    end
    if (I_RELEASE) r_tu_live<=1'b0;
  end
end
always_ff @(posedge I_CLK) begin
  if (I_TU_START && O_TU_READY) begin
    r_owner<=I_OWNER; r_width<=I_WIDTH; r_height<=I_HEIGHT;
  end
  if (w_start) begin r_candidate<=I_CANDIDATE; end
end

  // Unsupported compile-time lane configuration must not silently elaborate.
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin: GEN_INVALID_LANES
    initial $fatal(1, "PARA_NATIVE_LANES must be 8, 16 or 32");
  end
endmodule: INTRA_CANDIDATE_STORE_SAD_TOP
