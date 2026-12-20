//-----------------------------------------------------------
// Description: Atomic CTU acquire/retire between sealed metadata and
// coefficient store. Picture-wide flush is an explicit external fence.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_COEFFICIENT_LIFECYCLE (
  input               I_CLK,
  input               I_RESETN,
  input               I_ABORT,
  input               I_CHILD_ERROR,
  input               I_CLEAR_ERROR,
  input               I_STORE_READ_CTU_VALID,
  input               I_STORE_READ_CTU_BANK_ID,
  input        [15:0] I_STORE_READ_CTU_ID,
  input        [15:0] I_STORE_READ_CTU_ORDER,
  output logic        O_STORE_READ_CTU_READY,
  input               I_METADATA_READY,
  input        [15:0] I_METADATA_CTU_ID,
  input        [15:0] I_METADATA_CTU_ORDER,
  output logic        O_METADATA_BANK,
  output logic        O_EXPORT_CTU_VALID,
  input               I_EXPORT_CTU_READY,
  output logic [15:0] O_EXPORT_CTU_ID,
  output logic        O_OWNER_VALID,
  output logic        O_OWNER_BANK,
  output logic [15:0] O_OWNER_CTU,
  input               I_STORE_READ_BANK_VALID,
  input               I_STORE_READ_BANK_ID,
  input               I_STORE_READ_PATH_DRAINED,
  input               I_READER_IDLE,
  input               I_CABAC_GROUP_PENDING,
  input               I_GROUP_REQ_ACTIVE,
  input               I_RELEASE_VALID,
  input        [15:0] I_RELEASE_ID,
  output logic        O_RELEASE_READY,
  output logic        O_COEFF_DRAINED,
  output logic        O_STORE_READ_RETIRE_VALID,
  input               I_STORE_READ_RETIRE_READY,
  input               I_STORE_CTU_RETIRED,
  input               I_STORE_CTU_RETIRED_BANK_ID,
  input        [15:0] I_STORE_CTU_RETIRED_ID,
  input               I_STORE_CONTEXT_VALID,
  input               I_STORE_RSP_VALID,
  input               I_STORE_ERROR,
  input               I_STORE_BUSY,
  input               I_CABAC_FLUSH_PENDING,
  input               I_ENCODER_FLUSH_DONE,
  output logic        O_ENCODER_FLUSH_REQUEST,
  output logic        O_ABORT_REQUEST,
  output logic        O_READER_CANCEL,
  output logic        O_FLUSH_DONE,
  output logic        O_BUSY,
  output logic        O_ERROR,
  output logic [3:0]  O_ERROR_CODE
);

  typedef enum logic [2:0] {ST_FREE,ST_OWNED,ST_FLUSH,ST_FENCE} state_t;
  state_t r_current_state,w_next_state;
  logic        r_bank;
  logic [15:0] r_ctu;
  logic [3:0]  r_error,w_fault;
  logic        w_meta_match,w_acquire,w_release,w_healthy,w_quiescent;
  assign w_meta_match              = I_METADATA_CTU_ID == I_STORE_READ_CTU_ID &&
                                     I_METADATA_CTU_ORDER == I_STORE_READ_CTU_ORDER;
  assign w_quiescent               = I_READER_IDLE && !I_STORE_READ_BANK_VALID &&
                                     !I_STORE_CONTEXT_VALID && !I_STORE_RSP_VALID && !I_STORE_ERROR &&
                                     !I_STORE_READ_CTU_VALID && !I_STORE_BUSY;
  assign w_healthy                 = I_RESETN && !I_ABORT && !I_CHILD_ERROR && !I_STORE_ERROR && r_error == 0;
  assign O_METADATA_BANK           = (r_current_state == ST_FREE) ? I_STORE_READ_CTU_BANK_ID : r_bank;
  assign O_EXPORT_CTU_ID           = I_STORE_READ_CTU_ID;
  assign O_OWNER_VALID             = r_current_state == ST_OWNED && I_STORE_READ_BANK_VALID &&
                         I_STORE_READ_BANK_ID == r_bank && w_healthy;
  assign O_OWNER_BANK              = r_bank;
  assign O_OWNER_CTU               = r_ctu;
  // Both consumers accept on the same clock edge, never separately.
  assign O_EXPORT_CTU_VALID        = w_healthy && r_current_state == ST_FREE &&
                                     I_STORE_READ_CTU_VALID && I_METADATA_READY && w_meta_match;
  assign O_STORE_READ_CTU_READY    = w_healthy && r_current_state == ST_FREE &&
                                     I_EXPORT_CTU_READY && I_METADATA_READY && w_meta_match;
  assign w_acquire                 = I_STORE_READ_CTU_VALID && O_STORE_READ_CTU_READY;
  assign O_COEFF_DRAINED           = O_OWNER_VALID && I_STORE_READ_PATH_DRAINED &&
                                     I_READER_IDLE && !I_CABAC_GROUP_PENDING && !I_GROUP_REQ_ACTIVE &&
                                     !I_STORE_RSP_VALID;
  assign O_STORE_READ_RETIRE_VALID = O_COEFF_DRAINED && I_RELEASE_VALID && I_RELEASE_ID == r_ctu;
  assign O_RELEASE_READY           = O_COEFF_DRAINED && I_RELEASE_ID == r_ctu && I_STORE_READ_RETIRE_READY;
  assign w_release                 = I_RELEASE_VALID && O_RELEASE_READY;
  assign O_ENCODER_FLUSH_REQUEST   = r_current_state == ST_FLUSH;
  assign O_ABORT_REQUEST           = r_current_state == ST_FLUSH;
  assign O_READER_CANCEL           = I_ABORT || r_current_state == ST_FLUSH || r_current_state == ST_FENCE;
  assign O_FLUSH_DONE              = r_current_state == ST_FENCE && w_quiescent && !I_ABORT;
  assign O_BUSY                    = r_current_state != ST_FREE;
  assign O_ERROR                   = r_error != 0;
  assign O_ERROR_CODE              = r_error;
  always_comb begin
    w_fault = 0;
    if (r_current_state != ST_FLUSH && r_current_state != ST_FENCE) begin
      if (I_STORE_ERROR) w_fault = 1;
      else if (I_CHILD_ERROR) w_fault = 2;
      else if (r_current_state == ST_FREE && I_STORE_READ_CTU_VALID && I_METADATA_READY && !w_meta_match) w_fault = 3;
      else if (r_current_state == ST_OWNED && (!I_STORE_READ_BANK_VALID || I_STORE_READ_BANK_ID != r_bank)) w_fault = 4;
      else if (I_RELEASE_VALID && (r_current_state != ST_OWNED || I_RELEASE_ID != r_ctu)) w_fault = 5;
      else if ((I_STORE_CTU_RETIRED != w_release) || (w_release &&
        (I_STORE_CTU_RETIRED_BANK_ID != r_bank || I_STORE_CTU_RETIRED_ID != r_ctu))) w_fault = 6;
    end
  end
  // Process 1: state register.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_FREE;
    else r_current_state <= w_next_state;
  end
  // Process 2: ordered ownership and flush. A fault discards the entire
  // picture; selective bank abort is NOT sufficient to recover references.
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_FREE: if (w_acquire) w_next_state = ST_OWNED;
      ST_OWNED: if (w_release) w_next_state = ST_FREE;
      ST_FLUSH: if (I_ENCODER_FLUSH_DONE && w_quiescent) w_next_state = ST_FENCE;
      ST_FENCE: begin
        if (!w_quiescent) w_next_state = ST_FLUSH;
        else if (!I_ABORT && !I_CABAC_FLUSH_PENDING && !I_CHILD_ERROR &&
                 (r_error == 0 || I_CLEAR_ERROR)) w_next_state = ST_FREE;
      end
      default: w_next_state = ST_FLUSH;
    endcase
    if (r_current_state != ST_FLUSH && r_current_state != ST_FENCE && (I_ABORT || w_fault != 0))
      w_next_state = ST_FLUSH;
  end
  // Process 3: transaction state and first fault code.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin r_bank<=0; r_ctu<=0; r_error<=0; end
    else begin
      if (w_acquire) begin r_bank<=I_STORE_READ_CTU_BANK_ID; r_ctu<=I_STORE_READ_CTU_ID; end
      if (w_fault != 0 && r_error == 0) r_error<=w_fault;
      else if (r_current_state == ST_FENCE && w_next_state == ST_FREE) r_error<=0;
    end
  end
endmodule: CABAC_COEFFICIENT_LIFECYCLE
