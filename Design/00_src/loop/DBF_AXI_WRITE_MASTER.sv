//-----------------------------------------------------------
// Description: Single-outstanding AXI4 write adapter for 64-bit pixel rows.
// The 256-bit bus uses aligned full-width beats with eight byte strobes.
// Independent AW/W handshakes; durable response follows B, never W alone.
//-----------------------------------------------------------
`timescale 1ns/1ps
module DBF_AXI_WRITE_MASTER (
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_ROW_VALID,
  output logic                   O_ROW_READY,
  input          [31:0]          I_ROW_ADDR,
  input          [63:0]          I_ROW_DATA,
  output logic                   O_RSP_VALID,
  input                          I_RSP_READY,
  output logic                   O_RSP_OK,
  output logic                   O_AXI_AWVALID,
  input                          I_AXI_AWREADY,
  output logic   [31:0]          O_AXI_AWADDR,
  output logic   [3:0]           O_AXI_AWID,
  output logic   [7:0]           O_AXI_AWLEN,
  output logic   [2:0]           O_AXI_AWSIZE,
  output logic   [1:0]           O_AXI_AWBURST,
  output logic                   O_AXI_AWLOCK,
  output logic   [3:0]           O_AXI_AWCACHE,
  output logic   [2:0]           O_AXI_AWPROT,
  output logic   [3:0]           O_AXI_AWQOS,
  output logic                   O_AXI_WVALID,
  input                          I_AXI_WREADY,
  output logic   [255:0]         O_AXI_WDATA,
  output logic   [31:0]          O_AXI_WSTRB,
  output logic                   O_AXI_WLAST,
  input                          I_AXI_BVALID,
  output logic                   O_AXI_BREADY,
  input          [3:0]           I_AXI_BID,
  input          [1:0]           I_AXI_BRESP,
  output logic                   O_IDLE,
  output logic                   O_ERROR
);
  typedef enum logic [2:0] {ST_IDLE, ST_SEND, ST_B, ST_RSP, ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic [31:0] r_addr;
  logic [63:0] r_data;
  logic r_aw_sent, r_w_sent, r_ok;
  assign O_AXI_AWADDR = {r_addr[31:5], 5'd0};
  assign O_AXI_AWID = 4'd0;
  assign O_AXI_AWLEN = 8'd0;
  assign O_AXI_AWSIZE = 3'd5;
  assign O_AXI_AWBURST = 2'b01;
  assign O_AXI_AWLOCK = 1'b0;
  assign O_AXI_AWCACHE = 4'b0011;
  assign O_AXI_AWPROT = 3'd0;
  assign O_AXI_AWQOS = 4'd0;
  assign O_AXI_WLAST = 1'b1;
  always_comb begin
    O_AXI_WDATA = '0;
    O_AXI_WSTRB = '0;
    O_AXI_WDATA[64 * int'(r_addr[4:3])+:64] = r_data;
    O_AXI_WSTRB[8 * int'(r_addr[4:3])+:8] = 8'hff;
  end
  assign O_IDLE = r_current_state == ST_IDLE;
  assign O_ERROR = r_current_state == ST_ERROR;
  assign O_RSP_OK = r_ok;
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (I_AXI_BVALID) w_next_state = ST_ERROR;
        else if (I_ROW_VALID && O_ROW_READY) w_next_state = (I_ROW_ADDR[2:0] == 0) ? ST_SEND : ST_RSP;
      end
      ST_SEND: if ((r_aw_sent || (O_AXI_AWVALID && I_AXI_AWREADY)) &&
                   (r_w_sent || (O_AXI_WVALID && I_AXI_WREADY))) w_next_state = ST_B;
      ST_B: if (I_AXI_BVALID) w_next_state = ST_RSP;
      ST_RSP: if (I_RSP_READY) w_next_state = r_ok ? ST_IDLE : ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
  end
  always_comb begin
    O_ROW_READY = 1'b0;
    O_AXI_AWVALID = 1'b0;
    O_AXI_WVALID = 1'b0;
    O_AXI_BREADY = 1'b0;
    O_RSP_VALID = 1'b0;
    if (I_RESETN) begin
      unique casez (r_current_state)
        ST_IDLE: O_ROW_READY = !I_AXI_BVALID;
        ST_SEND: begin O_AXI_AWVALID = !r_aw_sent; O_AXI_WVALID = !r_w_sent; end
        ST_B: O_AXI_BREADY = 1'b1;
        ST_RSP: O_RSP_VALID = 1'b1;
        default: begin end
      endcase
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_addr <= '0;
      r_data <= '0;
      r_aw_sent <= 1'b0;
      r_w_sent <= 1'b0;
      r_ok <= 1'b0;
    end else begin
      if (I_ROW_VALID && O_ROW_READY) begin
        r_addr <= I_ROW_ADDR;
        r_data <= I_ROW_DATA;
        r_aw_sent <= 1'b0;
        r_w_sent <= 1'b0;
        r_ok <= I_ROW_ADDR[2:0] == 0;
      end
      if (O_AXI_AWVALID && I_AXI_AWREADY) r_aw_sent <= 1'b1;
      if (O_AXI_WVALID && I_AXI_WREADY) r_w_sent <= 1'b1;
      if (I_AXI_BVALID && O_AXI_BREADY) r_ok <= I_AXI_BID == 4'd0 && I_AXI_BRESP == 2'b00;
    end
  end
endmodule: DBF_AXI_WRITE_MASTER
