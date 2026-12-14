//-----------------------------------------------------------
// Description: Manage two fixed planar 16-bit reference surfaces.
// Publish only after DBF picture completion and all old reads have drained.
//-----------------------------------------------------------
`timescale 1ns/1ps
module REFERENCE_PICTURE_MANAGER #(
  parameter logic [31:0] PARA_BASE0 = 32'h00000000,
  parameter logic [31:0] PARA_BASE1 = 32'h00800000
)(
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_PICTURE_VALID,
  output logic                   O_PICTURE_READY,
  input          [15:0]          I_PICTURE_ID,
  input                          I_PICTURE_IS_I,
  output logic                   O_DBF_PICTURE_VALID,
  input                          I_DBF_PICTURE_READY,
  input                          I_DBF_DONE_VALID,
  output logic                   O_DBF_DONE_READY,
  output logic                   O_DBF_RELEASE_VALID,
  input                          I_DBF_RELEASE_READY,
  input                          I_READS_IDLE,
  input                          I_WRITES_IDLE,
  input                          I_ALL_CTUS_DONE,
  input                          I_ERROR,
  output logic                   O_PICTURE_DONE_VALID,
  input                          I_PICTURE_DONE_READY,
  output logic                   O_ACTIVE,
  output logic                   O_ACTIVE_IS_I,
  output logic   [15:0]          O_ACTIVE_ID,
  output logic   [31:0]          O_WRITE_BASE,
  output logic                   O_REF_VALID,
  output logic   [15:0]          O_REF_ID,
  output logic   [31:0]          O_REF_BASE_Y, O_REF_BASE_CB, O_REF_BASE_CR,
  output logic                   O_ERROR
);
  typedef enum logic [1:0] {ST_IDLE, ST_ACTIVE, ST_RELEASE, ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic r_ref_bank, r_write_bank, r_ref_valid, r_is_i;
  logic [15:0] r_ref_id, r_id;
  logic w_layout_ok, w_start_ok, w_done_ok;
  assign w_layout_ok = PARA_BASE0[11:0] == 0 && PARA_BASE1[11:0] == 0 &&
    PARA_BASE0 <= 32'hffa0fe00 && PARA_BASE1 <= 32'hffa0fe00 &&
    (({1'b0, PARA_BASE0} + 33'd6226432 <= {1'b0, PARA_BASE1}) ||
     ({1'b0, PARA_BASE1} + 33'd6226432 <= {1'b0, PARA_BASE0}));
  assign w_start_ok = w_layout_ok && I_READS_IDLE && I_WRITES_IDLE && (I_PICTURE_IS_I || r_ref_valid);
  assign w_done_ok = I_ALL_CTUS_DONE && I_READS_IDLE && I_WRITES_IDLE;
  assign O_ACTIVE = r_current_state == ST_ACTIVE;
  assign O_ACTIVE_IS_I = r_is_i;
  assign O_ACTIVE_ID = r_id;
  assign O_WRITE_BASE = r_write_bank ? PARA_BASE1 : PARA_BASE0;
  assign O_REF_VALID = r_ref_valid && r_current_state != ST_ERROR;
  assign O_REF_ID = r_ref_id;
  assign O_REF_BASE_Y = r_ref_bank ? PARA_BASE1 : PARA_BASE0;
  assign O_REF_BASE_CB = O_REF_BASE_Y + 32'd4149248;
  assign O_REF_BASE_CR = O_REF_BASE_Y + 32'd5189632;
  assign O_ERROR = r_current_state == ST_ERROR;
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  always_comb begin
    w_next_state = r_current_state;
    if (I_ERROR || !w_layout_ok) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (I_PICTURE_VALID && O_PICTURE_READY) w_next_state = ST_ACTIVE;
        ST_ACTIVE: if (O_PICTURE_DONE_VALID && I_PICTURE_DONE_READY) w_next_state = ST_RELEASE;
        ST_RELEASE: if (I_DBF_RELEASE_READY) w_next_state = ST_IDLE;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  always_comb begin
    O_PICTURE_READY = 1'b0;
    O_DBF_PICTURE_VALID = 1'b0;
    O_DBF_DONE_READY = 1'b0;
    O_PICTURE_DONE_VALID = 1'b0;
    O_DBF_RELEASE_VALID = 1'b0;
    if (I_RESETN && !I_ERROR) begin
      unique casez (r_current_state)
        ST_IDLE: begin
          O_PICTURE_READY = w_start_ok && I_DBF_PICTURE_READY;
          O_DBF_PICTURE_VALID = w_start_ok && I_PICTURE_VALID;
        end
        ST_ACTIVE: begin
          O_PICTURE_DONE_VALID = I_DBF_DONE_VALID && w_done_ok;
          O_DBF_DONE_READY = I_PICTURE_DONE_READY && w_done_ok;
        end
        ST_RELEASE: O_DBF_RELEASE_VALID = 1'b1;
        default: begin end
      endcase
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_ref_valid <= 1'b0;
      r_ref_bank <= 1'b0;
      r_write_bank <= 1'b0;
      r_ref_id <= '0;
      r_id <= '0;
      r_is_i <= 1'b1;
    end else if (!I_ERROR) begin
      if (I_PICTURE_VALID && O_PICTURE_READY) begin
        r_id <= I_PICTURE_ID;
        r_is_i <= I_PICTURE_IS_I;
        r_write_bank <= r_ref_valid ? !r_ref_bank : 1'b0;
      end
      if (O_PICTURE_DONE_VALID && I_PICTURE_DONE_READY) begin
        r_ref_valid <= 1'b1;
        r_ref_bank <= r_write_bank;
        r_ref_id <= r_id;
      end
    end
  end
endmodule: REFERENCE_PICTURE_MANAGER
