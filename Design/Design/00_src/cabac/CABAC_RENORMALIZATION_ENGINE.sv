//-----------------------------------------------------------
// Description: This module exposes a transparent handshake
// around the combinational renormalization datapath.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_RENORMALIZATION_ENGINE
  import CABAC_PKG::*;
(
  input                                I_RENORM_REQ_VALID,
  output logic                         O_RENORM_REQ_READY,
  input        [PARA_RANGE_WD-1:0]     I_RENORM_REQ_RANGE,
  input        [PARA_LOW_WD-1:0]       I_RENORM_REQ_LOW,
  input        [PARA_BITS_LEFT_WD-1:0] I_RENORM_REQ_BITS_LEFT,
  input        [1:0]                   I_RENORM_REQ_MODE,
  input                                I_RENORM_REQ_TERMINAL,
  input                                I_RENORM_REQ_ERROR,
  output logic                         O_RENORM_RSP_VALID,
  input                                I_RENORM_RSP_READY,
  output logic [PARA_RANGE_WD-1:0]     O_RENORM_RSP_RANGE,
  output logic [PARA_LOW_WD-1:0]       O_RENORM_RSP_LOW,
  output logic [PARA_BITS_LEFT_WD-1:0] O_RENORM_RSP_BITS_LEFT,
  output logic [1:0]                   O_RENORM_RSP_MODE,
  output logic                         O_RENORM_RSP_TERMINAL,
  output logic                         O_RENORM_RSP_WRITEOUT,
  output logic                         O_RENORM_RSP_ERROR
);

  logic [PARA_RANGE_WD-1:0]     w_range;
  logic [PARA_LOW_WD-1:0]       w_low;
  logic [PARA_BITS_LEFT_WD-1:0] w_bits_left;
  logic [1:0]                   w_mode;
  logic                         w_terminal;
  logic                         w_writeout;
  logic                         w_error;

  CABAC_RENORMALIZATION_DATAPATH u_renormalization_datapath (
    .I_RANGE     (I_RENORM_REQ_RANGE),
    .I_LOW       (I_RENORM_REQ_LOW),
    .I_BITS_LEFT (I_RENORM_REQ_BITS_LEFT),
    .I_MODE      (I_RENORM_REQ_MODE),
    .I_TERMINAL  (I_RENORM_REQ_TERMINAL),
    .I_ERROR     (I_RENORM_REQ_ERROR),
    .O_RANGE     (w_range),
    .O_LOW       (w_low),
    .O_BITS_LEFT (w_bits_left),
    .O_MODE      (w_mode),
    .O_TERMINAL  (w_terminal),
    .O_WRITEOUT  (w_writeout),
    .O_ERROR     (w_error)
  );

  // The upstream response register holds the complete input during a stall.
  // The consumer must capture the result at the common transfer edge.
  assign O_RENORM_REQ_READY     = I_RENORM_RSP_READY;
  assign O_RENORM_RSP_VALID     = I_RENORM_REQ_VALID;
  assign O_RENORM_RSP_RANGE     = I_RENORM_REQ_VALID ? w_range : '0;
  assign O_RENORM_RSP_LOW       = I_RENORM_REQ_VALID ? w_low : '0;
  assign O_RENORM_RSP_BITS_LEFT = I_RENORM_REQ_VALID ? w_bits_left : '0;
  assign O_RENORM_RSP_MODE      = I_RENORM_REQ_VALID ? w_mode : MODE_INVALID;
  assign O_RENORM_RSP_TERMINAL  = I_RENORM_REQ_VALID && w_terminal;
  assign O_RENORM_RSP_WRITEOUT  = I_RENORM_REQ_VALID && w_writeout;
  assign O_RENORM_RSP_ERROR     = I_RENORM_REQ_VALID && w_error;
endmodule: CABAC_RENORMALIZATION_ENGINE
