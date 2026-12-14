//-----------------------------------------------------------
// Description: This module schedules a single regular-bin
// probability calculation and holds its response until accepted.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_PROBABILITY_ENGINE
  import CABAC_PKG::*;
(
  input                                    I_CLK,
  input                                    I_RESETN,
  input                                    I_ABORT,
  input                                    I_PROB_REQ_VALID,
  output logic                             O_PROB_REQ_READY,
  input        [PARA_CONTEXT_STATE_WD-1:0] I_PROB_REQ_STATE,
  input        [PARA_RANGE_WD-1:0]         I_PROB_REQ_RANGE,
  input                                    I_PROB_REQ_BIN,
  output logic                             O_PROB_RSP_VALID,
  input                                    I_PROB_RSP_READY,
  output logic                             O_PROB_RSP_MPS,
  output logic [7:0]                       O_PROB_RSP_RANGE_LPS,
  output logic [PARA_CONTEXT_STATE_WD-1:0] O_PROB_RSP_STATE,
  output logic                             O_PROB_RSP_ERROR,
  output logic                             O_BUSY
);

  typedef enum logic [1:0] {
    ST_IDLE,
    ST_CALCULATE,
    ST_RESPONSE
  } state_t;

  state_t                             r_current_state;
  state_t                             w_next_state;
  logic   [PARA_CONTEXT_STATE_WD-1:0] r_req_state;
  logic   [PARA_RANGE_WD-1:0]         r_req_range;
  logic                               r_req_bin;
  logic                               r_rsp_mps;
  logic   [7:0]                       r_rsp_range_lps;
  logic   [PARA_CONTEXT_STATE_WD-1:0] r_rsp_state;
  logic                               r_rsp_error;
  logic                               w_req_accept;
  logic                               w_calculate;
  logic                               w_mps;
  logic   [7:0]                       w_range_lps;
  logic   [PARA_CONTEXT_STATE_WD-1:0] w_context_state;
  logic                               w_error;

  assign w_req_accept = I_PROB_REQ_VALID && O_PROB_REQ_READY;
  assign w_calculate  = (r_current_state == ST_CALCULATE) && I_RESETN && !I_ABORT;

  CABAC_PROBABILITY_DATAPATH u_probability_datapath (
    .I_CONTEXT_STATE (r_req_state),
    .I_RANGE         (r_req_range),
    .I_BIN           (r_req_bin),
    .O_MPS           (w_mps),
    .O_RANGE_LPS     (w_range_lps),
    .O_CONTEXT_STATE (w_context_state),
    .O_ERROR         (w_error)
  );

  // Process 1: Store only the current state.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Determine the next state.
  always_comb begin
    w_next_state = r_current_state;

    if (I_ABORT)
      w_next_state = ST_IDLE;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_req_accept)
            w_next_state = ST_CALCULATE;
        end
        ST_CALCULATE: w_next_state = ST_RESPONSE;
        ST_RESPONSE: begin
          if (I_PROB_RSP_READY)
            w_next_state = ST_IDLE;
        end
        default: w_next_state = ST_IDLE;
      endcase
    end
  end

  // Process 3: Decode the current state and qualify the interfaces.
  always_comb begin
    O_PROB_REQ_READY = 1'b0;
    O_PROB_RSP_VALID = 1'b0;
    O_BUSY           = 1'b0;

    if (I_RESETN && !I_ABORT) begin
      unique casez (r_current_state)
        ST_IDLE: O_PROB_REQ_READY = 1'b1;
        ST_CALCULATE: O_BUSY = 1'b1;
        ST_RESPONSE: begin
          O_PROB_RSP_VALID = 1'b1;
          O_BUSY           = 1'b1;
        end
        default: begin
          O_PROB_REQ_READY = 1'b0;
          O_PROB_RSP_VALID = 1'b0;
          O_BUSY           = 1'b0;
        end
      endcase
    end
  end

  // Capture the complete request only on its handshake.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_req_state <= '0;
      r_req_range <= '0;
      r_req_bin   <= 1'b0;
    end
    else if (w_req_accept) begin
      r_req_state <= I_PROB_REQ_STATE;
      r_req_range <= I_PROB_REQ_RANGE;
      r_req_bin   <= I_PROB_REQ_BIN;
    end
  end

  // Hold the complete result throughout response backpressure.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_rsp_mps       <= 1'b0;
      r_rsp_range_lps <= '0;
      r_rsp_state     <= '0;
      r_rsp_error     <= 1'b0;
    end
    else if (w_calculate) begin
      r_rsp_mps       <= w_mps;
      r_rsp_range_lps <= w_range_lps;
      r_rsp_state     <= w_context_state;
      r_rsp_error     <= w_error;
    end
  end

  assign O_PROB_RSP_MPS       = O_PROB_RSP_VALID ? r_rsp_mps : 1'b0;
  assign O_PROB_RSP_RANGE_LPS = O_PROB_RSP_VALID ? r_rsp_range_lps : '0;
  assign O_PROB_RSP_STATE     = O_PROB_RSP_VALID ? r_rsp_state : '0;
  assign O_PROB_RSP_ERROR     = O_PROB_RSP_VALID && r_rsp_error;
endmodule: CABAC_PROBABILITY_ENGINE
