// AXI4-Lite front end: independently capture AW/W; retire each pair exactly once.
// Register-bank request is synchronous, with combinational response for that request.
`timescale 1ns/1ps
module VVC_AXI_LITE_SLAVE (
  input                 I_CLK,
  input                 I_RESETN,
  input        [15:0]   I_AWADDR,
  input        [2:0]    I_AWPROT,
  input                 I_AWVALID,
  output logic          O_AWREADY,
  input        [31:0]   I_WDATA,
  input        [3:0]    I_WSTRB,
  input                 I_WVALID,
  output logic          O_WREADY,
  output logic [1:0]    O_BRESP,
  output logic          O_BVALID,
  input                 I_BREADY,
  input        [15:0]   I_ARADDR,
  input        [2:0]    I_ARPROT,
  input                 I_ARVALID,
  output logic          O_ARREADY,
  output logic [31:0]   O_RDATA,
  output logic [1:0]    O_RRESP,
  output logic          O_RVALID,
  input                 I_RREADY,
  output logic          O_WR_VALID,
  output logic [15:0]   O_WR_ADDR,
  output logic [31:0]   O_WR_DATA,
  output logic [3:0]    O_WR_STRB,
  input                 I_WR_ERROR,
  output logic [15:0]   O_RD_ADDR,
  input        [31:0]   I_RD_DATA,
  input                 I_RD_ERROR
);
  localparam logic [1:0] PARA_OKAY = 2'b00;
  localparam logic [1:0] PARA_SLVERR = 2'b10;

  logic r_aw_pending, r_w_pending;
  logic [15:0] r_awaddr;
  logic [31:0] r_wdata;
  logic [3:0] r_wstrb;
  logic r_bvalid, r_rvalid;
  logic [1:0] r_bresp, r_rresp;
  logic [31:0] r_rdata;

  // PROT is deliberately ignored; no access-security claim.
  assign O_AWREADY = I_RESETN && !r_aw_pending && !r_bvalid;
  assign O_WREADY  = I_RESETN && !r_w_pending && !r_bvalid;
  assign O_BVALID  = r_bvalid;
  assign O_BRESP   = r_bresp;
  assign O_WR_VALID = I_RESETN && r_aw_pending && r_w_pending && !r_bvalid;
  assign O_WR_ADDR = r_awaddr;
  assign O_WR_DATA = r_wdata;
  assign O_WR_STRB = r_wstrb;
  assign O_ARREADY = I_RESETN && !r_rvalid;
  assign O_RD_ADDR = I_ARADDR;
  assign O_RVALID  = r_rvalid;
  assign O_RRESP   = r_rresp;
  assign O_RDATA   = r_rdata;

  // SOP: this is occupancy/response storage, not a shared-channel FSM.
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_aw_pending <= 1'b0;
      r_w_pending  <= 1'b0;
      r_awaddr     <= '0;
      r_wdata      <= '0;
      r_wstrb      <= '0;
      r_bvalid     <= 1'b0;
      r_bresp      <= PARA_OKAY;
    end else begin
      if (I_AWVALID && O_AWREADY) begin
        r_aw_pending <= 1'b1;
        r_awaddr     <= I_AWADDR;
      end
      if (I_WVALID && O_WREADY) begin
        r_w_pending <= 1'b1;
        r_wdata     <= I_WDATA;
        r_wstrb     <= I_WSTRB;
      end
      if (O_WR_VALID) begin
        r_aw_pending <= 1'b0;
        r_w_pending  <= 1'b0;
        r_bvalid     <= 1'b1;
        r_bresp      <= I_WR_ERROR ? PARA_SLVERR : PARA_OKAY;
      end else if (r_bvalid && I_BREADY) begin
        r_bvalid <= 1'b0;
      end
    end
  end

  // Read samples the register at AR acceptance, then holds response under stall.
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_rvalid <= 1'b0;
      r_rresp  <= PARA_OKAY;
      r_rdata  <= '0;
    end else if (I_ARVALID && O_ARREADY) begin
      r_rvalid <= 1'b1;
      r_rresp  <= I_RD_ERROR ? PARA_SLVERR : PARA_OKAY;
      r_rdata  <= I_RD_ERROR ? 32'd0 : I_RD_DATA;
    end else if (r_rvalid && I_RREADY) begin
      r_rvalid <= 1'b0;
    end
  end
endmodule: VVC_AXI_LITE_SLAVE
