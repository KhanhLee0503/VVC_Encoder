//-----------------------------------------------------------
// Description: Two independent CTU coefficient RAM banks.
// Each bank is a simple dual-port, single-clock RAM with a
// synchronous 64-bit write port and a synchronous 64-bit read
// port. Writes do not require a byte/coeff mask. No RAM data
// bits are reset; only response-valid and guard status reset.
// Both banks support concurrent access when selected banks
// differ. An illegal same-bank read/write collision accepts
// the valid write, suppresses the read, and reports an error.
// Address and collision protection is local to this wrapper;
// CTU ownership and TU bounds remain external responsibilities.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TQ_COEFF_STORE_RAM #(
  parameter PARA_COEFF_WD  = 16,
  parameter PARA_RAM_DEPTH = 6144,
  parameter PARA_ADDR_WD   = 13
)(
  input                              I_CLK,
  input                              I_RESETN,
  input                              I_GLOBAL_FLUSH,

  // One logical full-word write port.
  input                              I_WR_EN,
  input                              I_WR_BANK_ID,
  input        [PARA_ADDR_WD-1:0]    I_WR_ADDR,
  input        [4*PARA_COEFF_WD-1:0] I_WR_DATA,
  output logic                       O_WR_ACCEPT,
  output logic                       O_WR_ADDR_ERROR,

  // One logical synchronous read port, no downstream READY.
  // The external Read Controller must reserve response space
  // before it issues a request to prevent lost responses.
  input                              I_RD_EN,
  input                              I_RD_BANK_ID,
  input        [PARA_ADDR_WD-1:0]    I_RD_ADDR,
  output logic [4*PARA_COEFF_WD-1:0] O_RD_DATA,
  output logic                       O_RD_DATA_VALID,
  output logic                       O_RD_BANK_ID,
  output logic                       O_RD_ADDR_ERROR,
  output logic                       O_RD_COLLISION_ERROR
);

  localparam PARA_WORD_WD = 4 * PARA_COEFF_WD;
  localparam logic [PARA_ADDR_WD:0] PARA_DEPTH_BOUND =
      (PARA_ADDR_WD+1)'(PARA_RAM_DEPTH);

  logic [PARA_WORD_WD-1:0] r_read_word [0:1];
  logic                    r_read_bank_id;
  logic                    w_wr_addr_valid;
  logic                    w_rd_addr_valid;
  logic                    w_same_bank_collision;
  logic                    w_wr_fire;
  logic                    w_rd_fire;
  logic                    w_ctrl_active;

  // The full-width comparison is essential: a 13-bit address
  // can represent 8192 locations, but only 6144 are allocated.
  assign w_wr_addr_valid       = ({1'b0, I_WR_ADDR} < PARA_DEPTH_BOUND);
  assign w_rd_addr_valid       = ({1'b0, I_RD_ADDR} < PARA_DEPTH_BOUND);
  assign w_ctrl_active         = I_RESETN && !I_GLOBAL_FLUSH;

  // A same-bank collision is rejected on the read port. This
  // removes undefined FPGA BRAM read-during-write semantics.
  // The write is still performed, so the write source never
  // silently loses a valid and correctly addressed word.
  assign w_same_bank_collision = I_WR_EN && I_RD_EN &&
                                  (I_WR_BANK_ID == I_RD_BANK_ID) &&
                                  w_wr_addr_valid && w_rd_addr_valid;
  assign w_wr_fire             = w_ctrl_active && I_WR_EN && w_wr_addr_valid;
  assign w_rd_fire             = w_ctrl_active && I_RD_EN && w_rd_addr_valid &&
                                 !w_same_bank_collision;

  // Synthesis: separate arrays prevent unintended extra bank
  // ports. Each bank has exactly one synchronous full-word
  // write process and one synchronous registered read process.
  // Neither array nor the read-data registers have a reset.
  for (genvar g = 0; g < 2; g++) begin : GEN_COEFF_BANK
    (* ram_style = "block" *)
    logic [PARA_WORD_WD-1:0] r_coeff_ram [0:PARA_RAM_DEPTH-1];

    always_ff @(posedge I_CLK) begin
      if (w_wr_fire && (I_WR_BANK_ID == 1'(g)))
        r_coeff_ram[I_WR_ADDR] <= I_WR_DATA;
    end

    always_ff @(posedge I_CLK) begin
      if (w_rd_fire && (I_RD_BANK_ID == 1'(g)))
        r_read_word[g] <= r_coeff_ram[I_RD_ADDR];
    end
  end

  // A read request and its bank tag are captured on the same
  // rising edge. Select the registered bank output, never the
  // live I_RD_BANK_ID (which may change on the next request).
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_read_bank_id       <= 1'b0;
      O_RD_DATA_VALID      <= 1'b0;
      O_WR_ACCEPT          <= 1'b0;
      O_WR_ADDR_ERROR      <= 1'b0;
      O_RD_ADDR_ERROR      <= 1'b0;
      O_RD_COLLISION_ERROR <= 1'b0;
    end else if (I_GLOBAL_FLUSH) begin
      r_read_bank_id       <= 1'b0;
      O_RD_DATA_VALID      <= 1'b0;
      O_WR_ACCEPT          <= 1'b0;
      O_WR_ADDR_ERROR      <= 1'b0;
      O_RD_ADDR_ERROR      <= 1'b0;
      O_RD_COLLISION_ERROR <= 1'b0;
    end else begin
      O_WR_ACCEPT          <= w_wr_fire;
      O_RD_DATA_VALID      <= w_rd_fire;
      O_WR_ADDR_ERROR      <= I_WR_EN && !w_wr_addr_valid;
      O_RD_ADDR_ERROR      <= I_RD_EN && !w_rd_addr_valid;
      O_RD_COLLISION_ERROR <= w_same_bank_collision;
      if (w_rd_fire)
        r_read_bank_id <= I_RD_BANK_ID;
    end
  end

  always_comb begin
    O_RD_DATA    = r_read_word[r_read_bank_id];
    O_RD_BANK_ID = r_read_bank_id;
  end
endmodule: TQ_COEFF_STORE_RAM
