`timescale 1ns/1ps
// Actual production hierarchy. No DDR transfer is acknowledged.
module TB_FPGA04C_IP_SMOKE;
  logic  I_CLK;
  logic  I_RESETN;
  logic  I_MEMORY_READY;
  logic [15:0] S_AXI_CTRL_AWADDR;
  logic [2:0] S_AXI_CTRL_AWPROT;
  logic  S_AXI_CTRL_AWVALID;
  logic  S_AXI_CTRL_AWREADY;
  logic [31:0] S_AXI_CTRL_WDATA;
  logic [3:0] S_AXI_CTRL_WSTRB;
  logic  S_AXI_CTRL_WVALID;
  logic  S_AXI_CTRL_WREADY;
  logic [1:0] S_AXI_CTRL_BRESP;
  logic  S_AXI_CTRL_BVALID;
  logic  S_AXI_CTRL_BREADY;
  logic [15:0] S_AXI_CTRL_ARADDR;
  logic [2:0] S_AXI_CTRL_ARPROT;
  logic  S_AXI_CTRL_ARVALID;
  logic  S_AXI_CTRL_ARREADY;
  logic [31:0] S_AXI_CTRL_RDATA;
  logic [1:0] S_AXI_CTRL_RRESP;
  logic  S_AXI_CTRL_RVALID;
  logic  S_AXI_CTRL_RREADY;
  logic  M_AXI_ORIGINAL_ARVALID;
  logic  M_AXI_ORIGINAL_ARLOCK;
  logic [3:0] M_AXI_ORIGINAL_ARCACHE;
  logic [2:0] M_AXI_ORIGINAL_ARPROT;
  logic [3:0] M_AXI_ORIGINAL_ARQOS;
  VVC_ENCODER_IP_TOP dut (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_MEMORY_READY(I_MEMORY_READY),
    .S_AXI_CTRL_AWADDR(S_AXI_CTRL_AWADDR),
    .S_AXI_CTRL_AWPROT(S_AXI_CTRL_AWPROT),
    .S_AXI_CTRL_AWVALID(S_AXI_CTRL_AWVALID),
    .S_AXI_CTRL_AWREADY(S_AXI_CTRL_AWREADY),
    .S_AXI_CTRL_WDATA(S_AXI_CTRL_WDATA),
    .S_AXI_CTRL_WSTRB(S_AXI_CTRL_WSTRB),
    .S_AXI_CTRL_WVALID(S_AXI_CTRL_WVALID),
    .S_AXI_CTRL_WREADY(S_AXI_CTRL_WREADY),
    .S_AXI_CTRL_BRESP(S_AXI_CTRL_BRESP),
    .S_AXI_CTRL_BVALID(S_AXI_CTRL_BVALID),
    .S_AXI_CTRL_BREADY(S_AXI_CTRL_BREADY),
    .S_AXI_CTRL_ARADDR(S_AXI_CTRL_ARADDR),
    .S_AXI_CTRL_ARPROT(S_AXI_CTRL_ARPROT),
    .S_AXI_CTRL_ARVALID(S_AXI_CTRL_ARVALID),
    .S_AXI_CTRL_ARREADY(S_AXI_CTRL_ARREADY),
    .S_AXI_CTRL_RDATA(S_AXI_CTRL_RDATA),
    .S_AXI_CTRL_RRESP(S_AXI_CTRL_RRESP),
    .S_AXI_CTRL_RVALID(S_AXI_CTRL_RVALID),
    .S_AXI_CTRL_RREADY(S_AXI_CTRL_RREADY),
    .M_AXI_REF_RECON_ARREADY('0),
    .M_AXI_REF_RECON_RVALID('0),
    .M_AXI_REF_RECON_RDATA('0),
    .M_AXI_REF_RECON_RID('0),
    .M_AXI_REF_RECON_RRESP('0),
    .M_AXI_REF_RECON_RLAST('0),
    .M_AXI_REF_RECON_AWREADY('0),
    .M_AXI_REF_RECON_WREADY('0),
    .M_AXI_REF_RECON_BVALID('0),
    .M_AXI_REF_RECON_BID('0),
    .M_AXI_REF_RECON_BRESP('0),
    .M_AXI_ORIGINAL_ARREADY('0),
    .M_AXI_ORIGINAL_RID('0),
    .M_AXI_ORIGINAL_RDATA('0),
    .M_AXI_ORIGINAL_RRESP('0),
    .M_AXI_ORIGINAL_RLAST('0),
    .M_AXI_ORIGINAL_RVALID('0),
    .M_AXI_REF_RECON_ARVALID(),
    .M_AXI_REF_RECON_ARADDR(),
    .M_AXI_REF_RECON_ARID(),
    .M_AXI_REF_RECON_ARLEN(),
    .M_AXI_REF_RECON_ARSIZE(),
    .M_AXI_REF_RECON_ARBURST(),
    .M_AXI_REF_RECON_ARLOCK(),
    .M_AXI_REF_RECON_ARCACHE(),
    .M_AXI_REF_RECON_ARPROT(),
    .M_AXI_REF_RECON_ARQOS(),
    .M_AXI_REF_RECON_RREADY(),
    .M_AXI_REF_RECON_AWVALID(),
    .M_AXI_REF_RECON_AWADDR(),
    .M_AXI_REF_RECON_AWID(),
    .M_AXI_REF_RECON_AWLEN(),
    .M_AXI_REF_RECON_AWSIZE(),
    .M_AXI_REF_RECON_AWBURST(),
    .M_AXI_REF_RECON_AWLOCK(),
    .M_AXI_REF_RECON_AWCACHE(),
    .M_AXI_REF_RECON_AWPROT(),
    .M_AXI_REF_RECON_AWQOS(),
    .M_AXI_REF_RECON_WVALID(),
    .M_AXI_REF_RECON_WDATA(),
    .M_AXI_REF_RECON_WSTRB(),
    .M_AXI_REF_RECON_WLAST(),
    .M_AXI_REF_RECON_BREADY(),
    .M_AXI_ORIGINAL_ARID(),
    .M_AXI_ORIGINAL_ARADDR(),
    .M_AXI_ORIGINAL_ARLEN(),
    .M_AXI_ORIGINAL_ARSIZE(),
    .M_AXI_ORIGINAL_ARBURST(),
    .M_AXI_ORIGINAL_ARVALID(M_AXI_ORIGINAL_ARVALID),
    .M_AXI_ORIGINAL_RREADY(),
    .M_AXI_BITSTREAM_AWVALID(),
    .M_AXI_BITSTREAM_AWREADY('0),
    .M_AXI_BITSTREAM_AWADDR(),
    .M_AXI_BITSTREAM_AWLEN(),
    .M_AXI_BITSTREAM_AWSIZE(),
    .M_AXI_BITSTREAM_AWBURST(),
    .M_AXI_BITSTREAM_AWID(),
    .M_AXI_BITSTREAM_AWLOCK(),
    .M_AXI_BITSTREAM_AWCACHE(),
    .M_AXI_BITSTREAM_AWPROT(),
    .M_AXI_BITSTREAM_AWQOS(),
    .M_AXI_BITSTREAM_WVALID(),
    .M_AXI_BITSTREAM_WREADY('0),
    .M_AXI_BITSTREAM_WDATA(),
    .M_AXI_BITSTREAM_WSTRB(),
    .M_AXI_BITSTREAM_WLAST(),
    .M_AXI_BITSTREAM_BVALID('0),
    .M_AXI_BITSTREAM_BREADY(),
    .M_AXI_BITSTREAM_BRESP('0),
    .M_AXI_BITSTREAM_BID('0),
    .M_AXI_ORIGINAL_ARLOCK(M_AXI_ORIGINAL_ARLOCK),
    .M_AXI_ORIGINAL_ARCACHE(M_AXI_ORIGINAL_ARCACHE),
    .M_AXI_ORIGINAL_ARPROT(M_AXI_ORIGINAL_ARPROT),
    .M_AXI_ORIGINAL_ARQOS(M_AXI_ORIGINAL_ARQOS)
  );
  localparam logic [1:0] OKAY=2'b00, SLVERR=2'b10;
  logic [31:0] status_value, error_value;
  integer cycles;
  initial I_CLK=0;
  always #5 I_CLK=~I_CLK;
  task automatic tick;
    @(posedge I_CLK); #1;
  endtask
  task automatic write_word(input logic [15:0] a,input logic [31:0] v,
                            input logic [1:0] expected);
    S_AXI_CTRL_AWADDR=a; S_AXI_CTRL_AWVALID=1;
    S_AXI_CTRL_WDATA=v; S_AXI_CTRL_WSTRB=4'hf; S_AXI_CTRL_WVALID=1;
    @(posedge I_CLK);
    if (!(S_AXI_CTRL_AWREADY && S_AXI_CTRL_WREADY))
      $fatal(1,"smoke write channels");
    #1; S_AXI_CTRL_AWVALID=0; S_AXI_CTRL_WVALID=0;
    while (!S_AXI_CTRL_BVALID) tick();
    if (S_AXI_CTRL_BRESP !== expected) $fatal(1,"smoke BRESP addr=%h",a);
    S_AXI_CTRL_BREADY=1; tick(); S_AXI_CTRL_BREADY=0;
  endtask
  task automatic read_word(input logic [15:0] a,output logic [31:0] v);
    S_AXI_CTRL_ARADDR=a; S_AXI_CTRL_ARVALID=1;
    @(posedge I_CLK);
    if (!S_AXI_CTRL_ARREADY) $fatal(1,"smoke AR");
    #1; S_AXI_CTRL_ARVALID=0;
    if (!(S_AXI_CTRL_RVALID && S_AXI_CTRL_RRESP==OKAY)) $fatal(1,"smoke R");
    v=S_AXI_CTRL_RDATA;
    S_AXI_CTRL_RREADY=1; tick(); S_AXI_CTRL_RREADY=0;
  endtask
  initial begin
    I_RESETN=0; I_MEMORY_READY=0;
    S_AXI_CTRL_AWADDR=0; S_AXI_CTRL_AWVALID=0; S_AXI_CTRL_AWPROT=0;
    S_AXI_CTRL_WDATA=0; S_AXI_CTRL_WSTRB=0; S_AXI_CTRL_WVALID=0;
    S_AXI_CTRL_BREADY=0;
    S_AXI_CTRL_ARADDR=0; S_AXI_CTRL_ARVALID=0; S_AXI_CTRL_ARPROT=0;
    S_AXI_CTRL_RREADY=0;
    repeat(5) tick(); I_RESETN=1; repeat(5) tick();
    read_word(16'h0000,status_value);
    if (status_value!==32'h00010000) $fatal(1,"ABI version");
    write_word(16'h0004,1,SLVERR);
    I_MEMORY_READY=1;
    cycles=0; status_value=0;
    while (!status_value[0] && cycles<20000) begin
      read_word(16'h0008,status_value);
      cycles=cycles+1;
      if (status_value[3]) $fatal(1,"startup core fault");
    end
    if (!status_value[0]) $fatal(1,"actual core never ready");
    if ({M_AXI_ORIGINAL_ARLOCK,M_AXI_ORIGINAL_ARCACHE,M_AXI_ORIGINAL_ARPROT,
         M_AXI_ORIGINAL_ARQOS} !== 12'd0) $fatal(1,"original sideband tie");
    write_word(16'h0010,1,OKAY);
    write_word(16'h0004,1,SLVERR);
    write_word(16'h0010,0,OKAY);
    write_word(16'h0014,1,OKAY);
    write_word(16'h0004,1,OKAY);
    cycles=0;
    while (!M_AXI_ORIGINAL_ARVALID && cycles<50000) begin
      tick(); cycles=cycles+1;
    end
    if (!M_AXI_ORIGINAL_ARVALID) $fatal(1,"actual original AXI request missing");
    read_word(16'h0008,status_value);
    if (!status_value[1] || status_value[2] || status_value[3])
      $fatal(1,"actual core lifecycle mismatch");
    // No master READY is ever asserted in this fixture. Do not reset locally.
    write_word(16'h0004,4,OKAY);
    repeat(15) tick();
    read_word(16'h0008,status_value);
    read_word(16'h000c,error_value);
    if (!status_value[3] || status_value[2] || status_value[0] ||
        error_value[15:8]!==8'd2 || error_value[3:0]!==4'd1)
      $fatal(1,"actual core abort propagation status=%h error=%h",status_value,error_value);
    $display("FPGA04C_IP_SMOKE_PASS original_request_seen=1 status=%h error=%h",status_value,error_value);
    $finish;
  end
  initial begin
    #2000000; $fatal(1,"FPGA04C actual core smoke watchdog");
  end
endmodule: TB_FPGA04C_IP_SMOKE
