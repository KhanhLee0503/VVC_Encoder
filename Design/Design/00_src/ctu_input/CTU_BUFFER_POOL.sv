//-----------------------------------------------------------
// Description: Four logical CTU slots in three 4096 x 128 SDP banks.
//              G0/G1 each hold two Y planes; G2 holds all chroma planes.
//              One read and one write per clock, no added read stage.
//-----------------------------------------------------------
`timescale 1ns / 1ps

module CTU_BUFFER_POOL
  #(
    parameter int PARA_NUM_BUFFERS = 4,
    parameter int PARA_BUF_ID_W    = 2,
    parameter int PARA_Y_DEPTH     = 2048,
    parameter int PARA_C_DEPTH     = 512,
    parameter int PARA_ADDR_WD     = 16,
    parameter int PARA_DATA_WD     = 128,
    parameter int PARA_STRB_WD     = PARA_DATA_WD / 8,
    // Compile-time fallback for the full hierarchy; explicit parameter overrides it.
`ifdef VVC_CTU_INPUT_BRAM
    parameter PARA_MEMORY_PRIMITIVE = "block")
`else
    parameter PARA_MEMORY_PRIMITIVE = "ultra")
`endif
  (
    input                              I_CLK,
    input                              I_RST_N,

    // Buffer write port from CTU_FETCH_ENGINE
    input                              I_BUF_WR_VALID,
    input        [PARA_BUF_ID_W - 1:0] I_BUF_WR_BUFFER_ID,
    input        [1:0]                 I_BUF_WR_PLANE,
    input        [PARA_ADDR_WD - 1:0]  I_BUF_WR_ADDR,
    input        [PARA_DATA_WD - 1:0]  I_BUF_WR_DATA,
    input        [PARA_STRB_WD - 1:0]  I_BUF_WR_STRB,

    // Buffer read port to downstream blocks
    input                              I_RD_VALID,
    input        [PARA_BUF_ID_W - 1:0] I_RD_BUFFER_ID,
    input        [1:0]                 I_RD_PLANE,
    input        [PARA_ADDR_WD - 1:0]  I_RD_ADDR,
    output logic [PARA_DATA_WD - 1:0]  O_RD_DATA,
    output logic                       O_RD_DATA_VALID
  );

  localparam logic [1:0] PARA_BANK_NONE = 2'd3;
  localparam logic [1:0] PARA_PLANE_Y = 2'd0;
  localparam logic [1:0] PARA_PLANE_CB = 2'd1;
  localparam logic [1:0] PARA_PLANE_CR = 2'd2;

  // This is a fixed four-slot mapping, not a general resizing implementation.
  // Guard unsupported elaboration parameters rather than allowing aliasing.
  if ((PARA_NUM_BUFFERS != 4) || (PARA_BUF_ID_W != 2) ||
      (PARA_Y_DEPTH != 2048) || (PARA_C_DEPTH != 512) ||
      (PARA_ADDR_WD != 16) || (PARA_DATA_WD != 128) ||
      (PARA_STRB_WD != 16) ||
      ((PARA_MEMORY_PRIMITIVE != "ultra") && (PARA_MEMORY_PRIMITIVE != "block"))) begin : G_UNSUPPORTED
    initial $fatal(1, "CTU_BUFFER_POOL: unsupported geometry/backend");
  end

  logic [1:0]  w_wr_bank;
  logic [1:0]  w_rd_bank;
  logic [11:0] w_wr_addr;
  logic [11:0] w_rd_addr;
  logic        w_collision;
  logic        w_wr_enable;
  logic        w_rd_enable;
  logic [1:0]  r_rd_bank;
  logic [127:0] w_bank_data [0:2];

  // Validate the full address before taking low bits. The fourth plane is invalid.
  always_comb begin
    w_wr_bank = PARA_BANK_NONE;
    w_wr_addr = '0;
    if ((I_BUF_WR_PLANE == PARA_PLANE_Y) && (I_BUF_WR_ADDR < 16'd2048)) begin
      w_wr_bank = {1'b0, I_BUF_WR_BUFFER_ID[1]};
      w_wr_addr = {I_BUF_WR_BUFFER_ID[0], I_BUF_WR_ADDR[10:0]};
    end else if (((I_BUF_WR_PLANE == PARA_PLANE_CB) ||
                  (I_BUF_WR_PLANE == PARA_PLANE_CR)) && (I_BUF_WR_ADDR < 16'd512)) begin
      w_wr_bank = 2'd2;
      w_wr_addr = {I_BUF_WR_BUFFER_ID, (I_BUF_WR_PLANE == PARA_PLANE_CR), I_BUF_WR_ADDR[8:0]};
    end
  end

  always_comb begin
    w_rd_bank = PARA_BANK_NONE;
    w_rd_addr = '0;
    if ((I_RD_PLANE == PARA_PLANE_Y) && (I_RD_ADDR < 16'd2048)) begin
      w_rd_bank = {1'b0, I_RD_BUFFER_ID[1]};
      w_rd_addr = {I_RD_BUFFER_ID[0], I_RD_ADDR[10:0]};
    end else if (((I_RD_PLANE == PARA_PLANE_CB) ||
                  (I_RD_PLANE == PARA_PLANE_CR)) && (I_RD_ADDR < 16'd512)) begin
      w_rd_bank = 2'd2;
      w_rd_addr = {I_RD_BUFFER_ID, (I_RD_PLANE == PARA_PLANE_CR), I_RD_ADDR[8:0]};
    end
  end

  // Legal ownership prevents exact-address collisions. Same-bank accesses at
  // different addresses are normal. Suppress both sides of illegal collisions.
  // Full-word writes intentionally ignore I_BUF_WR_STRB, as in the old pool.
  assign w_collision = I_BUF_WR_VALID && I_RD_VALID &&
                       (w_wr_bank != PARA_BANK_NONE) && (w_wr_bank == w_rd_bank) &&
                       (w_wr_addr == w_rd_addr);
  assign w_wr_enable = I_RST_N && I_BUF_WR_VALID &&
                       (w_wr_bank != PARA_BANK_NONE) && !w_collision;
  assign w_rd_enable = I_RST_N && I_RD_VALID &&
                       (w_rd_bank != PARA_BANK_NONE) && !w_collision;

  for (genvar g = 0; g < 3; g++) begin : G_BANK
    localparam logic [1:0] PARA_BANK_ID = 2'(g);
    CTU_INPUT_SDP_RAM #(
      .PARA_MEMORY_PRIMITIVE (PARA_MEMORY_PRIMITIVE)
    ) U_RAM (
      .I_CLK     (I_CLK),
      .I_WR_EN   (w_wr_enable && (w_wr_bank == PARA_BANK_ID)),
      .I_WR_ADDR (w_wr_addr),
      .I_WR_DATA (I_BUF_WR_DATA),
      .I_RD_EN   (w_rd_enable && (w_rd_bank == PARA_BANK_ID)),
      .I_RD_ADDR (w_rd_addr),
      .O_RD_DATA (w_bank_data[g])
    );
  end

  // Only metadata resets. XPM data is valid after the request edge; the
  // registered bank tag selects that result without another output register.
  // A bubble holds the previous result. Invalid requests return valid + zero.
  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N) begin
      r_rd_bank       <= PARA_BANK_NONE;
      O_RD_DATA_VALID <= 1'b0;
    end else begin
      O_RD_DATA_VALID <= I_RD_VALID;
      if (I_RD_VALID)
        r_rd_bank <= w_rd_enable ? w_rd_bank : PARA_BANK_NONE;
    end
  end

  always_comb begin
    unique case (r_rd_bank)
      2'd0: O_RD_DATA = w_bank_data[0];
      2'd1: O_RD_DATA = w_bank_data[1];
      2'd2: O_RD_DATA = w_bank_data[2];
      default: O_RD_DATA = '0;
    endcase
  end

endmodule: CTU_BUFFER_POOL
