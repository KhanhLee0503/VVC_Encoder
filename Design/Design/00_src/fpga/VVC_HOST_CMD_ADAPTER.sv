// Host command queue, descriptor mailbox and reset-only fault containment.
// No local AXI reset, no direct control of the three production AXI masters.
`timescale 1ns/1ps
module VVC_HOST_CMD_ADAPTER (
  input                 I_CLK,
  input                 I_RESETN,
  input                 I_MEMORY_READY,
  input        [15:0]   I_CONFIG_ID,
  input                 I_CONFIG_IS_I,
  input                 I_CONFIG_RELEASE_SLOT,
  input                 I_CMD_START,
  input                 I_CMD_RELEASE,
  input                 I_CMD_ABORT,
  output logic          O_CFG_WRITABLE,
  output logic          O_RELEASE_CFG_WRITABLE,
  output logic          O_START_ALLOWED,
  output logic          O_RELEASE_ALLOWED,
  output logic          O_ABORT_ALLOWED,
  output logic [15:0]   O_STATUS,
  output logic [15:0]   O_ERROR_CODE,
  output logic [63:0]   O_DESC_BASE,
  output logic [31:0]   O_DESC_BYTES,
  output logic [31:0]   O_DESC_NALS,
  output logic [15:0]   O_DESC_ID,
  output logic          O_DESC_SLOT,
  output logic [31:0]   O_REFERENCE_BASE,
  output logic [31:0]   O_PICTURE_CYCLES,
  output logic [8:0]    O_COMPLETED_CTUS,
  output logic [9:0]    O_SUBSYSTEM_ERRORS,
  output logic          O_CORE_ABORT,
  output logic          O_CORE_START_VALID,
  input                 I_CORE_START_READY,
  output logic [15:0]   O_CORE_PICTURE_ID,
  output logic          O_CORE_PICTURE_IS_I,
  input                 I_CORE_DESC_VALID,
  output logic          O_CORE_DESC_READY,
  input        [63:0]   I_CORE_DESC_BASE,
  input        [31:0]   I_CORE_DESC_BYTES,
  input        [31:0]   I_CORE_DESC_NALS,
  input        [15:0]   I_CORE_DESC_ID,
  input                 I_CORE_DESC_SLOT,
  output logic          O_CORE_RELEASE_VALID,
  output logic          O_CORE_RELEASE_SLOT,
  input                 I_CORE_RELEASE_READY,
  input        [1:0]    I_CORE_OWNED_SLOTS,
  input                 I_CORE_ERROR,
  input        [3:0]    I_CORE_ERROR_CODE,
  input                 I_CORE_BUSY,
  input        [3:0]    I_CORE_STATE,
  input                 I_CORE_REF_VALID,
  input        [31:0]   I_CORE_REFERENCE_BASE,
  input        [31:0]   I_CORE_PICTURE_CYCLES,
  input        [8:0]    I_CORE_COMPLETED_CTUS,
  input                 I_CORE_BUFFER_FULL,
  input                 I_CORE_OUTPUT_QUIESCENT,
  input        [9:0]    I_CORE_SUBSYSTEM_ERRORS
);
  localparam logic [63:0] PARA_SLOT0_BASE = 64'h04000000;
  localparam logic [63:0] PARA_SLOT1_BASE = 64'h08000000;
  localparam logic [31:0] PARA_SLOT_CAPACITY = 32'h04000000;
  localparam logic [7:0] PARA_FATAL_NONE = 8'd0;
  localparam logic [7:0] PARA_FATAL_CORE = 8'd1;
  localparam logic [7:0] PARA_FATAL_ABORT = 8'd2;
  localparam logic [7:0] PARA_FATAL_MEM = 8'd3;
  localparam logic [7:0] PARA_FATAL_INVARIANT = 8'd4;

  typedef enum logic [2:0] {
    ST_IDLE, ST_START_PENDING, ST_INFLIGHT,
    ST_MAILBOX, ST_RELEASE_PENDING, ST_FATAL
  } state_t;
  state_t r_current_state, w_next_state;
  logic r_seen_memory_ready, r_first, r_exhausted;
  logic [15:0] r_expected_id, r_active_id;
  logic r_active_is_i, r_release_slot;
  logic [7:0] r_fatal_reason, w_fatal_reason;
  logic r_mailbox_valid;
  logic [63:0] r_desc_base;
  logic [31:0] r_desc_bytes, r_desc_nals, r_reference_base, r_cycles;
  logic [15:0] r_desc_id;
  logic [8:0] r_ctus;
  logic r_desc_slot;
  logic [9:0] r_subsystem_errors;
  logic w_mem_loss, w_desc_good, w_invariant, w_live, w_baseline_live;
  logic w_start_fire, w_desc_fire, w_release_fire;

  assign w_mem_loss = r_seen_memory_ready && !I_MEMORY_READY;
  assign w_baseline_live = I_RESETN && (r_fatal_reason == PARA_FATAL_NONE) &&
                           !w_mem_loss && !I_CORE_ERROR;
  // Redundant boundary guard: the production supervisor remains authoritative.
  // Core sets public ownership only on the same edge as descriptor acceptance.
  assign w_desc_good = (I_CORE_DESC_ID == r_active_id) &&
                       (I_CORE_DESC_BASE == (I_CORE_DESC_SLOT ? PARA_SLOT1_BASE : PARA_SLOT0_BASE)) &&
                       (I_CORE_DESC_BYTES != 32'd0) &&
                       (I_CORE_DESC_BYTES <= PARA_SLOT_CAPACITY) &&
                       (I_CORE_DESC_NALS == (r_active_is_i ? 32'd3 : 32'd1)) &&
                       (I_CORE_OWNED_SLOTS == 2'b00) && I_CORE_REF_VALID;
  assign w_invariant =
      (I_CORE_DESC_VALID &&
       ((r_current_state != ST_INFLIGHT) || r_mailbox_valid || !w_desc_good)) ||
      (((r_current_state == ST_MAILBOX) || (r_current_state == ST_RELEASE_PENDING)) &&
       (!r_mailbox_valid || (I_CORE_OWNED_SLOTS != (r_desc_slot ? 2'b10 : 2'b01)))) ||
      (((r_current_state == ST_IDLE) || (r_current_state == ST_START_PENDING) ||
        (r_current_state == ST_INFLIGHT)) && (r_mailbox_valid || (I_CORE_OWNED_SLOTS != 2'b00))) ||
      ((r_current_state != ST_IDLE) && (r_current_state != ST_START_PENDING) &&
       (r_current_state != ST_INFLIGHT) && (r_current_state != ST_MAILBOX) &&
       (r_current_state != ST_RELEASE_PENDING) && (r_current_state != ST_FATAL));
  assign w_live = w_baseline_live && !w_invariant;

  assign O_CFG_WRITABLE = w_live && (r_current_state == ST_IDLE) && !r_mailbox_valid;
  assign O_RELEASE_CFG_WRITABLE = w_live && (r_current_state == ST_MAILBOX) && r_mailbox_valid;
  assign O_START_ALLOWED = O_STATUS[0] && (I_CONFIG_ID == r_expected_id) &&
                           (I_CONFIG_IS_I == r_first);
  assign O_RELEASE_ALLOWED = O_RELEASE_CFG_WRITABLE && I_MEMORY_READY &&
                             (I_CONFIG_RELEASE_SLOT == r_desc_slot) &&
                             I_CORE_OWNED_SLOTS[I_CONFIG_RELEASE_SLOT];
  // A valid public descriptor handshake wins a same-edge Host ABORT.
  // ABORT legality does not depend on the command-generated abort signal.
  assign O_ABORT_ALLOWED = w_baseline_live &&
                           ((r_current_state == ST_START_PENDING) ||
                            (r_current_state == ST_INFLIGHT)) && !w_desc_fire;

  assign O_CORE_ABORT = (r_fatal_reason != PARA_FATAL_NONE);
  assign O_CORE_START_VALID = w_live && I_MEMORY_READY &&
                              (r_current_state == ST_START_PENDING) && !I_CMD_ABORT;
  assign O_CORE_PICTURE_ID = r_active_id;
  assign O_CORE_PICTURE_IS_I = r_active_is_i;
  assign O_CORE_DESC_READY = w_live && I_MEMORY_READY && !r_mailbox_valid &&
                             (r_current_state == ST_INFLIGHT);
  assign O_CORE_RELEASE_VALID = w_live && I_MEMORY_READY &&
                                (r_current_state == ST_RELEASE_PENDING);
  assign O_CORE_RELEASE_SLOT = r_release_slot;
  assign w_start_fire = O_CORE_START_VALID && I_CORE_START_READY;
  assign w_desc_fire = O_CORE_DESC_READY && I_CORE_DESC_VALID;
  assign w_release_fire = O_CORE_RELEASE_VALID && I_CORE_RELEASE_READY;

  // First cause is registered, never a combinational cross-subsystem abort loop.
  always_comb begin
    w_fatal_reason = PARA_FATAL_NONE;
    if (w_mem_loss) w_fatal_reason = PARA_FATAL_MEM;
    else if (I_CORE_ERROR) w_fatal_reason = PARA_FATAL_CORE;
    else if (I_CMD_ABORT && O_ABORT_ALLOWED) w_fatal_reason = PARA_FATAL_ABORT;
    else if (w_invariant) w_fatal_reason = PARA_FATAL_INVARIANT;
  end

  always_comb begin
    w_next_state = r_current_state;
    if (w_fatal_reason != PARA_FATAL_NONE) w_next_state = ST_FATAL;
    else begin
      case (r_current_state)
        ST_IDLE: if (I_CMD_START && O_START_ALLOWED) w_next_state = ST_START_PENDING;
        ST_START_PENDING: if (w_start_fire) w_next_state = ST_INFLIGHT;
        ST_INFLIGHT: if (w_desc_fire) w_next_state = ST_MAILBOX;
        ST_MAILBOX: if (I_CMD_RELEASE && O_RELEASE_ALLOWED) w_next_state = ST_RELEASE_PENDING;
        ST_RELEASE_PENDING: if (w_release_fire) w_next_state = ST_IDLE;
        ST_FATAL: w_next_state = ST_FATAL;
        default: w_next_state = ST_FATAL;
      endcase
    end
  end

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_seen_memory_ready <= 1'b0;
      r_first             <= 1'b1;
      r_exhausted         <= 1'b0;
      r_expected_id       <= '0;
      r_active_id         <= '0;
      r_active_is_i       <= 1'b0;
      r_release_slot      <= 1'b0;
      r_fatal_reason      <= PARA_FATAL_NONE;
      r_mailbox_valid     <= 1'b0;
      r_desc_base         <= '0;
      r_desc_bytes        <= '0;
      r_desc_nals         <= '0;
      r_desc_id           <= '0;
      r_desc_slot         <= 1'b0;
      r_reference_base    <= '0;
      r_cycles            <= '0;
      r_ctus              <= '0;
      r_subsystem_errors  <= '0;
    end else begin
      if (I_MEMORY_READY) r_seen_memory_ready <= 1'b1;
      r_subsystem_errors <= r_subsystem_errors | I_CORE_SUBSYSTEM_ERRORS;
      if (r_fatal_reason == PARA_FATAL_NONE) begin
        if (w_fatal_reason != PARA_FATAL_NONE) begin
          r_fatal_reason <= w_fatal_reason;
        end else begin
          if (I_CMD_START && O_START_ALLOWED) begin
            r_active_id   <= I_CONFIG_ID;
            r_active_is_i <= I_CONFIG_IS_I;
          end
          if (w_desc_fire) begin
            r_mailbox_valid  <= 1'b1;
            r_desc_base      <= I_CORE_DESC_BASE;
            r_desc_bytes     <= I_CORE_DESC_BYTES;
            r_desc_nals      <= I_CORE_DESC_NALS;
            r_desc_id        <= I_CORE_DESC_ID;
            r_desc_slot      <= I_CORE_DESC_SLOT;
            r_reference_base <= I_CORE_REFERENCE_BASE;
            r_cycles         <= I_CORE_PICTURE_CYCLES;
            r_ctus           <= I_CORE_COMPLETED_CTUS;
            r_first          <= 1'b0;
            if (r_expected_id == 16'hffff) r_exhausted <= 1'b1;
            else r_expected_id <= r_expected_id + 16'd1;
          end
          if (I_CMD_RELEASE && O_RELEASE_ALLOWED)
            r_release_slot <= I_CONFIG_RELEASE_SLOT;
          if (w_release_fire) r_mailbox_valid <= 1'b0;
        end
      end
    end
  end

  always_comb begin
    O_STATUS = 16'd0;
    O_STATUS[0] = O_CFG_WRITABLE && I_MEMORY_READY && I_CORE_START_READY &&
                  !r_exhausted && (I_CORE_OWNED_SLOTS == 2'b00);
    O_STATUS[1] = (r_current_state == ST_START_PENDING) ||
                  (r_current_state == ST_INFLIGHT) || (r_current_state == ST_RELEASE_PENDING);
    O_STATUS[2] = r_mailbox_valid;
    O_STATUS[3] = (r_fatal_reason != PARA_FATAL_NONE) || I_CORE_ERROR;
    O_STATUS[4] = I_MEMORY_READY;
    O_STATUS[5] = (r_current_state == ST_START_PENDING);
    O_STATUS[6] = (r_current_state == ST_RELEASE_PENDING);
    O_STATUS[7] = I_CORE_REF_VALID;
    O_STATUS[11:8] = I_CORE_STATE;
    O_STATUS[12] = I_CORE_BUSY;
    O_STATUS[13] = I_CORE_BUFFER_FULL;
    O_STATUS[14] = I_CORE_OUTPUT_QUIESCENT;
    O_STATUS[15] = r_exhausted;
  end
  assign O_ERROR_CODE = {r_fatal_reason, 4'd0, I_CORE_ERROR_CODE};
  assign O_DESC_BASE  = r_mailbox_valid ? r_desc_base : 64'd0;
  assign O_DESC_BYTES = r_mailbox_valid ? r_desc_bytes : 32'd0;
  assign O_DESC_NALS  = r_mailbox_valid ? r_desc_nals : 32'd0;
  assign O_DESC_ID    = r_mailbox_valid ? r_desc_id : 16'd0;
  assign O_DESC_SLOT  = r_mailbox_valid ? r_desc_slot : 1'b0;
  assign O_REFERENCE_BASE = r_mailbox_valid ? r_reference_base : 32'd0;
  assign O_PICTURE_CYCLES = r_mailbox_valid ? r_cycles :
                            ((r_current_state == ST_INFLIGHT) ? I_CORE_PICTURE_CYCLES : 32'd0);
  assign O_COMPLETED_CTUS = r_mailbox_valid ? r_ctus :
                            ((r_current_state == ST_INFLIGHT) ? I_CORE_COMPLETED_CTUS : 9'd0);
  assign O_SUBSYSTEM_ERRORS = r_subsystem_errors;
endmodule: VVC_HOST_CMD_ADAPTER
