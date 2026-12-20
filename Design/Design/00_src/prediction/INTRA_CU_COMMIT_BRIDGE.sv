//-----------------------------------------------------------
// Description: This adapter routes D5's Intra-Commit and Map-Commit
// commands to the real final Intra/Inter mode-map commit interface.
// It requires a tagged Reconstruction proof before accepting either
// command. Its event 12 acknowledges immutable Intra metadata capture;
// event 13 is generated only after the actual mode-map update finishes.
// Queued Intra syntax is reported separately and is NOT a CABAC drain
// or a D5 SYNTAX_SAFE event. Other D5 commands use another adapter.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_CU_COMMIT_BRIDGE (
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_D5_CMD_VALID,
  output logic        O_D5_CMD_READY,
  input        [4:0]  I_D5_CMD_KIND,
  input               I_D5_CMD_IS_INTER,
  input        [6:0]  I_D5_CMD_INTRA_MODE,
  input        [7:0]  I_D5_CMD_EPOCH,
  input        [8:0]  I_D5_CMD_CTU_ID,
  input        [7:0]  I_D5_CMD_CU_ID,
  input        [15:0] I_D5_CMD_TU_ID,
  input        [63:0] I_FINAL_NODE_DATA,
  input        [6:0]  I_FINAL_CHROMA_MODE,
  input               I_RECON_PROOF_VALID,
  output logic        O_RECON_PROOF_READY,
  input        [7:0]  I_RECON_PROOF_EPOCH,
  input        [8:0]  I_RECON_PROOF_CTU_ID,
  input        [7:0]  I_RECON_PROOF_CU_ID,
  input        [15:0] I_RECON_PROOF_TU_ID,
  output logic        O_FINAL_VALID,
  input               I_FINAL_READY,
  output logic        O_FINAL_RECON_DONE,
  output logic [7:0]  O_FINAL_EPOCH,
  output logic [8:0]  O_FINAL_CTU_ID,
  output logic [7:0]  O_FINAL_CU_ID,
  output logic [15:0] O_FINAL_TU_ID,
  output logic [63:0] O_FINAL_NODE_DATA,
  output logic        O_FINAL_IS_INTRA,
  output logic [6:0]  O_FINAL_Y_MODE,
  output logic [6:0]  O_FINAL_CHROMA_MODE,
  input               I_FINAL_MAP_DONE_VALID,
  output logic        O_FINAL_MAP_DONE_READY,
  input               I_FINAL_SYNTAX_DONE_VALID,
  output logic        O_FINAL_SYNTAX_DONE_READY,
  input        [7:0]  I_FINAL_ACK_EPOCH,
  input        [8:0]  I_FINAL_ACK_CTU_ID,
  input        [7:0]  I_FINAL_ACK_CU_ID,
  input        [15:0] I_FINAL_ACK_TU_ID,
  input               I_FINAL_FATAL,
  output logic        O_D5_EVT_VALID,
  input               I_D5_EVT_READY,
  output logic [4:0]  O_D5_EVT_KIND,
  output logic [7:0]  O_D5_EVT_EPOCH,
  output logic [8:0]  O_D5_EVT_CTU_ID,
  output logic [7:0]  O_D5_EVT_CU_ID,
  output logic [15:0] O_D5_EVT_TU_ID,
  output logic        O_SYNTAX_QUEUED_VALID,
  input               I_SYNTAX_QUEUED_READY,
  output logic        O_BUSY,
  output logic        O_ERROR,
  output logic        O_FATAL
);

  localparam [4:0] PARA_CMD_INTRA_COMMIT     = 5'd13;
  localparam [4:0] PARA_CMD_MAP_COMMIT       = 5'd14;
  localparam [4:0] PARA_EVT_INTRA_COMMIT_ACK = 5'd12;
  localparam [4:0] PARA_EVT_MAP_DONE         = 5'd13;

  typedef enum logic [3:0] {
    ST_IDLE,
    ST_INTRA_ACK,
    ST_WAIT_MAP_CMD,
    ST_FINAL_SEND,
    ST_WAIT_MAP_DONE,
    ST_MAP_ACK,
    ST_WAIT_SYNTAX_DONE,
    ST_SYNTAX_ACK,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic [7:0]  r_epoch;
  logic [8:0]  r_ctu_id;
  logic [7:0]  r_cu_id;
  logic [15:0] r_tu_id;
  logic [63:0] r_node_data;
  logic        r_is_inter;
  logic [6:0]  r_y_mode;
  logic [6:0]  r_chroma_mode;
  logic        r_error;
  logic        r_fatal;
  logic        r_proof_valid;
  logic        r_transaction_has_proof;
  logic [7:0]  r_proof_epoch;
  logic [8:0]  r_proof_ctu_id;
  logic [7:0]  r_proof_cu_id;
  logic [15:0] r_proof_tu_id;
  logic        w_cmd_fire;
  logic        w_cmd_tag_match;
  logic        w_proof_match;
  logic        w_ack_tag_match;
  logic        w_bad_ack;

  assign w_cmd_fire      = I_D5_CMD_VALID && O_D5_CMD_READY;
  assign w_cmd_tag_match = (I_D5_CMD_EPOCH == r_epoch) &&
    (I_D5_CMD_CTU_ID == r_ctu_id) &&
    (I_D5_CMD_CU_ID == r_cu_id) &&
    (I_D5_CMD_TU_ID == r_tu_id) &&
    (I_D5_CMD_IS_INTER == r_is_inter);
  assign w_proof_match   = r_proof_valid &&
    (r_proof_epoch == I_D5_CMD_EPOCH) &&
    (r_proof_ctu_id == I_D5_CMD_CTU_ID) &&
    (r_proof_cu_id == I_D5_CMD_CU_ID) &&
    (r_proof_tu_id == I_D5_CMD_TU_ID);
  assign w_ack_tag_match = (I_FINAL_ACK_EPOCH == r_epoch) &&
    (I_FINAL_ACK_CTU_ID == r_ctu_id) &&
    (I_FINAL_ACK_CU_ID == r_cu_id) &&
    (I_FINAL_ACK_TU_ID == r_tu_id);
  assign w_bad_ack =
    ((r_current_state == ST_WAIT_MAP_DONE) &&
      I_FINAL_MAP_DONE_VALID && !w_ack_tag_match) ||
    ((r_current_state == ST_WAIT_SYNTAX_DONE) &&
      I_FINAL_SYNTAX_DONE_VALID && !w_ack_tag_match);

  assign O_FINAL_RECON_DONE  = r_transaction_has_proof;
  assign O_FINAL_EPOCH       = r_epoch;
  assign O_FINAL_CTU_ID      = r_ctu_id;
  assign O_FINAL_CU_ID       = r_cu_id;
  assign O_FINAL_TU_ID       = r_tu_id;
  assign O_FINAL_NODE_DATA   = r_node_data;
  assign O_FINAL_IS_INTRA    = !r_is_inter;
  assign O_FINAL_Y_MODE      = r_y_mode;
  assign O_FINAL_CHROMA_MODE = r_chroma_mode;
  assign O_D5_EVT_EPOCH      = r_epoch;
  assign O_D5_EVT_CTU_ID     = r_ctu_id;
  assign O_D5_EVT_CU_ID      = r_cu_id;
  assign O_D5_EVT_TU_ID      = r_tu_id;
  assign O_BUSY              = (r_current_state != ST_IDLE);
  assign O_RECON_PROOF_READY = (r_current_state == ST_IDLE) &&
    !r_proof_valid && !O_ERROR;
  assign O_ERROR             = r_error || r_fatal || I_FINAL_FATAL;
  assign O_FATAL             = r_fatal || I_FINAL_FATAL;

  // Process 1 stores only the current FSM state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= (r_current_state == ST_IDLE) ? ST_IDLE : ST_ERROR;
    else if (I_FINAL_FATAL || w_bad_ack)
      r_current_state <= ST_ERROR;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 derives transitions from completed handshakes.
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_cmd_fire)
          w_next_state = (I_D5_CMD_KIND == PARA_CMD_INTRA_COMMIT) ?
            ST_INTRA_ACK : ST_FINAL_SEND;
      end
      ST_INTRA_ACK: begin
        if (I_D5_EVT_READY)
          w_next_state = ST_WAIT_MAP_CMD;
      end
      ST_WAIT_MAP_CMD: begin
        if (w_cmd_fire)
          w_next_state = w_cmd_tag_match ? ST_FINAL_SEND : ST_ERROR;
      end
      ST_FINAL_SEND: begin
        if (I_FINAL_READY)
          w_next_state = ST_WAIT_MAP_DONE;
      end
      ST_WAIT_MAP_DONE: begin
        if (I_FINAL_MAP_DONE_VALID && w_ack_tag_match)
          w_next_state = ST_MAP_ACK;
      end
      ST_MAP_ACK: begin
        if (I_D5_EVT_READY)
          w_next_state = r_is_inter ? ST_IDLE : ST_WAIT_SYNTAX_DONE;
      end
      ST_WAIT_SYNTAX_DONE: begin
        if (I_FINAL_SYNTAX_DONE_VALID && w_ack_tag_match)
          w_next_state = ST_SYNTAX_ACK;
      end
      ST_SYNTAX_ACK: begin
        if (I_SYNTAX_QUEUED_READY)
          w_next_state = ST_IDLE;
      end
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
  end

  // Process 3 decodes commands, acknowledgments and backpressure.
  always_comb begin
    O_D5_CMD_READY            = 1'b0;
    O_D5_EVT_VALID            = 1'b0;
    O_D5_EVT_KIND             = '0;
    O_FINAL_VALID             = 1'b0;
    O_FINAL_MAP_DONE_READY    = 1'b0;
    O_FINAL_SYNTAX_DONE_READY = 1'b0;
    O_SYNTAX_QUEUED_VALID     = 1'b0;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (!O_ERROR && w_proof_match &&
            (((I_D5_CMD_KIND == PARA_CMD_INTRA_COMMIT) &&
              !I_D5_CMD_IS_INTER) ||
             ((I_D5_CMD_KIND == PARA_CMD_MAP_COMMIT) &&
              I_D5_CMD_IS_INTER)))
          O_D5_CMD_READY = 1'b1;
      end
      ST_INTRA_ACK: begin
        O_D5_EVT_VALID = 1'b1;
        O_D5_EVT_KIND  = PARA_EVT_INTRA_COMMIT_ACK;
      end
      ST_WAIT_MAP_CMD: begin
        if (I_D5_CMD_KIND == PARA_CMD_MAP_COMMIT)
          O_D5_CMD_READY = 1'b1;
      end
      ST_FINAL_SEND: O_FINAL_VALID = 1'b1;
      ST_WAIT_MAP_DONE: O_FINAL_MAP_DONE_READY = w_ack_tag_match;
      ST_MAP_ACK: begin
        O_D5_EVT_VALID = 1'b1;
        O_D5_EVT_KIND  = PARA_EVT_MAP_DONE;
      end
      ST_WAIT_SYNTAX_DONE: O_FINAL_SYNTAX_DONE_READY = w_ack_tag_match;
      ST_SYNTAX_ACK: O_SYNTAX_QUEUED_VALID = 1'b1;
      default: begin
      end
    endcase
  end

  // A command captures an immutable descriptor before any downstream work.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_epoch                 <= '0;
      r_ctu_id                <= '0;
      r_cu_id                 <= '0;
      r_tu_id                 <= '0;
      r_node_data             <= '0;
      r_is_inter              <= 1'b0;
      r_y_mode                <= '0;
      r_chroma_mode           <= '0;
      r_error                 <= 1'b0;
      r_fatal                 <= 1'b0;
      r_proof_valid           <= 1'b0;
      r_transaction_has_proof <= 1'b0;
      r_proof_epoch           <= '0;
      r_proof_ctu_id          <= '0;
      r_proof_cu_id           <= '0;
      r_proof_tu_id           <= '0;
    end
    else begin
      if (I_FLUSH) begin
        r_proof_valid           <= 1'b0;
        r_transaction_has_proof <= 1'b0;
      end
      else if (I_RECON_PROOF_VALID && O_RECON_PROOF_READY) begin
        r_proof_valid  <= 1'b1;
        r_proof_epoch  <= I_RECON_PROOF_EPOCH;
        r_proof_ctu_id <= I_RECON_PROOF_CTU_ID;
        r_proof_cu_id  <= I_RECON_PROOF_CU_ID;
        r_proof_tu_id  <= I_RECON_PROOF_TU_ID;
      end
      else if (w_cmd_fire && (r_current_state == ST_IDLE))
        r_proof_valid <= 1'b0;
      if (w_cmd_fire && (r_current_state == ST_IDLE)) begin
        r_transaction_has_proof <= w_proof_match;
        r_epoch                 <= I_D5_CMD_EPOCH;
        r_ctu_id                <= I_D5_CMD_CTU_ID;
        r_cu_id                 <= I_D5_CMD_CU_ID;
        r_tu_id                 <= I_D5_CMD_TU_ID;
        r_node_data             <= I_FINAL_NODE_DATA;
        r_is_inter              <= I_D5_CMD_IS_INTER;
        r_y_mode                <= I_D5_CMD_INTRA_MODE;
        r_chroma_mode           <= I_FINAL_CHROMA_MODE;
      end
      if (w_cmd_fire && (r_current_state == ST_WAIT_MAP_CMD) &&
          !w_cmd_tag_match)
        r_error <= 1'b1;
      if (w_bad_ack)
        r_error <= 1'b1;
      if (I_FLUSH && (r_current_state != ST_IDLE))
        r_fatal <= 1'b1;
    end
  end
endmodule: INTRA_CU_COMMIT_BRIDGE
