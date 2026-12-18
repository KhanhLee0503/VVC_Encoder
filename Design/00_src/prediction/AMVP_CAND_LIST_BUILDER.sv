//-----------------------------------------------------------
// Description: Two-entry AMVP candidate list construction.
// Frozen single-reference, translational, AMVR/TMVP-off scope.
// Request/wait scheduling; no motion state update in this block.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_CAND_LIST_BUILDER
  import AMVP_PKG::*;
(
  input                                          I_CLK,
  input                                          I_RESETN,
  input                                          I_JOB_VALID,
  output logic                                   O_JOB_READY,
  input               [PARA_CU_ID_WD-1:0]        I_CU_ID,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_X,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_Y,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_WIDTH,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_HEIGHT,
  input               [PARA_HMVP_COUNT_WD-1:0]   I_HMVP_COUNT,
  output logic                                   O_SP_REQ_VALID,
  input                                          I_SP_REQ_READY,
  output logic        [2:0]                      O_SP_CAND_ID,
  output logic signed [PARA_GLOBAL_COORD_WD-1:0] O_SP_NEIGHBOR_X,
  output logic signed [PARA_GLOBAL_COORD_WD-1:0] O_SP_NEIGHBOR_Y,
  input                                          I_SP_CAND_VALID,
  output logic                                   O_SP_CAND_READY,
  input               [2:0]                      I_SP_CAND_ID,
  input                                          I_SP_CAND_AVAILABLE,
  input        signed [PARA_MV_WD-1:0]           I_SP_MV_X,
  input        signed [PARA_MV_WD-1:0]           I_SP_MV_Y,
  output logic                                   O_HMVP_RD_VALID,
  input                                          I_HMVP_RD_READY,
  output logic        [PARA_HMVP_COUNT_WD-1:0]   O_HMVP_RD_INDEX,
  input                                          I_HMVP_RSP_VALID,
  output logic                                   O_HMVP_RSP_READY,
  input               [PARA_HMVP_COUNT_WD-1:0]   I_HMVP_RSP_INDEX,
  input                                          I_HMVP_ENTRY_VALID,
  input        signed [PARA_MV_WD-1:0]           I_HMVP_MV_X,
  input        signed [PARA_MV_WD-1:0]           I_HMVP_MV_Y,
  output logic                                   O_LIST_VALID,
  input                                          I_LIST_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_LIST_CU_ID,
  output logic signed [PARA_MV_WD-1:0]           O_MVP0_X,
  output logic signed [PARA_MV_WD-1:0]           O_MVP0_Y,
  output logic signed [PARA_MV_WD-1:0]           O_MVP1_X,
  output logic signed [PARA_MV_WD-1:0]           O_MVP1_Y,
  output logic                                   O_IDLE
);

  typedef enum logic [2:0] {
    ST_IDLE, ST_SP_REQ, ST_SP_WAIT, ST_HMVP_REQ,
    ST_HMVP_WAIT, ST_PAD, ST_DONE
  } state_t;
  state_t r_state, w_state;
  logic        [PARA_CU_ID_WD-1:0]        r_cu_id;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] r_cu_x, r_cu_y;
  logic        [PARA_CU_SIZE_WD-1:0]      r_cu_width, r_cu_height;
  logic        [2:0]                      r_sp_id;
  logic        [PARA_HMVP_COUNT_WD-1:0]   r_hmvp_index, r_hmvp_limit;
  logic        [1:0]                      r_list_count;
  logic        [PARA_MV_PAYLOAD_WD-1:0]   r_mvp0, r_mvp1;
  logic                                   w_job_fire, w_sp_fire, w_hmvp_fire, w_id_valid;
  logic                                   w_sp_insert, w_hmvp_insert, w_sp_last;
  logic                                   w_full_after_sp, w_full_after_hmvp, w_hmvp_last;
  logic        [PARA_MV_PAYLOAD_WD-1:0]   w_sp_mv, w_hmvp_mv;
  localparam logic [PARA_HMVP_COUNT_WD-1:0] PARA_SCAN_LIMIT = PARA_HMVP_COUNT_WD'(PARA_HMVP_SCAN_MAX);

  // Round to nearest quarter-pel, ties toward zero. Extend before
  // abs/negation so -131072 is representable. In the frozen scope
  // all committed MVs are already multiples of four (identity).
  // For out-of-scope unaligned inputs, retain the low signed-18 bits.
  function automatic logic signed [PARA_MV_WD-1:0] round_qpel(
    input logic signed [PARA_MV_WD-1:0] mv
  );
    logic signed [PARA_MV_WD:0] ext_mv;
    logic        [PARA_MV_WD:0] magnitude, rounded_mag;
    logic signed [PARA_MV_WD:0] result_mv;
    begin
      ext_mv      = $signed({mv[PARA_MV_WD-1], mv});
      magnitude   = ext_mv[PARA_MV_WD] ? $unsigned(-ext_mv) : $unsigned(ext_mv);
      rounded_mag = (magnitude + 19'd1) & ~19'd3;
      result_mv   = ext_mv[PARA_MV_WD] ? -$signed(rounded_mag) : $signed(rounded_mag);
      round_qpel  = result_mv[PARA_MV_WD-1:0];
    end
  endfunction

  AMVP_NEIGHBOR_ADDR_GEN U_ADDR (
    .I_CU_X          (r_cu_x),
    .I_CU_Y          (r_cu_y),
    .I_CU_WIDTH      (r_cu_width),
    .I_CU_HEIGHT     (r_cu_height),
    .I_CAND_ID       (r_sp_id),
    .O_CAND_ID_VALID (w_id_valid),
    .O_NEIGHBOR_X    (O_SP_NEIGHBOR_X),
    .O_NEIGHBOR_Y    (O_SP_NEIGHBOR_Y)
  );
  assign O_IDLE               = (r_state == ST_IDLE);
  assign O_JOB_READY          = I_RESETN && O_IDLE;
  assign O_SP_REQ_VALID       = I_RESETN && (r_state == ST_SP_REQ);
  assign O_SP_CAND_ID         = r_sp_id;
  assign O_SP_CAND_READY      = I_RESETN && (r_state == ST_SP_WAIT);
  assign O_HMVP_RD_VALID      = I_RESETN && (r_state == ST_HMVP_REQ);
  assign O_HMVP_RD_INDEX      = r_hmvp_index;
  assign O_HMVP_RSP_READY     = I_RESETN && (r_state == ST_HMVP_WAIT);
  assign O_LIST_VALID         = I_RESETN && (r_state == ST_DONE);
  assign O_LIST_CU_ID         = r_cu_id;
  assign {O_MVP0_X, O_MVP0_Y} = r_mvp0;
  assign {O_MVP1_X, O_MVP1_Y} = r_mvp1;
  assign w_job_fire           = I_JOB_VALID && O_JOB_READY;
  assign w_sp_fire            = I_SP_CAND_VALID && O_SP_CAND_READY;
  assign w_hmvp_fire          = I_HMVP_RSP_VALID && O_HMVP_RSP_READY;
  assign w_sp_mv              = {round_qpel(I_SP_MV_X), round_qpel(I_SP_MV_Y)};
  assign w_hmvp_mv            = {round_qpel(I_HMVP_MV_X), round_qpel(I_HMVP_MV_Y)};
  // Compare only the two selected spatial candidates. If the first
  // available above candidate duplicates the left, do NOT resume B scan.
  assign w_sp_insert          = w_sp_fire && I_SP_CAND_AVAILABLE &&
                                ((r_list_count == 0) || (w_sp_mv != r_mvp0));
  assign w_sp_last            = (r_sp_id == CAND_B2) ||
                                ((r_sp_id >= CAND_B0) && I_SP_CAND_AVAILABLE);
  // HMVP insertion has no duplicate pruning in this frozen policy.
  assign w_hmvp_insert        = w_hmvp_fire && I_HMVP_ENTRY_VALID;
  assign w_full_after_sp      = (r_list_count == 1) && w_sp_insert;
  assign w_full_after_hmvp    = (r_list_count == 1) && w_hmvp_insert;
  assign w_hmvp_last          = (r_hmvp_index + 3'd1 >= r_hmvp_limit);

  always_comb begin
    w_state = r_state;
    case (r_state)
      ST_IDLE: if (w_job_fire) w_state = ST_SP_REQ;
      ST_SP_REQ: if (O_SP_REQ_VALID && I_SP_REQ_READY) w_state = ST_SP_WAIT;
      ST_SP_WAIT: if (w_sp_fire) begin
        if (w_full_after_sp) w_state = ST_DONE;
        else if (w_sp_last) begin
          if (r_hmvp_limit != 0) w_state = ST_HMVP_REQ;
          else w_state = ST_PAD;
        end else w_state = ST_SP_REQ;
      end
      ST_HMVP_REQ: if (O_HMVP_RD_VALID && I_HMVP_RD_READY) w_state = ST_HMVP_WAIT;
      ST_HMVP_WAIT: if (w_hmvp_fire) begin
        if (w_full_after_hmvp) w_state = ST_DONE;
        else if (w_hmvp_last) w_state = ST_PAD;
        else w_state = ST_HMVP_REQ;
      end
      ST_PAD: w_state = ST_DONE;
      ST_DONE: if (O_LIST_VALID && I_LIST_READY) w_state = ST_IDLE;
      default: w_state = ST_IDLE;
    endcase
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_state <= ST_IDLE;
    else r_state <= w_state;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_cu_id      <= '0;
      r_cu_x       <= '0;
      r_cu_y       <= '0;
      r_cu_width   <= '0;
      r_cu_height  <= '0;
      r_sp_id      <= CAND_A0;
      r_hmvp_index <= '0;
      r_hmvp_limit <= '0;
      r_list_count <= '0;
      r_mvp0       <= '0;
      r_mvp1       <= '0;
    end else if (w_job_fire) begin
      r_cu_id      <= I_CU_ID;
      r_cu_x       <= I_CU_X;
      r_cu_y       <= I_CU_Y;
      r_cu_width   <= I_CU_WIDTH;
      r_cu_height  <= I_CU_HEIGHT;
      r_sp_id      <= CAND_A0;
      r_hmvp_index <= '0;
      r_hmvp_limit <= (I_HMVP_COUNT > PARA_SCAN_LIMIT) ? PARA_SCAN_LIMIT : I_HMVP_COUNT;
      r_list_count <= '0;
      r_mvp0       <= '0;
      r_mvp1       <= '0;
    end else begin
      if (w_sp_fire) begin
        if (r_sp_id == CAND_A0 && I_SP_CAND_AVAILABLE) r_sp_id <= CAND_B0;
        else if (r_sp_id != CAND_B2) r_sp_id <= r_sp_id + 3'd1;
      end
      if (w_hmvp_fire && !w_hmvp_last) r_hmvp_index <= r_hmvp_index + 3'd1;
      if (w_sp_insert || w_hmvp_insert) begin
        if (r_list_count == 0) r_mvp0 <= w_sp_insert ? w_sp_mv : w_hmvp_mv;
        else r_mvp1 <= w_sp_insert ? w_sp_mv : w_hmvp_mv;
        r_list_count <= r_list_count + 2'd1;
      end
      // Unfilled entries were zeroed on job admission. Padding is atomic.
      if (r_state == ST_PAD) r_list_count <= 2'd2;
    end
  end

`ifndef SYNTHESIS
  always @(posedge I_CLK) begin
    if (I_RESETN) begin
      if (w_job_fire && I_HMVP_COUNT > PARA_HMVP_DEPTH) $fatal(1,"Illegal HMVP count");
      if (O_SP_REQ_VALID && !w_id_valid) $fatal(1,"Illegal spatial candidate ID");
      if (w_sp_fire && I_SP_CAND_ID !== r_sp_id) $fatal(1,"Spatial response tag mismatch");
      if (w_hmvp_fire && I_HMVP_RSP_INDEX !== r_hmvp_index) $fatal(1,"HMVP response tag mismatch");
      if (O_HMVP_RD_VALID && r_hmvp_index >= r_hmvp_limit) $fatal(1,"HMVP scan overflow");
      if (r_list_count > 2 || (O_LIST_VALID && r_list_count != 2)) $fatal(1,"Illegal MVP list count");
    end
  end
`endif
endmodule: AMVP_CAND_LIST_BUILDER
