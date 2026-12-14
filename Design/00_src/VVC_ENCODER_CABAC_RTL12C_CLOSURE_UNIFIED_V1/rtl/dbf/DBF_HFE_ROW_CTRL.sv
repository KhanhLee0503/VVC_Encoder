//-----------------------------------------------------------
// Description: Three-process controller for fill, issue, drain and checkpoint.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_HFE_ROW_CTRL (
  input I_CLK,
  input I_RST_N,
  input I_START,
  input I_RESTORE,
  input I_TAIL,
  input I_FILLED,
  input I_LAST_ISSUE,
  input I_DRAINED,
  input I_CP_READY,
  input I_DONE_READY,
  input I_ERROR,
  output logic O_IDLE,
  output logic O_FILL,
  output logic O_RUN,
  output logic O_SAVE,
  output logic O_DONE
);
  typedef enum logic [2:0] {
    ST_IDLE, ST_FILL, ST_RUN, ST_DRAIN, ST_SAVE, ST_DONE, ST_ERROR
  } STATE_T;
  STATE_T r_current_state, w_next_state;
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: if (I_START) w_next_state = I_RESTORE ? ST_RUN : ST_FILL;
      ST_FILL: if (I_FILLED) w_next_state = ST_RUN;
      ST_RUN: if (I_LAST_ISSUE) w_next_state = ST_DRAIN;
      ST_DRAIN: if (I_DRAINED) w_next_state = I_TAIL ? ST_DONE : ST_SAVE;
      ST_SAVE: if (I_CP_READY) w_next_state = ST_DONE;
      ST_DONE: if (I_DONE_READY) w_next_state = ST_IDLE;
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
    if (I_ERROR)
      w_next_state = ST_ERROR;
  end
  always_comb begin
    O_IDLE = 1'b0;
    O_FILL = 1'b0;
    O_RUN = 1'b0;
    O_SAVE = 1'b0;
    O_DONE = 1'b0;
    unique casez (r_current_state)
      ST_IDLE: O_IDLE = 1'b1;
      ST_FILL: O_FILL = 1'b1;
      ST_RUN: O_RUN = 1'b1;
      ST_SAVE: O_SAVE = 1'b1;
      ST_DONE: O_DONE = 1'b1;
      default: begin end
    endcase
  end
endmodule: DBF_HFE_ROW_CTRL
