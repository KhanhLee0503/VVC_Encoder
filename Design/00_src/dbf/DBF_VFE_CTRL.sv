//-----------------------------------------------------------
// Description: Session preparation, raster run, bottom flush, drain and checkpoint FSM.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_VFE_CTRL (
  input I_CLK,
  input I_RST_N,
  input I_START,
  input I_PREPARED,
  input I_REAL_DONE,
  input I_BOTTOM,
  input I_FLUSH_DONE,
  input I_DRAINED,
  input I_SAVED,
  input I_OUTPUT_EMPTY,
  input I_DONE_READY,
  input I_ERROR,
  output logic O_IDLE,
  output logic O_PREPARE,
  output logic O_RUN,
  output logic O_FLUSH,
  output logic O_SAVE,
  output logic O_DONE
);
  typedef enum logic [3:0] {ST_IDLE, ST_PREPARE, ST_RUN, ST_FLUSH,
    ST_DRAIN, ST_SAVE, ST_WAIT_OUTPUT, ST_DONE, ST_ERROR} STATE_T;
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
      ST_IDLE: if (I_START) w_next_state = ST_PREPARE;
      ST_PREPARE: if (I_PREPARED) w_next_state = ST_RUN;
      ST_RUN: if (I_REAL_DONE) w_next_state = I_BOTTOM ? ST_FLUSH : ST_DRAIN;
      ST_FLUSH: if (I_FLUSH_DONE) w_next_state = ST_DRAIN;
      ST_DRAIN: if (I_DRAINED) w_next_state = I_BOTTOM ? ST_WAIT_OUTPUT : ST_SAVE;
      ST_SAVE: if (I_SAVED) w_next_state = ST_WAIT_OUTPUT;
      ST_WAIT_OUTPUT: if (I_OUTPUT_EMPTY) w_next_state = ST_DONE;
      ST_DONE: if (I_DONE_READY) w_next_state = ST_IDLE;
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
    if (I_ERROR)
      w_next_state = ST_ERROR;
  end
  always_comb begin
    O_IDLE = (r_current_state == ST_IDLE);
    O_PREPARE = (r_current_state == ST_PREPARE);
    O_RUN = (r_current_state == ST_RUN);
    O_FLUSH = (r_current_state == ST_FLUSH);
    O_SAVE = (r_current_state == ST_SAVE);
    O_DONE = (r_current_state == ST_DONE);
  end
endmodule: DBF_VFE_CTRL
