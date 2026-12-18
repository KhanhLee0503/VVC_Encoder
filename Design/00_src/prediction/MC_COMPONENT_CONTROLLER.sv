//------------------------------------------------------------------------------
// Description: Implements MC_COMPONENT_CONTROLLER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_COMPONENT_CONTROLLER #(
  parameter  int PARA_LANES    = 8,
  localparam int PARA_LANE_WD  = $clog2(PARA_LANES),
  localparam int PARA_COUNT_WD = $clog2(5*PARA_LANES)
) (
  input                           I_CLK,
  input                           I_RESETN,
  input                           I_START,
  input        [5:0]              I_W,
  input        [5:0]              I_H,
  input        [4:0]              I_PHASE_X,
  input        [4:0]              I_PHASE_Y,
  output logic                    O_LOAD_REQ,
  input                           I_LOAD_READY,
  input                           I_LOAD_DONE,
  input                           I_WRITE_COMMIT,
  output logic                    O_REF_RD_EN,
  output logic                    O_TM_RD_EN,
  output logic [5:0]              O_RD_X,
  output logic [5:0]              O_RD_Y,
  output logic [PARA_LANE_WD-1:0] O_TM_COL,
  output logic [1:0]              O_TM_GROUP,
  output logic [21:0]             O_TOKEN,
  output logic                    O_DONE
);

typedef enum logic [3:0] {
  ST_IDLE, ST_SETUP, ST_LOAD_REQ, ST_LOAD_WAIT, ST_STRIP_INIT,
  ST_ISSUE, ST_DRAIN, ST_STRIP_DONE, ST_COMP_DONE
} state_t;
state_t r_current_state, w_next_state;
logic [1:0]               r_strip;
logic [PARA_COUNT_WD-1:0] r_issue_cnt, r_commit_cnt, w_expected;
logic                     r_second_pass;
logic                     w_2d, w_vertical, w_bypass, w_intermediate, w_last_commit;
logic [5:0]               w_strip_x, w_group_y, w_col, w_pred_x, w_pred_y;
logic [4:0]               w_phase;
logic [1:0]               w_scale;

assign w_2d           = (I_PHASE_X != 0) && (I_PHASE_Y != 0);
assign w_bypass       = (I_PHASE_X == 0) && (I_PHASE_Y == 0);
assign w_vertical     = r_second_pass || ((I_PHASE_X == 0) && (I_PHASE_Y != 0));
assign w_intermediate = w_2d && !r_second_pass;
assign w_expected     = PARA_COUNT_WD'(I_H)+(w_intermediate ? PARA_COUNT_WD'(PARA_LANES-1) : '0);
assign w_last_commit  = I_WRITE_COMMIT && (r_commit_cnt == w_expected-1'b1);
assign w_strip_x      = 6'(r_strip) << PARA_LANE_WD;
assign w_group_y      = (6'(r_issue_cnt) >> PARA_LANE_WD) << PARA_LANE_WD;
assign w_col          = 6'(r_issue_cnt[PARA_LANE_WD-1:0]);
assign w_pred_x       = w_strip_x+(w_vertical ? w_col : 6'd0);
assign w_pred_y       = w_vertical ? w_group_y : 6'(r_issue_cnt);
assign w_phase        = w_vertical ? I_PHASE_Y : I_PHASE_X;
assign w_scale        = w_intermediate ? 2'b01 : (r_second_pass ? 2'b10 : 2'b00);

// Store only the current state in this process.
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_IDLE: if (I_START) w_next_state = ST_SETUP;
    ST_SETUP: w_next_state = ST_LOAD_REQ;
    ST_LOAD_REQ: if (I_LOAD_READY) w_next_state = ST_LOAD_WAIT;
    ST_LOAD_WAIT: if (I_LOAD_DONE) w_next_state = ST_STRIP_INIT;
    ST_STRIP_INIT: w_next_state = ST_ISSUE;
    ST_ISSUE: if (r_issue_cnt == w_expected-1'b1) w_next_state = ST_DRAIN;
    ST_DRAIN: if (w_last_commit) begin
      if (w_intermediate)
        w_next_state = ST_ISSUE;
      else
        w_next_state = ST_STRIP_DONE;
    end
    ST_STRIP_DONE: begin
      if (6'(r_strip)+6'd1 == (I_W >> PARA_LANE_WD))
        w_next_state = ST_COMP_DONE;
      else
        w_next_state = ST_STRIP_INIT;
    end
    ST_COMP_DONE: w_next_state = ST_IDLE;
    default: w_next_state = ST_IDLE;
  endcase
end

always_comb begin
  O_LOAD_REQ  = 1'b0;
  O_REF_RD_EN = 1'b0;
  O_TM_RD_EN  = 1'b0;
  O_DONE      = 1'b0;
  unique casez (r_current_state)
    ST_LOAD_REQ: O_LOAD_REQ = 1'b1;
    ST_ISSUE: begin
      O_REF_RD_EN = !r_second_pass;
      O_TM_RD_EN  = r_second_pass;
    end
    ST_COMP_DONE: O_DONE = 1'b1;
    default: begin
    end
  endcase
end
assign O_RD_X     = w_pred_x;
assign O_RD_Y     = w_pred_y;
assign O_TM_COL   = r_issue_cnt[PARA_LANE_WD-1:0];
assign O_TM_GROUP = 2'(r_issue_cnt >> PARA_LANE_WD);
// Token contains bypass, destination, direction, coordinates, scale, and phase.
assign O_TOKEN    = {w_bypass, w_intermediate, w_vertical, w_pred_x, w_pred_y, w_scale, w_phase};

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_strip       <= '0;
    r_issue_cnt   <= '0;
    r_commit_cnt  <= '0;
    r_second_pass <= 1'b0;
  end
  else begin
    if (r_current_state == ST_IDLE && I_START)
      r_strip <= '0;
    else if (r_current_state == ST_STRIP_DONE && w_next_state == ST_STRIP_INIT)
      r_strip <= r_strip+2'd1;
    if (r_current_state == ST_STRIP_INIT) begin
      r_issue_cnt   <= '0;
      r_commit_cnt  <= '0;
      r_second_pass <= 1'b0;
    end
    else if (r_current_state == ST_DRAIN && w_last_commit && w_intermediate) begin
      r_issue_cnt   <= '0;
      r_commit_cnt  <= '0;
      r_second_pass <= 1'b1;
    end
    else begin
      if (O_REF_RD_EN || O_TM_RD_EN)
        r_issue_cnt <= r_issue_cnt+1'b1;
      if (I_WRITE_COMMIT)
        r_commit_cnt <= r_commit_cnt+1'b1;
    end
  end
end
`ifndef SYNTHESIS
always @(posedge I_CLK) begin
  if (I_RESETN) begin
    assert (r_commit_cnt <= r_issue_cnt) else $fatal(1,"Commit count exceeds issue count");
    if (I_WRITE_COMMIT) assert (r_current_state == ST_ISSUE || r_current_state == ST_DRAIN)
      else $fatal(1,"Unexpected commit outside a pass");
  end
end
`endif
endmodule: MC_COMPONENT_CONTROLLER
