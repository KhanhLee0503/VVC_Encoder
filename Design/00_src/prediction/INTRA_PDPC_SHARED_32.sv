// Single candidate PDPC datapath with four logical ports.
`timescale 1ns/1ps
module INTRA_PDPC_SHARED_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10-PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD+1
) (
  input                          I_CLK,
  input                          I_RESETN,
  input        [3:0]             I_ABORT,
  input        [3:0]             I_START_VALID,
  output logic [3:0]             O_START_READY,
  input        [3:0][44:0]       I_START_OWNER,
  input        [3:0][1:0]        I_START_CANDIDATE_ID,
  input        [3:0][1:0]        I_START_CORE_SELECT,
  input        [3:0][2:0]        I_WIDTH_CODE,
  input        [3:0][2:0]        I_HEIGHT_CODE,
  input        [3:0][7:0]        I_MAPPED_MODE,
  input        [3:0][14:0]       I_INV_ANGLE_ABS,
  input        [3:0][1023:0]     I_TOP_REF,
  input        [3:0][1023:0]     I_LEFT_REF,
  input        [3:0][15:0]       I_TL_REF,
  input        [3:0]             I_VALID,
  output logic [3:0]             O_READY,
  input        [3:0][10*PARA_NATIVE_LANES-1:0]      I_PRED_SAMPLE,
  input        [3:0][44:0]       I_OWNER,
  input        [3:0][1:0]        I_CANDIDATE_ID,
  input        [3:0][1:0]        I_CORE_SELECT,
  input        [3:0][PARA_GROUP_ID_WD-1:0]        I_GROUP_ID,
  input        [3:0][PARA_NATIVE_LANES-1:0]       I_LANE_MASK,
  input        [3:0]             I_FIRST,
  input        [3:0]             I_LAST,
  output logic [3:0]             O_VALID,
  input        [3:0]             I_READY,
  output logic [3:0][10*PARA_NATIVE_LANES-1:0]      O_PRED_SAMPLE,
  output logic [3:0][44:0]       O_OWNER,
  output logic [3:0][1:0]        O_CANDIDATE_ID,
  output logic [3:0][1:0]        O_CORE_SELECT,
  output logic [3:0][PARA_GROUP_ID_WD-1:0]        O_GROUP_ID,
  output logic [3:0][PARA_NATIVE_LANES-1:0]       O_LANE_MASK,
  output logic [3:0]             O_FIRST,
  output logic [3:0]             O_LAST,
  output logic [3:0][7:0]        O_MAPPED_MODE,
  output logic [3:0]             O_BUSY,
  output logic [3:0]             O_DONE,
  output logic [3:0]             O_ERROR
);
  if ((PARA_NATIVE_LANES != 8) && (PARA_NATIVE_LANES != 16) &&
      (PARA_NATIVE_LANES != 32)) begin: GEN_INVALID_LANES
    initial $fatal(1,"Unsupported PARA_NATIVE_LANES");
  end
  logic [1:0] r_core, w_start_core, w_select;
  logic r_live, r_collision;
  logic w_start_ready, w_start_valid, w_done, w_error;
  assign w_start_core = I_START_VALID[0] ? 2'd0 : I_START_VALID[1] ? 2'd1 : I_START_VALID[2] ? 2'd2 : 2'd3;
  assign w_select = r_live ? r_core : w_start_core;
  assign w_start_valid = (|I_START_VALID) && !r_live && !r_collision;
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin r_core <= '0; r_live <= 1'b0; r_collision <= 1'b0; end
    else begin
      if ((I_START_VALID & (I_START_VALID-4'd1)) != 0 || (w_start_valid && I_START_CORE_SELECT[w_start_core] != w_start_core)) r_collision <= 1'b1;
      if (w_start_valid && w_start_ready) begin r_core <= w_start_core; r_live <= 1'b1; end
      if (w_done) r_live <= 1'b0;
    end
  end
  logic w_ready;
  logic w_valid;
  logic [10*PARA_NATIVE_LANES-1:0] w_pred_sample;
  logic [44:0] w_owner;
  logic [1:0] w_candidate_id;
  logic [1:0] w_core_select;
  logic [PARA_GROUP_ID_WD-1:0] w_group_id;
  logic [PARA_NATIVE_LANES-1:0] w_lane_mask;
  logic w_first;
  logic w_last;
  logic [7:0] w_mapped_mode;
  logic w_busy;
  assign O_START_READY = {4{w_start_ready && !r_live && !r_collision}};
  assign O_ERROR = {4{w_error || r_collision}};
  always_comb begin
    O_DONE = '0;
    O_READY = '0;
    O_VALID = '0;
    O_PRED_SAMPLE = '0;
    O_OWNER = '0;
    O_CANDIDATE_ID = '0;
    O_CORE_SELECT = '0;
    O_GROUP_ID = '0;
    O_LANE_MASK = '0;
    O_FIRST = '0;
    O_LAST = '0;
    O_MAPPED_MODE = '0;
    O_BUSY = '0;
    if (r_live) begin
      O_DONE[r_core] = w_done;
      O_READY[r_core] = w_ready;
      O_VALID[r_core] = w_valid;
      O_PRED_SAMPLE[r_core] = w_pred_sample;
      O_OWNER[r_core] = w_owner;
      O_CANDIDATE_ID[r_core] = w_candidate_id;
      O_CORE_SELECT[r_core] = w_core_select;
      O_GROUP_ID[r_core] = w_group_id;
      O_LANE_MASK[r_core] = w_lane_mask;
      O_FIRST[r_core] = w_first;
      O_LAST[r_core] = w_last;
      O_MAPPED_MODE[r_core] = w_mapped_mode;
      O_BUSY[r_core] = w_busy;
    end
  end
  INTRA_PDPC_SHARED_ENGINE_32 #(.PARA_NATIVE_LANES(PARA_NATIVE_LANES)) u_pdpc (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_ABORT((|I_ABORT) || r_collision),
    .I_START_VALID(w_start_valid),
    .O_START_READY(w_start_ready),
    .I_START_OWNER(I_START_OWNER[w_select]),
    .I_START_CANDIDATE_ID(I_START_CANDIDATE_ID[w_select]),
    .I_START_CORE_SELECT(I_START_CORE_SELECT[w_start_core]),
    .I_WIDTH_CODE(I_WIDTH_CODE[w_select]),
    .I_HEIGHT_CODE(I_HEIGHT_CODE[w_select]),
    .I_MAPPED_MODE(I_MAPPED_MODE[w_select]),
    .I_INV_ANGLE_ABS(I_INV_ANGLE_ABS[w_select]),
    .I_TOP_REF(I_TOP_REF[w_select]),
    .I_LEFT_REF(I_LEFT_REF[w_select]),
    .I_TL_REF(I_TL_REF[w_select]),
    .I_VALID(I_VALID[w_select]),
    .O_READY(w_ready),
    .I_PRED_SAMPLE(I_PRED_SAMPLE[w_select]),
    .I_OWNER(I_OWNER[w_select]),
    .I_CANDIDATE_ID(I_CANDIDATE_ID[w_select]),
    .I_CORE_SELECT(I_CORE_SELECT[w_select]),
    .I_GROUP_ID(I_GROUP_ID[w_select]),
    .I_LANE_MASK(I_LANE_MASK[w_select]),
    .I_FIRST(I_FIRST[w_select]),
    .I_LAST(I_LAST[w_select]),
    .O_VALID(w_valid),
    .I_READY(I_READY[w_select]),
    .O_PRED_SAMPLE(w_pred_sample),
    .O_OWNER(w_owner),
    .O_CANDIDATE_ID(w_candidate_id),
    .O_CORE_SELECT(w_core_select),
    .O_GROUP_ID(w_group_id),
    .O_LANE_MASK(w_lane_mask),
    .O_FIRST(w_first),
    .O_LAST(w_last),
    .O_MAPPED_MODE(w_mapped_mode),
    .O_BUSY(w_busy),
    .O_DONE(w_done),
    .O_ERROR(w_error)
  );
endmodule: INTRA_PDPC_SHARED_32
