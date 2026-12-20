//-----------------------------------------------------------
// Description: This module manages two ping-pong CTU coefficient
// storage banks. Each bank moves through FREE, WRITING,
// DRAINING, SEALED, and READING. One CTU write owner and one
// CTU read owner are supported, with in-order bank retirement.
// TU reservation and commit events are supplied by the
// descriptor/write path. This module does not access RAM.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TQ_COEFF_STORE_BANK_MANAGER #(
  parameter PARA_CTU_ID_WD      = 16,
  parameter PARA_CTU_ORDER_WD   = 16,
  parameter PARA_TU_COUNT_WD    = 11,
  parameter PARA_MAX_TU_PER_CTU = 1536
)(
  input                                I_CLK,
  input                                I_RESETN,
  input                                I_GLOBAL_FLUSH,

  // Selective CTU cancellation (accepted only for one matching bank).
  input                                I_CTU_ABORT_VALID,
  output logic                         O_CTU_ABORT_READY,
  input        [PARA_CTU_ID_WD-1:0]    I_CTU_ABORT_ID,
  output logic                         O_CTU_ABORT_DONE,
  output logic                         O_CTU_ABORT_BANK_ID,
  output logic [PARA_CTU_ID_WD-1:0]    O_CTU_ABORT_ID,
  output logic                         O_CTU_ABORT_FIRE,
  output logic                         O_ABORT_TARGET_BANK_ID,

  input                                I_CTU_OPEN_VALID,
  output logic                         O_CTU_OPEN_READY,
  input        [PARA_CTU_ID_WD-1:0]    I_CTU_ID,
  input        [PARA_CTU_ORDER_WD-1:0] I_CTU_ORDER,

  input                                I_CTU_CLOSE_VALID,
  output logic                         O_CTU_CLOSE_READY,
  input        [PARA_CTU_ID_WD-1:0]    I_CTU_CLOSE_ID,
  input        [PARA_TU_COUNT_WD-1:0]  I_CTU_EXPECTED_TU_COUNT,

  input                                I_TU_RESERVE_FIRE,
  input                                I_TU_COMMIT_FIRE,
  input                                I_WRITE_PATH_IDLE,
  input                                I_WRITE_ERROR,

  output logic                         O_WRITE_BANK_VALID,
  output logic                         O_WRITE_BANK_ID,
  output logic [PARA_CTU_ID_WD-1:0]    O_WRITE_CTU_ID,
  output logic                         O_TU_RESERVE_ALLOW,
  output logic                         O_TU_COMMIT_ALLOW,
  output logic [PARA_TU_COUNT_WD-1:0]  O_WRITE_RESERVED_COUNT,
  output logic [PARA_TU_COUNT_WD-1:0]  O_WRITE_COMMITTED_COUNT,
  output logic [PARA_TU_COUNT_WD-1:0]  O_WRITE_PENDING_COUNT,

  output logic                         O_BANK_INIT,
  output logic                         O_BANK_INIT_ID,

  output logic                         O_CTU_SEALED,
  output logic                         O_CTU_SEALED_BANK_ID,
  output logic [PARA_CTU_ID_WD-1:0]    O_CTU_SEALED_ID,

  output logic                         O_READ_CTU_VALID,
  input                                I_READ_CTU_READY,
  output logic                         O_READ_CTU_BANK_ID,
  output logic [PARA_CTU_ID_WD-1:0]    O_READ_CTU_ID,
  output logic [PARA_CTU_ORDER_WD-1:0] O_READ_CTU_ORDER,

  output logic                         O_READ_BANK_VALID,
  output logic                         O_READ_BANK_ID,
  input                                I_READ_RETIRE_VALID,
  output logic                         O_READ_RETIRE_READY,
  input                                I_READ_PATH_DRAINED,
  input                                I_READ_ERROR,

  output logic                         O_CTU_RETIRED,
  output logic                         O_CTU_RETIRED_BANK_ID,
  output logic [PARA_CTU_ID_WD-1:0]    O_CTU_RETIRED_ID,

  output logic [2:0]                   O_BANK0_STATE,
  output logic [2:0]                   O_BANK1_STATE,
  output logic                         O_BUSY,
  output logic                         O_ERROR,
  output logic [3:0]                   O_ERROR_CODE
);

  localparam logic [PARA_TU_COUNT_WD-1:0] PARA_TU_LIMIT =
      PARA_MAX_TU_PER_CTU;

  localparam logic [3:0] PARA_ERR_RESERVE = 4'd1;
  localparam logic [3:0] PARA_ERR_COMMIT  = 4'd2;
  localparam logic [3:0] PARA_ERR_CLOSE   = 4'd3;
  localparam logic [3:0] PARA_ERR_COUNT   = 4'd4;
  localparam logic [3:0] PARA_ERR_RETIRE  = 4'd5;
  localparam logic [3:0] PARA_ERR_WRITE   = 4'd6;
  localparam logic [3:0] PARA_ERR_READ    = 4'd7;

  typedef enum logic [2:0] {
    ST_BANK_FREE     = 3'd0,
    ST_BANK_WRITING  = 3'd1,
    ST_BANK_DRAINING = 3'd2,
    ST_BANK_SEALED   = 3'd3,
    ST_BANK_READING  = 3'd4
  } state_t;

  state_t r_current_state [0:1];
  state_t w_next_state [0:1];

  logic                         r_write_bank_sel;
  logic                         r_read_bank_sel;
  logic                         r_write_owner_valid;
  logic                         r_write_owner_bank;
  logic                         r_read_owner_valid;
  logic                         r_read_owner_bank;

  logic [PARA_CTU_ID_WD-1:0]    r_ctu_id [0:1];
  logic [PARA_CTU_ORDER_WD-1:0] r_ctu_order [0:1];
  logic [PARA_TU_COUNT_WD-1:0]  r_reserved_count [0:1];
  logic [PARA_TU_COUNT_WD-1:0]  r_committed_count [0:1];
  logic [PARA_TU_COUNT_WD-1:0]  r_expected_count [0:1];

  logic                         r_error;
  logic [3:0]                   r_error_code;

  logic                         w_reserve_legal;
  logic                         w_commit_legal;
  logic                         w_close_legal;
  logic                         w_close_payload_bad;
  logic                         w_open_fire;
  logic                         w_close_fire;
  logic                         w_read_start_fire;
  logic                         w_retire_fire;
  logic                         w_seal_event [0:1];
  logic                         w_protocol_error;
  logic [3:0]                   w_protocol_error_code;
  logic                         w_healthy;
  logic                         w_close_only_error;
  logic                         w_abort_match0;
  logic                         w_abort_match1;
  logic                         w_abort_fire;
  logic                         w_abort_bank;

  // Lookup is independent of READY/VALID. Two identical live CTU IDs
  // would make cancellation ambiguous, so no abort handshake is accepted.
  assign w_abort_match0         = (r_current_state[0] != ST_BANK_FREE) &&
                                  (r_ctu_id[0] == I_CTU_ABORT_ID);
  assign w_abort_match1         = (r_current_state[1] != ST_BANK_FREE) &&
                                  (r_ctu_id[1] == I_CTU_ABORT_ID);
  assign w_abort_bank           = w_abort_match1;
  assign O_CTU_ABORT_READY      = I_RESETN && !I_GLOBAL_FLUSH && !r_error &&
                                   (w_abort_match0 ^ w_abort_match1);
  assign w_abort_fire           = I_CTU_ABORT_VALID && O_CTU_ABORT_READY;
  assign O_CTU_ABORT_FIRE       = w_abort_fire;
  assign O_ABORT_TARGET_BANK_ID = w_abort_bank;

  // A pending CLOSE is allowed to wait for all TU reservations.
  // Never treat VALID && !READY as an error. Structural payload
  // violations may be detected in WRITING independently of READY.
  // *_FIRE from internal controllers is an accepted event, not a VALID.
  always_comb begin
    w_reserve_legal = 1'b0;
    w_commit_legal  = 1'b0;
    w_close_legal   = 1'b0;

    if (r_write_owner_valid) begin
      // CLOSE_VALID may be asserted early and held while outstanding
      // reservations finish. It must NOT freeze reserve admission.
      w_reserve_legal = (r_current_state[r_write_owner_bank] == ST_BANK_WRITING) &&
                        (r_reserved_count[r_write_owner_bank] < PARA_TU_LIMIT);
      w_commit_legal  = ((r_current_state[r_write_owner_bank] == ST_BANK_WRITING) ||
                         (r_current_state[r_write_owner_bank] == ST_BANK_DRAINING)) &&
                        (r_committed_count[r_write_owner_bank] < PARA_TU_LIMIT) &&
                        ((r_committed_count[r_write_owner_bank] <
                          r_reserved_count[r_write_owner_bank]) ||
                         (I_TU_RESERVE_FIRE && w_reserve_legal));

      w_close_legal = (r_current_state[r_write_owner_bank] == ST_BANK_WRITING) &&
                      (I_CTU_CLOSE_ID == r_ctu_id[r_write_owner_bank]) &&
                      (I_CTU_EXPECTED_TU_COUNT != '0) &&
                      (I_CTU_EXPECTED_TU_COUNT <= PARA_TU_LIMIT) &&
                      (I_CTU_EXPECTED_TU_COUNT == r_reserved_count[r_write_owner_bank]) &&
                      !I_TU_RESERVE_FIRE;
    end

    // A wrong CTU ID or impossible expected count is a malformed
    // CLOSE payload, not ordinary backpressure. A valid future count
    // greater than the currently reserved count is only a stall.
    w_close_payload_bad = 1'b0;
    if (I_CTU_CLOSE_VALID && r_write_owner_valid &&
        (r_current_state[r_write_owner_bank] == ST_BANK_WRITING)) begin
      w_close_payload_bad = (I_CTU_CLOSE_ID != r_ctu_id[r_write_owner_bank]) ||
                            (I_CTU_EXPECTED_TU_COUNT == '0) ||
                            (I_CTU_EXPECTED_TU_COUNT > PARA_TU_LIMIT) ||
                            (I_CTU_EXPECTED_TU_COUNT < r_reserved_count[r_write_owner_bank]);
    end

    w_protocol_error      = 1'b0;
    w_protocol_error_code = 4'd0;

    if (I_TU_RESERVE_FIRE && !w_reserve_legal) begin
      w_protocol_error      = 1'b1;
      w_protocol_error_code = PARA_ERR_RESERVE;
    end else if (I_TU_COMMIT_FIRE && !w_commit_legal) begin
      w_protocol_error      = 1'b1;
      w_protocol_error_code = PARA_ERR_COMMIT;
    end else if (w_close_payload_bad) begin
      w_protocol_error = 1'b1;
      if (I_CTU_CLOSE_ID != r_ctu_id[r_write_owner_bank])
        w_protocol_error_code = PARA_ERR_CLOSE;
      else
        w_protocol_error_code = PARA_ERR_COUNT;
    // RETIRE_VALID can precede RETIRE_READY. No owner or a busy read
    // path simply delays the handshake; it does not create an error.
    end else if (I_WRITE_ERROR) begin
      w_protocol_error      = 1'b1;
      w_protocol_error_code = PARA_ERR_WRITE;
    end else if (I_READ_ERROR) begin
      w_protocol_error      = 1'b1;
      w_protocol_error_code = PARA_ERR_READ;
    end
  end

  // A CLOSE payload check must not revoke either bank's ownership or
  // retire handshake combinationally: RETIRED feeds the producer of CLOSE.
  // Illegal CLOSE cannot handshake because w_close_legal checks its payload.
  // Record the error at the edge and quiesce all ports on the next cycle.
  assign w_healthy = I_RESETN && !I_GLOBAL_FLUSH && !r_error;

  // When CLOSE alone is malformed, concurrent legal transfers are still
  // accepted at this edge. Honor those transfers in the bank bookkeeping;
  // the registered fatal error prevents future access until GLOBAL_FLUSH.
  // Preserve the original error priority and freeze on other protocol errors.
  assign w_close_only_error = w_close_payload_bad &&
      !(I_TU_RESERVE_FIRE && !w_reserve_legal) &&
      !(I_TU_COMMIT_FIRE && !w_commit_legal) &&
      !I_WRITE_ERROR && !I_READ_ERROR;

  // Process 1: Store only current bank FSM states.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_current_state[0] <= ST_BANK_FREE;
      r_current_state[1] <= ST_BANK_FREE;
    end else if (I_GLOBAL_FLUSH) begin
      r_current_state[0] <= ST_BANK_FREE;
      r_current_state[1] <= ST_BANK_FREE;
    end else if (w_abort_fire) begin
      // No RAM clearing is required: the bank is inaccessible in FREE.
      r_current_state[w_abort_bank] <= ST_BANK_FREE;
    end else if (!r_error && (!w_protocol_error || w_close_only_error)) begin
      r_current_state[0] <= w_next_state[0];
      r_current_state[1] <= w_next_state[1];
    end
  end

  // Process 2: Calculate next states independently for both banks.
  always_comb begin
    for (int i = 0; i < 2; i++) begin
      w_next_state[i] = r_current_state[i];
      unique casez (r_current_state[i])
        ST_BANK_FREE: begin
          if (w_open_fire && (r_write_bank_sel == 1'(i)))
            w_next_state[i] = ST_BANK_WRITING;
        end

        ST_BANK_WRITING: begin
          if (w_close_fire && r_write_owner_valid &&
              (r_write_owner_bank == 1'(i)))
            w_next_state[i] = ST_BANK_DRAINING;
        end

        ST_BANK_DRAINING: begin
          if (w_seal_event[i])
            w_next_state[i] = ST_BANK_SEALED;
        end

        ST_BANK_SEALED: begin
          if (w_read_start_fire && (r_read_bank_sel == 1'(i)))
            w_next_state[i] = ST_BANK_READING;
        end

        ST_BANK_READING: begin
          if (w_retire_fire && r_read_owner_valid &&
              (r_read_owner_bank == 1'(i)))
            w_next_state[i] = ST_BANK_FREE;
        end

        default: begin
          w_next_state[i] = ST_BANK_FREE;
        end
      endcase
    end
  end

  // Process 3: Decode ownership, transaction handshakes, and status.
  always_comb begin
    O_CTU_OPEN_READY        = 1'b0;
    O_CTU_CLOSE_READY       = 1'b0;
    O_WRITE_BANK_VALID      = 1'b0;
    O_WRITE_BANK_ID         = r_write_owner_bank;
    O_WRITE_CTU_ID          = '0;
    O_TU_RESERVE_ALLOW      = 1'b0;
    O_TU_COMMIT_ALLOW       = 1'b0;
    O_WRITE_RESERVED_COUNT  = '0;
    O_WRITE_COMMITTED_COUNT = '0;
    O_WRITE_PENDING_COUNT   = '0;
    O_READ_CTU_VALID        = 1'b0;
    O_READ_CTU_BANK_ID      = r_read_bank_sel;
    O_READ_CTU_ID           = '0;
    O_READ_CTU_ORDER        = '0;
    O_READ_BANK_VALID       = 1'b0;
    O_READ_BANK_ID          = r_read_owner_bank;
    O_READ_RETIRE_READY     = 1'b0;
    O_BANK_INIT             = 1'b0;
    O_BANK_INIT_ID          = r_write_bank_sel;
    O_CTU_SEALED            = 1'b0;
    O_CTU_SEALED_BANK_ID    = r_write_owner_bank;
    O_CTU_SEALED_ID         = '0;
    O_CTU_RETIRED           = 1'b0;
    O_CTU_RETIRED_BANK_ID   = r_read_owner_bank;
    O_CTU_RETIRED_ID        = '0;
    O_BUSY                  = 1'b0;
    O_BANK0_STATE           = r_current_state[0];
    O_BANK1_STATE           = r_current_state[1];
    O_ERROR                 = r_error;
    O_ERROR_CODE            = r_error_code;

    if (w_healthy) begin
      O_CTU_OPEN_READY  = !w_abort_fire && !r_write_owner_valid &&
                          (r_current_state[r_write_bank_sel] == ST_BANK_FREE) &&
                          ((r_current_state[~r_write_bank_sel] == ST_BANK_FREE) ||
                           (r_ctu_id[~r_write_bank_sel] != I_CTU_ID));
      O_CTU_CLOSE_READY = !w_abort_fire && w_close_legal;

      if (r_write_owner_valid) begin
        O_WRITE_BANK_VALID      = (r_current_state[r_write_owner_bank] == ST_BANK_WRITING) ||
                                  (r_current_state[r_write_owner_bank] == ST_BANK_DRAINING);
        O_WRITE_CTU_ID          = r_ctu_id[r_write_owner_bank];
        O_TU_RESERVE_ALLOW      = !w_abort_fire && w_reserve_legal;
        O_TU_COMMIT_ALLOW       = !w_abort_fire && w_commit_legal;
        O_WRITE_RESERVED_COUNT  = r_reserved_count[r_write_owner_bank];
        O_WRITE_COMMITTED_COUNT = r_committed_count[r_write_owner_bank];
        O_WRITE_PENDING_COUNT   = r_reserved_count[r_write_owner_bank] -
                                  r_committed_count[r_write_owner_bank];
      end

      O_READ_CTU_VALID = !w_abort_fire && !r_read_owner_valid &&
                         (r_current_state[r_read_bank_sel] == ST_BANK_SEALED);
      if (O_READ_CTU_VALID) begin
        O_READ_CTU_ID    = r_ctu_id[r_read_bank_sel];
        O_READ_CTU_ORDER = r_ctu_order[r_read_bank_sel];
      end

      if (r_read_owner_valid) begin
        O_READ_BANK_VALID   = (r_current_state[r_read_owner_bank] == ST_BANK_READING);
        O_READ_RETIRE_READY = !w_abort_fire && O_READ_BANK_VALID && I_READ_PATH_DRAINED;
      end

      O_BANK_INIT   = w_open_fire;
      O_CTU_RETIRED = w_retire_fire;
      if (w_retire_fire)
        O_CTU_RETIRED_ID = r_ctu_id[r_read_owner_bank];

      for (int i = 0; i < 2; i++) begin
        if (w_seal_event[i]) begin
          O_CTU_SEALED         = 1'b1;
          O_CTU_SEALED_BANK_ID = 1'(i);
          O_CTU_SEALED_ID      = r_ctu_id[i];
        end
      end
    end

    O_BUSY = (r_current_state[0] != ST_BANK_FREE) ||
             (r_current_state[1] != ST_BANK_FREE);
  end

  // Handshake events are defined only from the decoded interface.
  assign w_open_fire       = I_CTU_OPEN_VALID && O_CTU_OPEN_READY;
  assign w_close_fire      = I_CTU_CLOSE_VALID && O_CTU_CLOSE_READY;
  assign w_read_start_fire = O_READ_CTU_VALID && I_READ_CTU_READY;
  assign w_retire_fire     = I_READ_RETIRE_VALID && O_READ_RETIRE_READY;

  for (genvar g = 0; g < 2; g++) begin : GEN_SEAL_EVENT
    assign w_seal_event[g] = w_healthy && !w_abort_fire &&
                             r_write_owner_valid &&
                             (r_write_owner_bank == 1'(g)) &&
                             (r_current_state[g] == ST_BANK_DRAINING) &&
                             (r_reserved_count[g] == r_expected_count[g]) &&
                             (r_committed_count[g] == r_expected_count[g]) &&
                             I_WRITE_PATH_IDLE &&
                             !I_TU_COMMIT_FIRE;
  end

  // Register CTU context, TU counters, bank pointers, and error information.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_write_bank_sel    <= 1'b0;
      r_read_bank_sel     <= 1'b0;
      r_write_owner_valid <= 1'b0;
      r_write_owner_bank  <= 1'b0;
      r_read_owner_valid  <= 1'b0;
      r_read_owner_bank   <= 1'b0;
      r_error             <= 1'b0;
      r_error_code        <= 4'd0;
      O_CTU_ABORT_DONE    <= 1'b0;
      O_CTU_ABORT_BANK_ID <= 1'b0;
      O_CTU_ABORT_ID      <= '0;
      for (int i = 0; i < 2; i++) begin
        r_ctu_id[i]          <= '0;
        r_ctu_order[i]       <= '0;
        r_reserved_count[i]  <= '0;
        r_committed_count[i] <= '0;
        r_expected_count[i]  <= '0;
      end
    end else if (I_GLOBAL_FLUSH) begin
      r_write_bank_sel    <= 1'b0;
      r_read_bank_sel     <= 1'b0;
      r_write_owner_valid <= 1'b0;
      r_write_owner_bank  <= 1'b0;
      r_read_owner_valid  <= 1'b0;
      r_read_owner_bank   <= 1'b0;
      r_error             <= 1'b0;
      r_error_code        <= 4'd0;
      O_CTU_ABORT_DONE    <= 1'b0;
      O_CTU_ABORT_BANK_ID <= 1'b0;
      O_CTU_ABORT_ID      <= '0;
      for (int i = 0; i < 2; i++) begin
        r_ctu_id[i]          <= '0;
        r_ctu_order[i]       <= '0;
        r_reserved_count[i]  <= '0;
        r_committed_count[i] <= '0;
        r_expected_count[i]  <= '0;
      end
    end else begin
      O_CTU_ABORT_DONE <= w_abort_fire;
      if (w_abort_fire) begin
        // Abort wins over normal ownership updates on this clock edge.
        // Another bank's in-flight RAM traffic remains undisturbed.
        O_CTU_ABORT_BANK_ID             <= w_abort_bank;
        O_CTU_ABORT_ID                  <= r_ctu_id[w_abort_bank];
        r_reserved_count[w_abort_bank]  <= '0;
        r_committed_count[w_abort_bank] <= '0;
        r_expected_count[w_abort_bank]  <= '0;
        r_ctu_id[w_abort_bank]          <= '0;
        r_ctu_order[w_abort_bank]       <= '0;
        if (r_write_owner_valid && (r_write_owner_bank == w_abort_bank))
          r_write_owner_valid <= 1'b0;
        if (r_read_owner_valid && (r_read_owner_bank == w_abort_bank))
          r_read_owner_valid <= 1'b0;
        // Reuse the canceled physical bank for the next CTU write.
        r_write_bank_sel <= w_abort_bank;
        // Select the surviving occupied CTU first. If no survivor is
        // live, reuse this bank for both the next write and next read.
        // Blindly toggling the read pointer would deadlock after
        // aborting the only CTU in the system.
        if (r_current_state[~w_abort_bank] != ST_BANK_FREE)
          r_read_bank_sel <= ~w_abort_bank;
        else
          r_read_bank_sel <= w_abort_bank;
      end else if (!r_error) begin
        if (w_protocol_error) begin
          r_error      <= 1'b1;
          r_error_code <= w_protocol_error_code;
        end
        if (!w_protocol_error || w_close_only_error) begin
          if (w_open_fire) begin
            r_write_owner_valid                 <= 1'b1;
            r_write_owner_bank                  <= r_write_bank_sel;
            r_write_bank_sel                    <= ~r_write_bank_sel;
            r_ctu_id[r_write_bank_sel]          <= I_CTU_ID;
            r_ctu_order[r_write_bank_sel]       <= I_CTU_ORDER;
            r_reserved_count[r_write_bank_sel]  <= '0;
            r_committed_count[r_write_bank_sel] <= '0;
            r_expected_count[r_write_bank_sel]  <= '0;
          end

          if (r_write_owner_valid) begin
            if (I_TU_RESERVE_FIRE)
              r_reserved_count[r_write_owner_bank] <=
                  r_reserved_count[r_write_owner_bank] + 1'b1;
            if (I_TU_COMMIT_FIRE)
              r_committed_count[r_write_owner_bank] <=
                  r_committed_count[r_write_owner_bank] + 1'b1;
            if (w_close_fire)
              r_expected_count[r_write_owner_bank] <= I_CTU_EXPECTED_TU_COUNT;
            if (w_seal_event[r_write_owner_bank])
              r_write_owner_valid <= 1'b0;
          end

          if (w_read_start_fire) begin
            r_read_owner_valid <= 1'b1;
            r_read_owner_bank  <= r_read_bank_sel;
          end
          if (w_retire_fire) begin
            r_read_owner_valid <= 1'b0;
            r_read_bank_sel    <= ~r_read_bank_sel;
          end
        end
      end
    end
  end
endmodule: TQ_COEFF_STORE_BANK_MANAGER
