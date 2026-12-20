`timescale 1ns/1ps
module TB_SYS01D_TOP_SMOKE;
  logic I_CLK;
  logic I_RESETN;
  logic I_ABORT;
  logic I_PICTURE_START_VALID;
  logic [15:0] I_PICTURE_ID;
  logic I_PICTURE_IS_I;
  logic I_DESC_READY;
  logic I_RELEASE_VALID;
  logic I_RELEASE_SLOT;
  logic I_AXI_ARREADY;
  logic I_AXI_RVALID;
  logic [255:0] I_AXI_RDATA;
  logic [3:0] I_AXI_RID;
  logic [1:0] I_AXI_RRESP;
  logic I_AXI_RLAST;
  logic I_AXI_AWREADY;
  logic I_AXI_WREADY;
  logic I_AXI_BVALID;
  logic [3:0] I_AXI_BID;
  logic [1:0] I_AXI_BRESP;
  logic I_ORIGINAL_AXI_ARREADY;
  logic [3:0] I_ORIGINAL_AXI_RID;
  logic [127:0] I_ORIGINAL_AXI_RDATA;
  logic [1:0] I_ORIGINAL_AXI_RRESP;
  logic I_ORIGINAL_AXI_RLAST;
  logic I_ORIGINAL_AXI_RVALID;
  logic I_BITSTREAM_AXI_AWREADY;
  logic I_BITSTREAM_AXI_WREADY;
  logic I_BITSTREAM_AXI_BVALID;
  logic [1:0] I_BITSTREAM_AXI_BRESP;
  logic I_BITSTREAM_AXI_BID;
  logic [3:0] O_STATE;
  logic O_ERROR;
  logic [3:0] O_ERROR_CODE;
  logic O_PICTURE_START_READY;
  logic O_CABAC_SLICE_START;
  logic O_COMMIT_PERMIT;
  logic O_DESC_VALID;
  logic O_ORIGINAL_AXI_ARVALID;
  logic [31:0] O_ORIGINAL_AXI_ARADDR;
  logic O_TRACE_NAL_ACCEPT;
  logic O_SUBSYSTEM_ABORT;
  logic O_OUTPUT_QUIESCENT;

  initial I_CLK=0;
  always #5 I_CLK=~I_CLK;
  VVC_ENCODER_SYSTEM_TOP  dut (
    .I_CLK                            (I_CLK),
    .I_RESETN                         (I_RESETN),
    .I_ABORT                          (I_ABORT),
    .I_PICTURE_START_VALID            (I_PICTURE_START_VALID),
    .I_PICTURE_ID                     (I_PICTURE_ID),
    .I_PICTURE_IS_I                   (I_PICTURE_IS_I),
    .I_DESC_READY                     (I_DESC_READY),
    .I_RELEASE_VALID                  (I_RELEASE_VALID),
    .I_RELEASE_SLOT                   (I_RELEASE_SLOT),
    .I_AXI_ARREADY                    (I_AXI_ARREADY),
    .I_AXI_RVALID                     (I_AXI_RVALID),
    .I_AXI_RDATA                      (I_AXI_RDATA),
    .I_AXI_RID                        (I_AXI_RID),
    .I_AXI_RRESP                      (I_AXI_RRESP),
    .I_AXI_RLAST                      (I_AXI_RLAST),
    .I_AXI_AWREADY                    (I_AXI_AWREADY),
    .I_AXI_WREADY                     (I_AXI_WREADY),
    .I_AXI_BVALID                     (I_AXI_BVALID),
    .I_AXI_BID                        (I_AXI_BID),
    .I_AXI_BRESP                      (I_AXI_BRESP),
    .I_ORIGINAL_AXI_ARREADY           (I_ORIGINAL_AXI_ARREADY),
    .I_ORIGINAL_AXI_RID               (I_ORIGINAL_AXI_RID),
    .I_ORIGINAL_AXI_RDATA             (I_ORIGINAL_AXI_RDATA),
    .I_ORIGINAL_AXI_RRESP             (I_ORIGINAL_AXI_RRESP),
    .I_ORIGINAL_AXI_RLAST             (I_ORIGINAL_AXI_RLAST),
    .I_ORIGINAL_AXI_RVALID            (I_ORIGINAL_AXI_RVALID),
    .I_BITSTREAM_AXI_AWREADY          (I_BITSTREAM_AXI_AWREADY),
    .I_BITSTREAM_AXI_WREADY           (I_BITSTREAM_AXI_WREADY),
    .I_BITSTREAM_AXI_BVALID           (I_BITSTREAM_AXI_BVALID),
    .I_BITSTREAM_AXI_BRESP            (I_BITSTREAM_AXI_BRESP),
    .I_BITSTREAM_AXI_BID              (I_BITSTREAM_AXI_BID),
    .O_STATE                          (O_STATE),
    .O_ERROR                          (O_ERROR),
    .O_ERROR_CODE                     (O_ERROR_CODE),
    .O_PICTURE_START_READY            (O_PICTURE_START_READY),
    .O_CABAC_SLICE_START              (O_CABAC_SLICE_START),
    .O_COMMIT_PERMIT                  (O_COMMIT_PERMIT),
    .O_DESC_VALID                     (O_DESC_VALID),
    .O_ORIGINAL_AXI_ARVALID           (O_ORIGINAL_AXI_ARVALID),
    .O_ORIGINAL_AXI_ARADDR            (O_ORIGINAL_AXI_ARADDR),
    .O_TRACE_NAL_ACCEPT               (O_TRACE_NAL_ACCEPT),
    .O_SUBSYSTEM_ABORT                (O_SUBSYSTEM_ABORT),
    .O_OUTPUT_QUIESCENT               (O_OUTPUT_QUIESCENT)
  );

  int starts, nal_bytes, ar_seen;
  task automatic tick;
    @(posedge I_CLK);
    if (I_RESETN) begin
      if (O_CABAC_SLICE_START) starts++;
      if (O_TRACE_NAL_ACCEPT) nal_bytes++;
      if (O_ORIGINAL_AXI_ARVALID) ar_seen++;
    end
    #1;
  endtask
  initial begin
    I_RESETN='0;
    I_ABORT='0;
    I_PICTURE_START_VALID='0;
    I_PICTURE_ID='0;
    I_PICTURE_IS_I='0;
    I_DESC_READY='0;
    I_RELEASE_VALID='0;
    I_RELEASE_SLOT='0;
    I_AXI_ARREADY='0;
    I_AXI_RVALID='0;
    I_AXI_RDATA='0;
    I_AXI_RID='0;
    I_AXI_RRESP='0;
    I_AXI_RLAST='0;
    I_AXI_AWREADY='0;
    I_AXI_WREADY='0;
    I_AXI_BVALID='0;
    I_AXI_BID='0;
    I_AXI_BRESP='0;
    I_ORIGINAL_AXI_ARREADY='0;
    I_ORIGINAL_AXI_RID='0;
    I_ORIGINAL_AXI_RDATA='0;
    I_ORIGINAL_AXI_RRESP='0;
    I_ORIGINAL_AXI_RLAST='0;
    I_ORIGINAL_AXI_RVALID='0;
    I_BITSTREAM_AXI_AWREADY='0;
    I_BITSTREAM_AXI_WREADY='0;
    I_BITSTREAM_AXI_BVALID='0;
    I_BITSTREAM_AXI_BRESP='0;
    I_BITSTREAM_AXI_BID='0;

    // Inspect elaborated parameter values, not only the intended default.
    if (dut.PARA_MTS_MODE != 0 ||
        dut.u_encoder.PARA_MTS_MODE != 0 ||
        dut.u_encoder.gen_internal_profile.u_profile.PARA_MTS_MODE != 0 ||
        dut.u_output_chain.PARA_MTS_MODE != 0 ||
        dut.u_output_chain.u_nal.PARA_MTS_MODE != 0 ||
        dut.u_output_chain.u_nal.u_hls.PARA_MTS_MODE != 0 ||
        dut.u_output_chain.u_nal.u_hls.u_sps.PARA_MTS_MODE != 0)
      $fatal(1,"SYS01D mismatched elaborated MTS mode");
    $display("SYS01D_TOP_PROFILE_PASS mode=0");
    starts=0; nal_bytes=0; ar_seen=0;
    repeat(4) tick();
    I_RESETN=1;
    // All AXI slaves deliberately stall; no accepted transactions.
    repeat(100) begin
      if (O_PICTURE_START_READY) break;
      tick();
    end
    if (O_PICTURE_START_READY !== 1'b1 || O_ERROR !== 1'b0)
      $fatal(1,"SYS01 top initial configuration failed state=%0d code=%0d",O_STATE,O_ERROR_CODE);
    I_PICTURE_ID=0; I_PICTURE_IS_I=1; I_PICTURE_START_VALID=1;
    @(posedge I_CLK);
    if (!O_PICTURE_START_READY) $fatal(1,"SYS01 top host start");
    #1; I_PICTURE_START_VALID=0;
    repeat(2000) begin
      tick();
      if (O_ERROR !== 1'b0 || O_COMMIT_PERMIT !== 1'b0 || O_DESC_VALID !== 1'b0)
        $fatal(1,"SYS01 top early error/commit state=%0d code=%0d",O_STATE,O_ERROR_CODE);
      if (starts==1 && nal_bytes>0 && ar_seen>0) break;
    end
    if (starts!=1 || nal_bytes==0 || ar_seen==0)
      $fatal(1,"SYS01 top progress starts=%0d nal_bytes=%0d ar_seen=%0d",starts,nal_bytes,ar_seen);
    $display("SYS01_TOP_START_PASS starts=%0d nal_bytes=%0d ar_seen=%0d",starts,nal_bytes,ar_seen);
    I_ABORT=1; tick();
    if (!O_ERROR || !O_SUBSYSTEM_ABORT || O_DESC_VALID || O_COMMIT_PERMIT)
      $fatal(1,"SYS01 top abort");
    // No AXI address/data handshake occurred. Reset entire behavioral fabric
    // and encoder together; this does NOT claim physical AXI drain coverage.
    I_RESETN=0; I_ABORT=0; repeat(4) tick(); I_RESETN=1;
    repeat(100) begin
      if (O_PICTURE_START_READY) break;
      tick();
    end
    if (!O_PICTURE_START_READY || O_ERROR) $fatal(1,"SYS01 top reset");
    $display("SYS01D_TOP_SMOKE_PASS");
    $finish;
  end
  initial begin #100000; $fatal(1,"SYS01 top timeout"); end
endmodule
