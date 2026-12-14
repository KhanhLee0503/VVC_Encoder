//------------------------------------------------------------------------------
// Description: Implements MC_MAIN_CONTROLLER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_MAIN_CONTROLLER (
  input        I_CLK,
  input        I_RESETN,
  input        I_REQ_VALID,
  output logic O_REQ_READY,
  output logic O_START,
  input        I_Y_DONE,
  input        I_C_DONE,
  output logic O_DONE_VALID,
  input        I_DONE_READY,
  input        I_RELEASE,
  output logic O_RELEASE_READY,
  input        I_READ_IDLE,
  output logic O_READ_ENABLE,
  output logic O_BUSY
);

typedef enum logic [2:0] {ST_IDLE, ST_DISPATCH, ST_WAIT_ENGINES, ST_PRED_READY, ST_WAIT_RELEASE} state_t;
state_t r_current_state, w_next_state;
logic r_y_done, r_c_done;

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_IDLE: if (I_REQ_VALID) w_next_state = ST_DISPATCH;
    ST_DISPATCH: w_next_state = ST_WAIT_ENGINES;
    ST_WAIT_ENGINES: if ((r_y_done || I_Y_DONE) && (r_c_done || I_C_DONE)) w_next_state = ST_PRED_READY;
    ST_PRED_READY: if (I_DONE_READY) w_next_state = ST_WAIT_RELEASE;
    ST_WAIT_RELEASE: if (I_RELEASE && I_READ_IDLE) w_next_state = ST_IDLE;
    default: w_next_state = ST_IDLE;
  endcase
end

always_comb begin
  O_REQ_READY     = 1'b0;
  O_START         = 1'b0;
  O_DONE_VALID    = 1'b0;
  O_RELEASE_READY = 1'b0;
  O_READ_ENABLE   = 1'b0;
  O_BUSY          = (r_current_state != ST_IDLE);
  unique casez (r_current_state)
    ST_IDLE: O_REQ_READY = I_RESETN;
    ST_DISPATCH: O_START = 1'b1;
    ST_PRED_READY: O_DONE_VALID = 1'b1;
    ST_WAIT_RELEASE: begin
      O_RELEASE_READY = I_READ_IDLE;
      O_READ_ENABLE   = !I_RELEASE;
    end
    default: begin
    end
  endcase
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_y_done <= 1'b0;
    r_c_done <= 1'b0;
  end
  else if (O_REQ_READY && I_REQ_VALID) begin
    r_y_done <= 1'b0;
    r_c_done <= 1'b0;
  end
  else if (r_current_state == ST_WAIT_ENGINES) begin
    if (I_Y_DONE)
      r_y_done <= 1'b1;
    if (I_C_DONE)
      r_c_done <= 1'b1;
  end
end

endmodule: MC_MAIN_CONTROLLER
