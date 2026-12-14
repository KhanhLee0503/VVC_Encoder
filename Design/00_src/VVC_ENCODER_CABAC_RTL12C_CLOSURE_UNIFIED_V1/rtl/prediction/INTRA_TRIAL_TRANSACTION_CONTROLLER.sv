//-----------------------------------------------------------
// Description: This controller serializes one speculative Intra luma
// trial, its global Intra/Inter decision, and the associated final
// commit notifications. A rejected trial never emits map or syntax
// tokens. An accepted trial emits both only after a real reconstruction
// acknowledgement. It does not modify the prediction datapath or
// implement a physical mode map or a syntax queue.
//-----------------------------------------------------------
`timescale 1ns/1ps
module INTRA_TRIAL_TRANSACTION_CONTROLLER
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_FATAL,
  input               I_START_VALID,
  output logic        O_START_READY,
  input         [7:0] I_START_EPOCH,
  input         [8:0] I_START_CTU_ID,
  input         [7:0] I_START_CU_ID,
  input        [15:0] I_START_TU_ID,
  output logic        O_ENGINE_START_VALID,
  input               I_ENGINE_START_READY,
  input               I_Y_DONE_VALID,
  output logic        O_Y_DONE_READY,
  input         [7:0] I_Y_DONE_EPOCH,
  input         [8:0] I_Y_DONE_CTU_ID,
  input         [7:0] I_Y_DONE_CU_ID,
  input        [15:0] I_Y_DONE_TU_ID,
  input         [6:0] I_Y_DONE_MODE,
  output logic        O_TRIAL_VALID,
  input               I_TRIAL_READY,
  output logic  [6:0] O_TRIAL_MODE,
  input               I_DECISION_VALID,
  output logic        O_DECISION_READY,
  input         [7:0] I_DECISION_EPOCH,
  input         [8:0] I_DECISION_CTU_ID,
  input         [7:0] I_DECISION_CU_ID,
  input        [15:0] I_DECISION_TU_ID,
  input               I_DECISION_INTRA,
  output logic        O_ENGINE_ACCEPT_VALID,
  input               I_ENGINE_ACCEPT_READY,
  output logic        O_ENGINE_REJECT_VALID,
  input               I_ENGINE_REJECT_READY,
  input               I_ENGINE_ACCEPT_ACK_VALID,
  input               I_ENGINE_REJECT_ACK_VALID,
  input               I_RECON_VALID,
  output logic        O_RECON_READY,
  input         [7:0] I_RECON_EPOCH,
  input         [8:0] I_RECON_CTU_ID,
  input         [7:0] I_RECON_CU_ID,
  input        [15:0] I_RECON_TU_ID,
  output logic        O_MAP_COMMIT_VALID,
  input               I_MAP_COMMIT_READY,
  input               I_MAP_UPDATE_DONE_VALID,
  input         [7:0] I_MAP_UPDATE_DONE_EPOCH,
  input         [8:0] I_MAP_UPDATE_DONE_CTU_ID,
  input         [7:0] I_MAP_UPDATE_DONE_CU_ID,
  input        [15:0] I_MAP_UPDATE_DONE_TU_ID,
  output logic        O_SYNTAX_COMMIT_VALID,
  input               I_SYNTAX_COMMIT_READY,
  output logic        O_CLOSE_VALID,
  input               I_CLOSE_READY,
  output logic        O_CLOSE_ACCEPTED,
  output logic  [7:0] O_EPOCH,
  output logic  [8:0] O_CTU_ID,
  output logic  [7:0] O_CU_ID,
  output logic [15:0] O_TU_ID,
  output logic        O_BUSY,
  output logic        O_ERROR_STICKY,
  output logic  [3:0] O_ERROR_CODE
);
  typedef enum logic [3:0] {
    ST_IDLE,
    ST_ENGINE_REQ,
    ST_WAIT_Y,
    ST_TRIAL_RESULT,
    ST_WAIT_DECISION,
    ST_ACCEPT_CMD,
    ST_ACCEPT_ACK,
    ST_REJECT_CMD,
    ST_REJECT_ACK,
    ST_WAIT_RECON,
    ST_MAP_COMMIT,
    ST_MAP_ACK,
    ST_SYNTAX_COMMIT,
    ST_CLOSE,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic  [7:0] r_epoch;
  logic  [8:0] r_ctu_id;
  logic  [7:0] r_cu_id;
  logic [15:0] r_tu_id;
  logic  [6:0] r_y_mode;
  logic        r_accepted;
  logic        r_error_sticky;
  logic  [3:0] r_error_code;
  logic        w_start_fire;
  logic        w_y_fire;
  logic        w_decision_fire;
  logic        w_recon_fire;
  logic        w_y_match;
  logic        w_decision_match;
  logic        w_recon_match;
  logic        w_map_done_match;
  logic        w_fault;
  logic  [3:0] w_fault_code;

  assign w_start_fire = I_START_VALID && O_START_READY;
  assign w_y_fire = I_Y_DONE_VALID && O_Y_DONE_READY;
  assign w_decision_fire = I_DECISION_VALID && O_DECISION_READY;
  assign w_recon_fire = I_RECON_VALID && O_RECON_READY;
  assign w_y_match = (I_Y_DONE_EPOCH == r_epoch) &&
                     (I_Y_DONE_CTU_ID == r_ctu_id) &&
                     (I_Y_DONE_CU_ID == r_cu_id) &&
                     (I_Y_DONE_TU_ID == r_tu_id) &&
                     (I_Y_DONE_MODE <= 7'd66);
  assign w_decision_match = (I_DECISION_EPOCH == r_epoch) &&
                            (I_DECISION_CTU_ID == r_ctu_id) &&
                            (I_DECISION_CU_ID == r_cu_id) &&
                            (I_DECISION_TU_ID == r_tu_id);
  assign w_recon_match = (I_RECON_EPOCH == r_epoch) &&
                         (I_RECON_CTU_ID == r_ctu_id) &&
                         (I_RECON_CU_ID == r_cu_id) &&
                         (I_RECON_TU_ID == r_tu_id);
  assign w_map_done_match = (I_MAP_UPDATE_DONE_EPOCH == r_epoch) &&
                            (I_MAP_UPDATE_DONE_CTU_ID == r_ctu_id) &&
                            (I_MAP_UPDATE_DONE_CU_ID == r_cu_id) &&
                            (I_MAP_UPDATE_DONE_TU_ID == r_tu_id);

  assign O_TRIAL_MODE = r_y_mode;
  assign O_EPOCH = r_epoch;
  assign O_CTU_ID = r_ctu_id;
  assign O_CU_ID = r_cu_id;
  assign O_TU_ID = r_tu_id;
  assign O_CLOSE_ACCEPTED = r_accepted;
  assign O_ERROR_STICKY = r_error_sticky;
  assign O_ERROR_CODE = r_error_code;
  assign O_BUSY = (r_current_state != ST_IDLE);

  // Unexpected events are protocol faults, not implicit completion.
  always_comb begin
    w_fault_code = 4'd0;
    if (I_FATAL)
      w_fault_code = 4'd1;
    else if ((r_current_state == ST_WAIT_Y) && I_Y_DONE_VALID && !w_y_match)
      w_fault_code = 4'd2;
    else if ((r_current_state == ST_WAIT_DECISION) && I_DECISION_VALID && !w_decision_match)
      w_fault_code = 4'd3;
    else if ((r_current_state == ST_WAIT_RECON) && I_RECON_VALID && !w_recon_match)
      w_fault_code = 4'd4;
    else if ((r_current_state == ST_MAP_ACK) && I_MAP_UPDATE_DONE_VALID && !w_map_done_match)
      w_fault_code = 4'd10;
    else if ((r_current_state != ST_MAP_ACK) && I_MAP_UPDATE_DONE_VALID)
      w_fault_code = 4'd11;
    else if ((r_current_state != ST_REJECT_ACK) && I_ENGINE_REJECT_ACK_VALID)
      w_fault_code = 4'd5;
    else if ((r_current_state != ST_ACCEPT_ACK) && I_ENGINE_ACCEPT_ACK_VALID)
      w_fault_code = 4'd6;
    else if ((r_current_state != ST_WAIT_RECON) && I_RECON_VALID)
      w_fault_code = 4'd7;
    else if ((r_current_state != ST_WAIT_Y) && I_Y_DONE_VALID)
      w_fault_code = 4'd8;
    else if ((r_current_state != ST_WAIT_DECISION) && I_DECISION_VALID)
      w_fault_code = 4'd9;
  end
  assign w_fault = (w_fault_code != 4'd0);

  // Process 1: Store only the current FSM state.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= ST_IDLE;
    else if (w_fault)
      r_current_state <= ST_ERROR;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Compute the next state.
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_start_fire)
          w_next_state = ST_ENGINE_REQ;
      end
      ST_ENGINE_REQ: begin
        if (I_ENGINE_START_READY)
          w_next_state = ST_WAIT_Y;
      end
      ST_WAIT_Y: begin
        if (w_y_fire)
          w_next_state = ST_TRIAL_RESULT;
      end
      ST_TRIAL_RESULT: begin
        if (I_TRIAL_READY)
          w_next_state = ST_WAIT_DECISION;
      end
      ST_WAIT_DECISION: begin
        if (w_decision_fire)
          w_next_state = I_DECISION_INTRA ? ST_ACCEPT_CMD : ST_REJECT_CMD;
      end
      ST_ACCEPT_CMD: begin
        if (I_ENGINE_ACCEPT_READY)
          w_next_state = ST_ACCEPT_ACK;
      end
      ST_ACCEPT_ACK: begin
        if (I_ENGINE_ACCEPT_ACK_VALID)
          w_next_state = ST_WAIT_RECON;
      end
      ST_REJECT_CMD: begin
        if (I_ENGINE_REJECT_READY)
          w_next_state = ST_REJECT_ACK;
      end
      ST_REJECT_ACK: begin
        if (I_ENGINE_REJECT_ACK_VALID)
          w_next_state = ST_CLOSE;
      end
      ST_WAIT_RECON: begin
        if (w_recon_fire)
          w_next_state = ST_MAP_COMMIT;
      end
      ST_MAP_COMMIT: begin
        if (I_MAP_COMMIT_READY)
          w_next_state = ST_MAP_ACK;
      end
      ST_MAP_ACK: begin
        if (I_MAP_UPDATE_DONE_VALID)
          w_next_state = ST_SYNTAX_COMMIT;
      end
      ST_SYNTAX_COMMIT: begin
        if (I_SYNTAX_COMMIT_READY)
          w_next_state = ST_CLOSE;
      end
      ST_CLOSE: begin
        if (I_CLOSE_READY)
          w_next_state = ST_IDLE;
      end
      ST_ERROR: begin end
      default: w_next_state = ST_ERROR;
    endcase
  end

  // Process 3: Decode ready/valid outputs.
  always_comb begin
    O_START_READY = 1'b0;
    O_ENGINE_START_VALID = 1'b0;
    O_Y_DONE_READY = 1'b0;
    O_TRIAL_VALID = 1'b0;
    O_DECISION_READY = 1'b0;
    O_ENGINE_ACCEPT_VALID = 1'b0;
    O_ENGINE_REJECT_VALID = 1'b0;
    O_RECON_READY = 1'b0;
    O_MAP_COMMIT_VALID = 1'b0;
    O_SYNTAX_COMMIT_VALID = 1'b0;
    O_CLOSE_VALID = 1'b0;
    unique casez (r_current_state)
      ST_IDLE: O_START_READY = 1'b1;
      ST_ENGINE_REQ: O_ENGINE_START_VALID = 1'b1;
      ST_WAIT_Y: O_Y_DONE_READY = 1'b1;
      ST_TRIAL_RESULT: O_TRIAL_VALID = 1'b1;
      ST_WAIT_DECISION: O_DECISION_READY = 1'b1;
      ST_ACCEPT_CMD: O_ENGINE_ACCEPT_VALID = 1'b1;
      ST_REJECT_CMD: O_ENGINE_REJECT_VALID = 1'b1;
      ST_WAIT_RECON: O_RECON_READY = 1'b1;
      ST_MAP_COMMIT: O_MAP_COMMIT_VALID = 1'b1;
      ST_SYNTAX_COMMIT: O_SYNTAX_COMMIT_VALID = 1'b1;
      ST_CLOSE: O_CLOSE_VALID = 1'b1;
      default: begin end
    endcase
    if (I_FLUSH || w_fault) begin
      O_START_READY = 1'b0;
      O_ENGINE_START_VALID = 1'b0;
      O_Y_DONE_READY = 1'b0;
      O_TRIAL_VALID = 1'b0;
      O_DECISION_READY = 1'b0;
      O_ENGINE_ACCEPT_VALID = 1'b0;
      O_ENGINE_REJECT_VALID = 1'b0;
      O_RECON_READY = 1'b0;
      O_MAP_COMMIT_VALID = 1'b0;
      O_SYNTAX_COMMIT_VALID = 1'b0;
      O_CLOSE_VALID = 1'b0;
    end
  end

  // The owner tag is immutable between start and close.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_epoch <= '0;
      r_ctu_id <= '0;
      r_cu_id <= '0;
      r_tu_id <= '0;
      r_y_mode <= '0;
      r_accepted <= 1'b0;
      r_error_sticky <= 1'b0;
      r_error_code <= '0;
    end
    else if (I_FLUSH) begin
      r_y_mode <= '0;
      r_accepted <= 1'b0;
      r_error_sticky <= 1'b0;
      r_error_code <= '0;
    end
    else begin
      if (w_start_fire) begin
        r_epoch <= I_START_EPOCH;
        r_ctu_id <= I_START_CTU_ID;
        r_cu_id <= I_START_CU_ID;
        r_tu_id <= I_START_TU_ID;
        r_accepted <= 1'b0;
      end
      if (w_y_fire && w_y_match)
        r_y_mode <= I_Y_DONE_MODE;
      if (w_decision_fire && w_decision_match)
        r_accepted <= I_DECISION_INTRA;
      if (w_fault && !r_error_sticky) begin
        r_error_sticky <= 1'b1;
        r_error_code <= w_fault_code;
      end
    end
  end
endmodule: INTRA_TRIAL_TRANSACTION_CONTROLLER
