//-----------------------------------------------------------
// Description: Two-bank syntax metadata store. One synchronous read and
// one full-word write per memory; payload is never reset. An accepted read
// occupies a held response slot until consumed. The parent owns CTU maps.
//-----------------------------------------------------------
`timescale 1ns/1ps
module SYNTAX_METADATA_RAM (
  input                I_CLK,
  input                I_RESETN,
  input                I_FLUSH,
  input                I_WRITE_BANK,
  input                I_WRITE_ALLOWED,
  input                I_TOKEN_WR_VALID,
  input        [11:0]  I_TOKEN_WR_INDEX,
  input        [63:0]  I_TOKEN_WR_DATA,
  input                I_CU_WR_VALID,
  input        [7:0]   I_CU_WR_INDEX,
  input        [438:0] I_CU_WR_DATA,

  // Tag = {bank, CTU ID[15:0], order[15:0], epoch[7:0]}.
  input        [40:0]  I_READ_TAG,
  input                I_READ_ALLOWED,
  input        [11:0]  I_TOKEN_LIMIT,
  input                I_CU_PRESENT,
  input                I_CU_INTRA_PRESENT,
  input                I_TOKEN_REQ_VALID,
  output logic         O_TOKEN_REQ_READY,
  input        [11:0]  I_TOKEN_REQ_INDEX,
  output logic         O_TOKEN_RSP_VALID,
  input                I_TOKEN_RSP_READY,
  output logic [11:0]  O_TOKEN_RSP_INDEX,
  output logic [40:0]  O_TOKEN_RSP_TAG,
  output logic [63:0]  O_TOKEN_RSP_DATA,
  input                I_CU_REQ_VALID,
  output logic         O_CU_REQ_READY,
  input        [7:0]   I_CU_REQ_INDEX,
  output logic         O_CU_RSP_VALID,
  input                I_CU_RSP_READY,
  output logic [7:0]   O_CU_RSP_INDEX,
  output logic [40:0]  O_CU_RSP_TAG,
  output logic [438:0] O_CU_RSP_DATA,
  output logic         O_CU_RSP_INTRA_VALID,
  output logic         O_IDLE,
  output logic         O_ERROR
);
  localparam integer PARA_TOKEN_DEPTH = 2555;
  logic [63:0] r_token_word [0:1];
  logic r_token_valid, r_cu_valid, r_error;
  logic w_active, w_token_req, w_cu_req, w_fault;
  logic w_token_read, w_cu_read, w_token_write, w_cu_write;

  assign w_active = I_RESETN && !I_FLUSH && !r_error;
  // No bypass/replacement: the response slot must be empty at the request edge.
  assign O_TOKEN_REQ_READY = w_active && !r_token_valid;
  assign O_CU_REQ_READY    = w_active && !r_cu_valid;
  assign w_token_req = I_TOKEN_REQ_VALID && O_TOKEN_REQ_READY;
  assign w_cu_req    = I_CU_REQ_VALID && O_CU_REQ_READY;
  // Invalid accepted requests fail closed. No same-bank read/write even if
  // the two operations target different addresses or different payload types.
  assign w_fault = w_active &&
    (((I_TOKEN_WR_VALID || I_CU_WR_VALID) && !I_WRITE_ALLOWED) ||
     (I_TOKEN_WR_VALID && I_TOKEN_WR_INDEX >= 12'd2555) ||
     ((w_token_req || w_cu_req) && !I_READ_ALLOWED) ||
     (w_token_req && (I_TOKEN_REQ_INDEX >= 12'd2555 ||
                      I_TOKEN_REQ_INDEX >= I_TOKEN_LIMIT ||
                      I_TOKEN_LIMIT > 12'd2555)) ||
     (w_cu_req && !I_CU_PRESENT) ||
     ((I_TOKEN_WR_VALID || I_CU_WR_VALID) && (w_token_req || w_cu_req) &&
       I_WRITE_BANK == I_READ_TAG[40]));
  assign w_token_read  = w_token_req && !w_fault;
  assign w_cu_read     = w_cu_req && !w_fault;
  assign w_token_write = w_active && !w_fault && I_TOKEN_WR_VALID;
  assign w_cu_write    = w_active && !w_fault && I_CU_WR_VALID;

  // Physically separate token banks preserve the 2555-depth capacity without
  // rounding each logical bank to a 4096-address stride.
  for (genvar g = 0; g < 2; g++) begin : GEN_TOKEN_BANK
    (* ram_style = "block" *) logic [63:0] r_token_ram [0:PARA_TOKEN_DEPTH-1];
    always_ff @(posedge I_CLK) begin
      if (w_token_write && I_WRITE_BANK == 1'(g))
        r_token_ram[I_TOKEN_WR_INDEX] <= I_TOKEN_WR_DATA;
    end
    always_ff @(posedge I_CLK) begin
      if (w_token_read && I_READ_TAG[40] == 1'(g))
        r_token_word[g] <= r_token_ram[I_TOKEN_REQ_INDEX];
    end
  end

  // All four CU fields are committed together, with the bank as MSB.
  // A flat 512 x 439 SDP memory is deliberately used for width packing.
  (* ram_style = "block" *) logic [438:0] r_cu_ram [0:511];
  always_ff @(posedge I_CLK) begin
    if (w_cu_write)
      r_cu_ram[{I_WRITE_BANK,I_CU_WR_INDEX}] <= I_CU_WR_DATA;
  end
  always_ff @(posedge I_CLK) begin
    if (w_cu_read)
      O_CU_RSP_DATA <= r_cu_ram[{I_READ_TAG[40],I_CU_REQ_INDEX}];
  end

  // The bank in the held response tag, not the current read selector,
  // selects the registered token output. Payload is irrelevant when invalid.
  assign O_TOKEN_RSP_DATA = r_token_word[O_TOKEN_RSP_TAG[40]];
  assign O_TOKEN_RSP_VALID = w_active && r_token_valid;
  assign O_CU_RSP_VALID = w_active && r_cu_valid;
  assign O_IDLE = !r_token_valid && !r_cu_valid;
  assign O_ERROR = r_error;

  // Control-only reset/flush. Fault is sticky until external reset.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_token_valid <= 1'b0;
      r_cu_valid <= 1'b0;
      r_error <= 1'b0;
      O_TOKEN_RSP_INDEX <= '0;
      O_TOKEN_RSP_TAG <= '0;
      O_CU_RSP_INDEX <= '0;
      O_CU_RSP_TAG <= '0;
      O_CU_RSP_INTRA_VALID <= 1'b0;
    end else if (I_FLUSH || r_error || w_fault) begin
      r_token_valid <= 1'b0;
      r_cu_valid <= 1'b0;
      O_CU_RSP_INTRA_VALID <= 1'b0;
      if (w_fault) r_error <= 1'b1;
    end else begin
      if (w_token_read) begin
        r_token_valid <= 1'b1;
        O_TOKEN_RSP_INDEX <= I_TOKEN_REQ_INDEX;
        O_TOKEN_RSP_TAG <= I_READ_TAG;
      end else if (O_TOKEN_RSP_VALID && I_TOKEN_RSP_READY)
        r_token_valid <= 1'b0;
      if (w_cu_read) begin
        r_cu_valid <= 1'b1;
        O_CU_RSP_INDEX <= I_CU_REQ_INDEX;
        O_CU_RSP_TAG <= I_READ_TAG;
        O_CU_RSP_INTRA_VALID <= I_CU_INTRA_PRESENT;
      end else if (O_CU_RSP_VALID && I_CU_RSP_READY)
        r_cu_valid <= 1'b0;
    end
  end
endmodule: SYNTAX_METADATA_RAM
