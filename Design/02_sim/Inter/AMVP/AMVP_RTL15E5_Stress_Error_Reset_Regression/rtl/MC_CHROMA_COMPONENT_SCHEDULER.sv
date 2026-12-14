//------------------------------------------------------------------------------
// Description: Implements MC_CHROMA_COMPONENT_SCHEDULER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_CHROMA_COMPONENT_SCHEDULER (
  input              I_CLK,
  input              I_RESETN,
  input              I_START,
  input              I_COMP_DONE,
  output logic       O_COMP_START,
  output logic [1:0] O_COMP_ID,
  output logic       O_DONE
);

typedef enum logic [2:0] {ST_IDLE, ST_CB, ST_CR_START, ST_CR, ST_DONE} state_t;
state_t r_current_state, w_next_state;

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_IDLE: if (I_START) w_next_state = ST_CB;
    ST_CB: if (I_COMP_DONE) w_next_state = ST_CR_START;
    ST_CR_START: w_next_state = ST_CR;
    ST_CR: if (I_COMP_DONE) w_next_state = ST_DONE;
    ST_DONE: w_next_state = ST_IDLE;
    default: w_next_state = ST_IDLE;
  endcase
end

always_comb begin
  O_COMP_START = 1'b0;
  O_COMP_ID    = 2'd1;
  O_DONE       = 1'b0;
  unique casez (r_current_state)
    ST_IDLE: O_COMP_START = I_START;
    ST_CR_START: begin
      O_COMP_START = 1'b1;
      O_COMP_ID    = 2'd2;
    end
    ST_CR: O_COMP_ID = 2'd2;
    ST_DONE: begin
      O_COMP_ID = 2'd2;
      O_DONE    = 1'b1;
    end
    default: begin
    end
  endcase
end

endmodule: MC_CHROMA_COMPONENT_SCHEDULER
