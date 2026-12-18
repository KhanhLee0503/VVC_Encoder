//-----------------------------------------------------------
// Description: Exclusive descriptor ownership and retirement accounting.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_DESCRIPTOR_ARBITER (
  input                     I_CLK,
  input                     I_RESETN,
  input                     I_ABORT,
  input                     I_CLEAR,
  input        [2:0]        I_OWNER,
  input        [4:0]        I_VALID,
  input        [4:0][223:0] I_DESC,
  output logic [4:0]        O_READY,
  output logic [4:0]        O_DONE,
  output logic              O_DESC_VALID,
  input                     I_DESC_READY,
  output logic [223:0]      O_DESC,
  input                     I_DESC_DONE,
  output logic              O_OUTSTANDING,
  output logic [31:0]       O_ORDINAL,
  output logic              O_ERROR
);

  logic         r_pending, r_error;
  logic [2:0]   r_owner;
  logic [223:0] r_desc, w_selected;
  logic [31:0]  r_ordinal;
  logic         w_valid, w_accept, w_retire, w_fault;
  logic [4:0]   w_selected_mask;

  always_comb begin
    w_selected      = '0;
    w_selected_mask = '0;
    w_valid         = 1'b0;
    if (I_OWNER < 3'd5) begin
      w_selected               = I_DESC[I_OWNER];
      w_selected_mask[I_OWNER] = 1'b1;
      w_valid                  = I_VALID[I_OWNER];
    end
  end

  assign w_fault       = (|(I_VALID & ~w_selected_mask)) ||
                  (I_DESC_DONE && !r_pending) ||
                  (r_pending && (I_OWNER != r_owner)) ||
                  (!r_pending && w_valid &&
                          ((w_selected[210:179] != r_ordinal) || (&r_ordinal)));
  assign O_ERROR       = r_error;
  assign O_ORDINAL     = r_ordinal;
  assign O_OUTSTANDING = r_pending;
  assign O_DESC        = r_pending ? r_desc : w_selected;
  assign w_accept      = O_DESC_VALID && I_DESC_READY;
  assign w_retire      = r_pending && I_DESC_DONE && (I_OWNER == r_owner) && !r_error && !I_ABORT && !I_CLEAR;

  always_comb begin
    O_READY      = '0;
    O_DESC_VALID = 1'b0;
    if (I_RESETN && !I_ABORT && !I_CLEAR && !r_error && !w_fault) begin
      if (!r_pending && (I_OWNER < 3'd5)) begin
        O_DESC_VALID     = w_valid;
        O_READY[I_OWNER] = I_DESC_READY;
      end
    end
  end

  always_comb begin
    O_DONE = '0;
    if (I_RESETN && w_retire) O_DONE[r_owner] = 1'b1;
  end

  // Capture context sideband on acceptance and retain it until retirement.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_pending <= 1'b0;
      r_error   <= 1'b0;
      r_owner   <= 3'd7;
      r_desc    <= '0;
      r_ordinal <= '0;
    end
    else if (I_ABORT || I_CLEAR) begin
      r_pending <= 1'b0;
      r_error   <= 1'b0;
      r_owner   <= 3'd7;
      r_ordinal <= '0;
    end
    else if (w_fault)
      r_error <= 1'b1;
    else if (!r_error) begin
      if (w_accept) begin
        r_pending <= 1'b1;
        r_owner   <= I_OWNER;
        r_desc    <= w_selected;
      end
      else if (w_retire) begin
        r_pending <= 1'b0;
        r_ordinal <= r_ordinal + 32'd1;
      end
    end
  end
endmodule: CABAC_DESCRIPTOR_ARBITER
