//-----------------------------------------------------------
// Description: Fixed FHD sequence supervisor; one picture in flight.
// Output descriptor is private until encoder/DPB completion.
// All cross-subsystem abort feedback is registered.
//-----------------------------------------------------------
`timescale 1ns/1ps

module VVC_SYSTEM_CONTROLLER #(
  parameter logic [63:0] PARA_SLOT0_BASE    = 64'h04000000,
  parameter logic [63:0] PARA_SLOT1_BASE    = 64'h08000000,
  parameter logic [31:0] PARA_SLOT_CAPACITY = 32'h04000000
)(
  input               I_CLK, I_RESETN,
  input               I_ABORT,
  input               I_PICTURE_START_VALID,
  output logic        O_PICTURE_START_READY,
  input        [15:0] I_PICTURE_ID,
  input               I_PICTURE_IS_I,
  output logic        O_CFG_VALID,
  input               I_CFG_READY,
  output logic        O_AU_VALID,
  input               I_AU_READY,
  output logic [15:0] O_ACTIVE_ID,
  output logic        O_ACTIVE_IS_I,
  output logic        O_ENCODER_START_VALID,
  input               I_ENCODER_START_READY,
  output logic        O_CABAC_SLICE_START,
  input               I_ENCODER_DONE_VALID,
  input        [15:0] I_ENCODER_DONE_ID,
  output logic        O_ENCODER_DONE_READY,
  input               I_REFERENCE_VALID,
  input        [15:0] I_REFERENCE_ID,
  output logic        O_COMMIT_PERMIT,
  input               I_OUT_DESC_VALID,
  output logic        O_OUT_DESC_READY,
  input        [63:0] I_OUT_DESC_BASE,
  input        [31:0] I_OUT_DESC_BYTE_COUNT, I_OUT_DESC_NAL_COUNT,
  input        [15:0] I_OUT_DESC_PICTURE_ID,
  input               I_OUT_DESC_SLOT,
  output logic        O_DESC_VALID,
  input               I_DESC_READY,
  output logic [63:0] O_DESC_BASE,
  output logic [31:0] O_DESC_BYTE_COUNT, O_DESC_NAL_COUNT,
  output logic [15:0] O_DESC_PICTURE_ID,
  output logic        O_DESC_SLOT,
  input               I_RELEASE_VALID, I_RELEASE_SLOT,
  output logic        O_RELEASE_READY,
  output logic        O_OUT_RELEASE_VALID,
  input               I_OUT_RELEASE_READY,
  output logic [1:0]  O_OWNED_SLOTS,
  input               I_ENCODER_ERROR, I_OUTPUT_ERROR,
  output logic        O_SUBSYSTEM_ABORT,
  output logic        O_ERROR,
  output logic [3:0]  O_ERROR_CODE,
  output logic        O_BUSY,
  output logic [3:0]  O_STATE
);

  typedef enum logic [3:0] {
    ST_CONFIG, ST_IDLE, ST_ARM_OUTPUT, ST_START_ENCODER,
    ST_RUN, ST_WAIT_ENCODER_DONE, ST_PUBLISH, ST_ERROR
  } state_t;
  state_t r_current_state;
  logic [15:0] r_next_id, r_active_id;
  logic        r_first, r_active_is_i, r_exhausted;
  logic [1:0]  r_owned;
  logic [63:0] r_base;
  logic [31:0] r_bytes, r_nals;
  logic        r_slot;
  logic [3:0]  r_error_code, w_fault_code;
  logic        w_live, w_safe, w_cmd_ok, w_desc_ok, w_done_ok;
  // The selected slot cannot already belong to the host.
  assign w_desc_ok             = (I_OUT_DESC_PICTURE_ID == r_active_id) &&
                                 (I_OUT_DESC_BASE == (I_OUT_DESC_SLOT ? PARA_SLOT1_BASE : PARA_SLOT0_BASE)) &&
                                 (I_OUT_DESC_BYTE_COUNT != 0) &&
                                 (I_OUT_DESC_BYTE_COUNT <= PARA_SLOT_CAPACITY) &&
                                 (I_OUT_DESC_NAL_COUNT == (r_active_is_i ? 32'd3 : 32'd1)) &&
                                 !r_owned[I_OUT_DESC_SLOT];
  assign w_done_ok             = (I_ENCODER_DONE_ID == r_active_id) &&
                                 I_REFERENCE_VALID && (I_REFERENCE_ID == r_active_id);
  assign w_cmd_ok              = !r_exhausted && (I_PICTURE_ID == r_next_id) &&
                                 (I_PICTURE_IS_I == r_first);
  assign w_live                = I_RESETN && !I_ABORT && (r_current_state != ST_ERROR);
  assign w_safe                = w_live && !I_ENCODER_ERROR && !I_OUTPUT_ERROR;
  assign O_STATE               = r_current_state;
  assign O_ERROR               = (r_current_state == ST_ERROR);
  assign O_ERROR_CODE          = r_error_code;
  assign O_SUBSYSTEM_ABORT     = O_ERROR;
  assign O_BUSY                = (r_current_state != ST_IDLE);
  assign O_CFG_VALID           = w_live && (r_current_state == ST_CONFIG);
  assign O_PICTURE_START_READY = w_safe && (r_current_state == ST_IDLE) &&
                                I_AU_READY && !r_exhausted;
  assign O_ACTIVE_ID           = r_active_id;
  assign O_ACTIVE_IS_I         = r_active_is_i;
  assign O_AU_VALID            = w_live && (r_current_state == ST_ARM_OUTPUT);
  assign O_ENCODER_START_VALID = w_live && (r_current_state == ST_START_ENCODER);
  assign O_CABAC_SLICE_START   = O_ENCODER_START_VALID && I_ENCODER_START_READY;
  assign O_OUT_DESC_READY      = w_safe && (r_current_state == ST_RUN) && w_desc_ok;
  // Guard does not depend combinationally on encoder error (which can
  // depend on the guarded handshake). Encoder's own fault gates remain.
  assign O_COMMIT_PERMIT       = w_live && !I_OUTPUT_ERROR &&
                                 (r_current_state == ST_WAIT_ENCODER_DONE);
  assign O_ENCODER_DONE_READY  = w_safe && (r_current_state == ST_WAIT_ENCODER_DONE) && w_done_ok;
  assign O_DESC_VALID          = w_safe && (r_current_state == ST_PUBLISH);
  assign O_DESC_BASE           = r_base;
  assign O_DESC_BYTE_COUNT     = r_bytes;
  assign O_DESC_NAL_COUNT      = r_nals;
  assign O_DESC_PICTURE_ID     = r_active_id;
  assign O_DESC_SLOT           = r_slot;
  assign O_OWNED_SLOTS         = r_owned;
  // Private slot cannot be released before the public descriptor handshake.
  assign O_OUT_RELEASE_VALID   = w_safe && I_RELEASE_VALID && r_owned[I_RELEASE_SLOT];
  assign O_RELEASE_READY       = w_safe && r_owned[I_RELEASE_SLOT] && I_OUT_RELEASE_READY;

  always_comb begin
    w_fault_code = 4'd0;
    if (I_ABORT) w_fault_code = 4'd1;
    else if (I_ENCODER_ERROR) w_fault_code = 4'd2;
    else if (I_OUTPUT_ERROR) w_fault_code = 4'd3;
    else if (O_PICTURE_START_READY && I_PICTURE_START_VALID && !w_cmd_ok)
      w_fault_code = 4'd4;
    else if (I_OUT_DESC_VALID && ((r_current_state != ST_RUN) || !w_desc_ok))
      w_fault_code = 4'd5;
    else if (I_ENCODER_DONE_VALID && ((r_current_state != ST_WAIT_ENCODER_DONE) || !w_done_ok))
      w_fault_code = 4'd6;
  end

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_current_state <= ST_CONFIG;
      r_next_id       <= 0;
      r_active_id     <= 0;
      r_first         <= 1;
      r_active_is_i   <= 0;
      r_exhausted     <= 0;
      r_owned         <= 0;
      r_error_code    <= 0;
      r_base          <= 0;
      r_bytes         <= 0;
      r_nals          <= 0;
      r_slot          <= 0;
    end else if (r_current_state != ST_ERROR) begin
      if (w_fault_code != 0) begin
        r_current_state <= ST_ERROR;
        r_error_code    <= w_fault_code;
      end else begin
        if (I_RELEASE_VALID && O_RELEASE_READY) r_owned[I_RELEASE_SLOT] <= 0;
        unique case (r_current_state)
          ST_CONFIG: if (O_CFG_VALID && I_CFG_READY) r_current_state <= ST_IDLE;
          ST_IDLE: if (O_PICTURE_START_READY && I_PICTURE_START_VALID) begin
            r_active_id     <= I_PICTURE_ID;
            r_active_is_i   <= I_PICTURE_IS_I;
            r_current_state <= ST_ARM_OUTPUT;
          end
          ST_ARM_OUTPUT: if (O_AU_VALID && I_AU_READY) r_current_state <= ST_START_ENCODER;
          ST_START_ENCODER: if (O_CABAC_SLICE_START) r_current_state <= ST_RUN;
          ST_RUN: if (I_OUT_DESC_VALID && O_OUT_DESC_READY) begin
            r_base          <= I_OUT_DESC_BASE;
            r_bytes         <= I_OUT_DESC_BYTE_COUNT;
            r_nals          <= I_OUT_DESC_NAL_COUNT;
            r_slot          <= I_OUT_DESC_SLOT;
            r_current_state <= ST_WAIT_ENCODER_DONE;
          end
          ST_WAIT_ENCODER_DONE: if (I_ENCODER_DONE_VALID && O_ENCODER_DONE_READY)
            r_current_state <= ST_PUBLISH;
          ST_PUBLISH: if (O_DESC_VALID && I_DESC_READY) begin
            r_owned[r_slot] <= 1;
            r_first         <= 0;
            r_next_id       <= r_next_id + 16'd1;
            if (r_next_id == 16'hffff) r_exhausted <= 1;
            r_current_state <= ST_IDLE;
          end
          default: begin r_current_state <= ST_ERROR; r_error_code <= 4'd15; end
        endcase
      end
    end
  end
endmodule: VVC_SYSTEM_CONTROLLER
