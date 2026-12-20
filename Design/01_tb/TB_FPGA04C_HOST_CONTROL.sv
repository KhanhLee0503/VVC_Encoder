`timescale 1ns/1ps
module TB_FPGA04C_HOST_CONTROL;
  logic I_CLK;
  logic I_RESETN;
  logic I_MEMORY_READY;
  logic [15:0] S_AXI_CTRL_AWADDR;
  logic [2:0] S_AXI_CTRL_AWPROT;
  logic S_AXI_CTRL_AWVALID;
  logic S_AXI_CTRL_AWREADY;
  logic [31:0] S_AXI_CTRL_WDATA;
  logic [3:0] S_AXI_CTRL_WSTRB;
  logic S_AXI_CTRL_WVALID;
  logic S_AXI_CTRL_WREADY;
  logic [1:0] S_AXI_CTRL_BRESP;
  logic S_AXI_CTRL_BVALID;
  logic S_AXI_CTRL_BREADY;
  logic [15:0] S_AXI_CTRL_ARADDR;
  logic [2:0] S_AXI_CTRL_ARPROT;
  logic S_AXI_CTRL_ARVALID;
  logic S_AXI_CTRL_ARREADY;
  logic [31:0] S_AXI_CTRL_RDATA;
  logic [1:0] S_AXI_CTRL_RRESP;
  logic S_AXI_CTRL_RVALID;
  logic S_AXI_CTRL_RREADY;
  logic w_wr_valid;
  logic [15:0] w_wr_addr;
  logic [31:0] w_wr_data;
  logic [3:0] w_wr_strb;
  logic w_wr_error;
  logic [15:0] w_rd_addr;
  logic [31:0] w_rd_data;
  logic w_rd_error;
  logic w_cfg_writable;
  logic w_release_cfg_writable;
  logic w_start_allowed;
  logic w_release_allowed;
  logic w_abort_allowed;
  logic [15:0] w_config_id;
  logic w_config_is_i;
  logic w_config_release_slot;
  logic w_cmd_start;
  logic w_cmd_release;
  logic w_cmd_abort;
  logic [15:0] w_status;
  logic [15:0] w_error_code;
  logic [63:0] w_desc_base;
  logic [31:0] w_desc_bytes;
  logic [31:0] w_desc_nals;
  logic [15:0] w_desc_id;
  logic w_desc_slot;
  logic [1:0] w_core_owned_slots;
  logic [31:0] w_reference_base;
  logic [31:0] w_picture_cycles;
  logic [8:0] w_completed_ctus;
  logic [9:0] w_subsystem_errors;
  logic w_core_abort;
  logic w_core_start_valid;
  logic w_core_start_ready;
  logic [15:0] w_core_picture_id;
  logic w_core_picture_is_i;
  logic w_core_desc_valid;
  logic w_core_desc_ready;
  logic [63:0] w_core_desc_base;
  logic [31:0] w_core_desc_bytes;
  logic [31:0] w_core_desc_nals;
  logic [15:0] w_core_desc_id;
  logic w_core_desc_slot;
  logic w_core_release_valid;
  logic w_core_release_slot;
  logic w_core_release_ready;
  logic w_core_error;
  logic [3:0] w_core_error_code;
  logic w_core_busy;
  logic [3:0] w_core_state;
  logic w_core_ref_valid;
  logic [31:0] w_core_reference_base;
  logic [31:0] w_core_picture_cycles;
  logic [8:0] w_core_completed_ctus;
  logic w_core_buffer_full;
  logic w_core_output_quiescent;
  logic [9:0] w_core_subsystem_errors;

  VVC_AXI_LITE_SLAVE u_vvc_axi_lite_slave (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_AWADDR                    (S_AXI_CTRL_AWADDR),
    .I_AWPROT                    (S_AXI_CTRL_AWPROT),
    .I_AWVALID                   (S_AXI_CTRL_AWVALID),
    .O_AWREADY                   (S_AXI_CTRL_AWREADY),
    .I_WDATA                     (S_AXI_CTRL_WDATA),
    .I_WSTRB                     (S_AXI_CTRL_WSTRB),
    .I_WVALID                    (S_AXI_CTRL_WVALID),
    .O_WREADY                    (S_AXI_CTRL_WREADY),
    .O_BRESP                     (S_AXI_CTRL_BRESP),
    .O_BVALID                    (S_AXI_CTRL_BVALID),
    .I_BREADY                    (S_AXI_CTRL_BREADY),
    .I_ARADDR                    (S_AXI_CTRL_ARADDR),
    .I_ARPROT                    (S_AXI_CTRL_ARPROT),
    .I_ARVALID                   (S_AXI_CTRL_ARVALID),
    .O_ARREADY                   (S_AXI_CTRL_ARREADY),
    .O_RDATA                     (S_AXI_CTRL_RDATA),
    .O_RRESP                     (S_AXI_CTRL_RRESP),
    .O_RVALID                    (S_AXI_CTRL_RVALID),
    .I_RREADY                    (S_AXI_CTRL_RREADY),
    .O_WR_VALID                  (w_wr_valid),
    .O_WR_ADDR                   (w_wr_addr),
    .O_WR_DATA                   (w_wr_data),
    .O_WR_STRB                   (w_wr_strb),
    .I_WR_ERROR                  (w_wr_error),
    .O_RD_ADDR                   (w_rd_addr),
    .I_RD_DATA                   (w_rd_data),
    .I_RD_ERROR                  (w_rd_error)
  );

  VVC_CONTROL_REG_BANK u_vvc_control_reg_bank (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_WR_VALID                  (w_wr_valid),
    .I_WR_ADDR                   (w_wr_addr),
    .I_WR_DATA                   (w_wr_data),
    .I_WR_STRB                   (w_wr_strb),
    .O_WR_ERROR                  (w_wr_error),
    .I_RD_ADDR                   (w_rd_addr),
    .O_RD_DATA                   (w_rd_data),
    .O_RD_ERROR                  (w_rd_error),
    .I_CFG_WRITABLE              (w_cfg_writable),
    .I_RELEASE_CFG_WRITABLE      (w_release_cfg_writable),
    .I_START_ALLOWED             (w_start_allowed),
    .I_RELEASE_ALLOWED           (w_release_allowed),
    .I_ABORT_ALLOWED             (w_abort_allowed),
    .O_CONFIG_ID                 (w_config_id),
    .O_CONFIG_IS_I               (w_config_is_i),
    .O_CONFIG_RELEASE_SLOT       (w_config_release_slot),
    .O_CMD_START                 (w_cmd_start),
    .O_CMD_RELEASE               (w_cmd_release),
    .O_CMD_ABORT                 (w_cmd_abort),
    .I_STATUS                    (w_status),
    .I_ERROR_CODE                (w_error_code),
    .I_DESC_BASE                 (w_desc_base),
    .I_DESC_BYTES                (w_desc_bytes),
    .I_DESC_NALS                 (w_desc_nals),
    .I_DESC_ID                   (w_desc_id),
    .I_DESC_SLOT                 (w_desc_slot),
    .I_OWNED_SLOTS               (w_core_owned_slots),
    .I_REFERENCE_BASE            (w_reference_base),
    .I_PICTURE_CYCLES            (w_picture_cycles),
    .I_COMPLETED_CTUS            (w_completed_ctus),
    .I_SUBSYSTEM_ERRORS          (w_subsystem_errors)
  );

  VVC_HOST_CMD_ADAPTER u_vvc_host_cmd_adapter (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_MEMORY_READY              (I_MEMORY_READY),
    .I_CONFIG_ID                 (w_config_id),
    .I_CONFIG_IS_I               (w_config_is_i),
    .I_CONFIG_RELEASE_SLOT       (w_config_release_slot),
    .I_CMD_START                 (w_cmd_start),
    .I_CMD_RELEASE               (w_cmd_release),
    .I_CMD_ABORT                 (w_cmd_abort),
    .O_CFG_WRITABLE              (w_cfg_writable),
    .O_RELEASE_CFG_WRITABLE      (w_release_cfg_writable),
    .O_START_ALLOWED             (w_start_allowed),
    .O_RELEASE_ALLOWED           (w_release_allowed),
    .O_ABORT_ALLOWED             (w_abort_allowed),
    .O_STATUS                    (w_status),
    .O_ERROR_CODE                (w_error_code),
    .O_DESC_BASE                 (w_desc_base),
    .O_DESC_BYTES                (w_desc_bytes),
    .O_DESC_NALS                 (w_desc_nals),
    .O_DESC_ID                   (w_desc_id),
    .O_DESC_SLOT                 (w_desc_slot),
    .O_REFERENCE_BASE            (w_reference_base),
    .O_PICTURE_CYCLES            (w_picture_cycles),
    .O_COMPLETED_CTUS            (w_completed_ctus),
    .O_SUBSYSTEM_ERRORS          (w_subsystem_errors),
    .O_CORE_ABORT                (w_core_abort),
    .O_CORE_START_VALID          (w_core_start_valid),
    .I_CORE_START_READY          (w_core_start_ready),
    .O_CORE_PICTURE_ID           (w_core_picture_id),
    .O_CORE_PICTURE_IS_I         (w_core_picture_is_i),
    .I_CORE_DESC_VALID           (w_core_desc_valid),
    .O_CORE_DESC_READY           (w_core_desc_ready),
    .I_CORE_DESC_BASE            (w_core_desc_base),
    .I_CORE_DESC_BYTES           (w_core_desc_bytes),
    .I_CORE_DESC_NALS            (w_core_desc_nals),
    .I_CORE_DESC_ID              (w_core_desc_id),
    .I_CORE_DESC_SLOT            (w_core_desc_slot),
    .O_CORE_RELEASE_VALID        (w_core_release_valid),
    .O_CORE_RELEASE_SLOT         (w_core_release_slot),
    .I_CORE_RELEASE_READY        (w_core_release_ready),
    .I_CORE_OWNED_SLOTS          (w_core_owned_slots),
    .I_CORE_ERROR                (w_core_error),
    .I_CORE_ERROR_CODE           (w_core_error_code),
    .I_CORE_BUSY                 (w_core_busy),
    .I_CORE_STATE                (w_core_state),
    .I_CORE_REF_VALID            (w_core_ref_valid),
    .I_CORE_REFERENCE_BASE       (w_core_reference_base),
    .I_CORE_PICTURE_CYCLES       (w_core_picture_cycles),
    .I_CORE_COMPLETED_CTUS       (w_core_completed_ctus),
    .I_CORE_BUFFER_FULL          (w_core_buffer_full),
    .I_CORE_OUTPUT_QUIESCENT     (w_core_output_quiescent),
    .I_CORE_SUBSYSTEM_ERRORS     (w_core_subsystem_errors)
  );

  // Wrapper-only test. The native core interface is a protocol fixture;
  // no actual picture, CABAC, DDR traffic or production-core claim.
  localparam logic [1:0] OKAY = 2'b00, SLVERR = 2'b10;
  integer starts, descs, releases, writes, reads;
  integer n;
  logic [31:0] value;
  initial I_CLK = 0;
  always #5 I_CLK = ~I_CLK;

  // Independent core ownership fixture: same-edge update on native handshake.
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) w_core_owned_slots <= 2'b00;
    else begin
      if (w_core_desc_valid && w_core_desc_ready)
        w_core_owned_slots[w_core_desc_slot] <= 1'b1;
      if (w_core_release_valid && w_core_release_ready)
        w_core_owned_slots[w_core_release_slot] <= 1'b0;
    end
  end
  always @(posedge I_CLK) begin
    if (!I_RESETN) begin
      starts = 0; descs = 0; releases = 0; writes = 0; reads = 0;
    end else begin
      if (w_core_start_valid && w_core_start_ready) starts = starts + 1;
      if (w_core_desc_valid && w_core_desc_ready) descs = descs + 1;
      if (w_core_release_valid && w_core_release_ready) releases = releases + 1;
      if (w_wr_valid) writes = writes + 1;
      if (S_AXI_CTRL_ARVALID && S_AXI_CTRL_ARREADY) reads = reads + 1;
    end
  end
  task automatic tick;
    @(posedge I_CLK); #1;
  endtask
  task automatic check(input logic good, input string why);
    if (good !== 1'b1) $fatal(1, "%s at %0t", why, $time);
  endtask
  task automatic reset_epoch;
    I_RESETN = 0; I_MEMORY_READY = 0;
    S_AXI_CTRL_AWVALID = 0; S_AXI_CTRL_AWADDR = 0; S_AXI_CTRL_AWPROT = 0;
    S_AXI_CTRL_WVALID = 0; S_AXI_CTRL_WDATA = 0; S_AXI_CTRL_WSTRB = 0;
    S_AXI_CTRL_BREADY = 0; S_AXI_CTRL_ARVALID = 0; S_AXI_CTRL_ARADDR = 0;
    S_AXI_CTRL_ARPROT = 0; S_AXI_CTRL_RREADY = 0;
    w_core_start_ready = 0; w_core_release_ready = 0;
    w_core_desc_valid = 0; w_core_desc_base = 0; w_core_desc_bytes = 0;
    w_core_desc_nals = 0; w_core_desc_id = 0; w_core_desc_slot = 0;
    w_core_error = 0; w_core_error_code = 0; w_core_busy = 0; w_core_state = 0;
    w_core_ref_valid = 0; w_core_reference_base = 0;
    w_core_picture_cycles = 0; w_core_completed_ctus = 0;
    w_core_buffer_full = 0; w_core_output_quiescent = 1; w_core_subsystem_errors = 0;
    repeat (3) tick();
    I_RESETN = 1;
    tick();
    check(!w_core_abort && !w_core_start_valid && !w_core_release_valid, "reset native");
  endtask
  task automatic aw(input logic [15:0] addr);
    S_AXI_CTRL_AWADDR = addr; S_AXI_CTRL_AWVALID = 1;
    do @(posedge I_CLK); while (!S_AXI_CTRL_AWREADY);
    #1; S_AXI_CTRL_AWVALID = 0;
  endtask
  task automatic wd(input logic [31:0] data, input logic [3:0] strb);
    S_AXI_CTRL_WDATA = data; S_AXI_CTRL_WSTRB = strb; S_AXI_CTRL_WVALID = 1;
    do @(posedge I_CLK); while (!S_AXI_CTRL_WREADY);
    #1; S_AXI_CTRL_WVALID = 0;
  endtask
  task automatic pair(input logic [15:0] addr, input logic [31:0] data,
                      input logic [3:0] strb);
    S_AXI_CTRL_AWADDR = addr; S_AXI_CTRL_AWVALID = 1;
    S_AXI_CTRL_WDATA = data; S_AXI_CTRL_WSTRB = strb; S_AXI_CTRL_WVALID = 1;
    @(posedge I_CLK);
    check(S_AXI_CTRL_AWREADY && S_AXI_CTRL_WREADY, "simultaneous pair not accepted");
    #1; S_AXI_CTRL_AWVALID = 0; S_AXI_CTRL_WVALID = 0;
  endtask
  task automatic finish_b(input logic [1:0] expected, input integer stall);
    while (!S_AXI_CTRL_BVALID) tick();
    check(S_AXI_CTRL_BRESP == expected, "unexpected BRESP");
    repeat (stall) begin
      tick();
      check(S_AXI_CTRL_BVALID && S_AXI_CTRL_BRESP == expected, "B response changed");
      check(!S_AXI_CTRL_AWREADY && !S_AXI_CTRL_WREADY, "new write accepted with pending B");
    end
    S_AXI_CTRL_BREADY = 1;
    @(posedge I_CLK);
    check(S_AXI_CTRL_BVALID && S_AXI_CTRL_BRESP == expected, "B handshake");
    #1; S_AXI_CTRL_BREADY = 0;
    check(!S_AXI_CTRL_BVALID, "B not retired");
  endtask
  task automatic wr(input logic [15:0] addr, input logic [31:0] data,
                    input logic [3:0] strb, input logic [1:0] expected,
                    input integer order = 0, input integer stall = 0);
    integer before_writes;
    before_writes = writes;
    case (order)
      1: begin aw(addr); repeat (3) tick(); check(writes == before_writes, "AW alone executed"); wd(data,strb); end
      2: begin wd(data,strb); repeat (3) tick(); check(writes == before_writes, "W alone executed"); aw(addr); end
      default: pair(addr,data,strb);
    endcase
    finish_b(expected,stall);
    check(writes == before_writes + 1, "write duplicate/missing");
  endtask
  task automatic rd(input logic [15:0] addr, input logic [1:0] expected,
                    output logic [31:0] data, input integer stall = 0);
    S_AXI_CTRL_ARADDR = addr; S_AXI_CTRL_ARVALID = 1;
    do @(posedge I_CLK); while (!S_AXI_CTRL_ARREADY);
    #1; S_AXI_CTRL_ARVALID = 0;
    check(S_AXI_CTRL_RVALID && S_AXI_CTRL_RRESP == expected, "read response");
    data = S_AXI_CTRL_RDATA;
    repeat (stall) begin
      // AR payload is unrelated after acceptance; response must not change.
      S_AXI_CTRL_ARADDR = 16'h0;
      tick();
      check(S_AXI_CTRL_RVALID && S_AXI_CTRL_RRESP == expected &&
            S_AXI_CTRL_RDATA == data && !S_AXI_CTRL_ARREADY, "R stalled response changed");
    end
    S_AXI_CTRL_RREADY = 1;
    @(posedge I_CLK);
    check(S_AXI_CTRL_RVALID && S_AXI_CTRL_RRESP == expected &&
          S_AXI_CTRL_RDATA == data, "R handshake");
    #1; S_AXI_CTRL_RREADY = 0;
    check(!S_AXI_CTRL_RVALID, "R not retired");
  endtask
  task automatic expect_rd(input logic [15:0] addr, input logic [31:0] expected,
                           input logic [31:0] mask = 32'hffffffff, input integer stall = 0);
    logic [31:0] data;
    rd(addr,OKAY,data,stall);
    if ((data & mask) !== (expected & mask))
      $fatal(1,"read mismatch addr=%h got=%h expected=%h mask=%h",addr,data,expected,mask);
  endtask
  task automatic set_ready;
    I_MEMORY_READY = 1; w_core_start_ready = 1; w_core_state = 1;
    tick();
  endtask
  task automatic set_desc(input logic [15:0] id, input logic slot,
                          input logic [31:0] bytes, input logic is_i);
    w_core_desc_id = id; w_core_desc_slot = slot;
    w_core_desc_base = slot ? 64'h08000000 : 64'h04000000;
    w_core_desc_bytes = bytes; w_core_desc_nals = is_i ? 3 : 1;
    w_core_ref_valid = 1;
    w_core_reference_base = slot ? 32'h00800000 : 32'h00000000;
    w_core_picture_cycles = 32'd123456; w_core_completed_ctus = 9'd135;
    w_core_desc_valid = 1;
  endtask
  task automatic publish(input logic [15:0] id, input logic slot,
                         input logic [31:0] bytes, input logic is_i);
    set_desc(id,slot,bytes,is_i);
    @(posedge I_CLK);
    check(w_core_desc_ready && w_core_desc_valid, "descriptor handshake blocked");
    #1; w_core_desc_valid = 0;
    tick();
    check(w_status[2] && w_desc_id == id && w_desc_bytes == bytes, "descriptor not captured");
  endtask
  task automatic start_now(input logic [15:0] id, input logic is_i);
    wr(16'h10,{16'd0,id},4'hf,OKAY);
    wr(16'h14,{31'd0,is_i},4'hf,OKAY);
    wr(16'h04,32'd1,4'hf,OKAY);
    tick();
    check(w_core_picture_id == id && w_core_picture_is_i == is_i &&
          w_status[1] && !w_status[5], "native start missing");
  endtask
  task automatic release_now(input logic slot);
    wr(16'h30,{31'd0,slot},4'hf,OKAY);
    wr(16'h04,32'd2,4'hf,OKAY);
    tick();
    check(!w_status[2] && w_core_owned_slots==0, "release missing");
  endtask

  initial begin
    reset_epoch();
    expect_rd(16'h00,32'h00010000,32'hffffffff,3);
    expect_rd(16'h10,0);
    expect_rd(16'h14,1);
    expect_rd(16'h08,0,32'h1f);
    wr(16'h04,1,4'hf,SLVERR);
    wr(16'h10,32'hffff1234,4'b0001,OKAY,1,4);
    wr(16'h10,32'hffffabff,4'b0010,OKAY,2,3);
    expect_rd(16'h10,32'hab34);
    wr(16'h10,32'h00010000,4'hf,SLVERR);
    wr(16'h14,2,4'hf,SLVERR);
    wr(16'h10,32'hffffffff,4'h0,OKAY);
    expect_rd(16'h10,32'hab34);
    wr(16'h00,0,4'h0,SLVERR);
    wr(16'h11,0,4'hf,SLVERR);
    wr(16'h0100,0,4'hf,SLVERR);
    wr(16'h04,3,4'hf,SLVERR);
    wr(16'h04,32'h80000000,4'hf,SLVERR);
    wr(16'h04,32'hffffff00,4'b0001,OKAY);
    rd(16'h04,SLVERR,value,2); check(value==0,"WO read data");
    rd(16'h09,SLVERR,value); rd(16'hfffc,SLVERR,value);
    fork
      wr(16'h10,0,4'hf,OKAY,2,4);
      expect_rd(16'h00,32'h00010000,32'hffffffff,6);
    join
    check(writes > 10 && reads > 5,"AXIL coverage");
    $display("FPGA04C_AXI_LITE_PASS writes=%0d reads=%0d",writes,reads);

    set_ready();
    wr(16'h10,1,4'hf,OKAY);
    wr(16'h04,1,4'hf,SLVERR);
    wr(16'h10,0,4'hf,OKAY);
    wr(16'h14,0,4'hf,OKAY);
    wr(16'h04,1,4'hf,SLVERR);
    wr(16'h14,1,4'hf,OKAY);
    // Queue START while core ready; then stall the native start before next edge.
    pair(16'h04,1,4'hf); tick();
    w_core_start_ready = 0;
    tick();
    check(w_status[5] && w_core_start_valid && starts==0,"START pending");
    finish_b(OKAY,3);
    wr(16'h10,7,4'hf,SLVERR);
    wr(16'h10,0,4'h0,OKAY);
    wr(16'h04,1,4'hf,SLVERR);
    check(w_core_start_valid && w_core_picture_id==0 && w_core_picture_is_i,"stalled START payload");
    w_core_start_ready = 1; tick();
    check(starts==1 && w_status[1] && !w_status[5],"start accepted exactly once");
    w_core_picture_cycles = 32'd99; w_core_completed_ctus = 9'd3;
    expect_rd(16'h3c,99); expect_rd(16'h40,3);
    // Slot 1 for I0 deliberately avoids assuming slot parity.
    publish(0,1,104,1);
    expect_rd(16'h08,32'h4,32'hf,5);
    expect_rd(16'h18,32'h08000000);
    expect_rd(16'h1c,0); expect_rd(16'h20,104); expect_rd(16'h24,3);
    expect_rd(16'h28,0); expect_rd(16'h2c,1); expect_rd(16'h34,2);
    expect_rd(16'h38,32'h00800000); expect_rd(16'h3c,123456); expect_rd(16'h40,135);
    w_core_desc_bytes=9; w_core_picture_cycles=5; w_core_reference_base=0;
    expect_rd(16'h20,104); expect_rd(16'h3c,123456); expect_rd(16'h38,32'h00800000);
    wr(16'h04,1,4'hf,SLVERR); wr(16'h04,4,4'hf,SLVERR);
    wr(16'h30,0,4'hf,OKAY); wr(16'h04,2,4'hf,SLVERR);
    wr(16'h30,1,4'hf,OKAY); wr(16'h04,2,4'hf,OKAY,1,4);
    check(w_core_release_valid && w_core_release_slot && w_status[6] && w_status[2],"release pending");
    wr(16'h30,0,4'hf,SLVERR); wr(16'h04,2,4'hf,SLVERR);
    w_core_release_ready=1; tick();
    check(releases==1 && !w_status[2] && w_status[0],"release accepted");
    expect_rd(16'h20,0); expect_rd(16'h3c,0);
    // Descriptor-vs-ABORT collision, one edge: successful descriptor wins.
    start_now(1,0);
    pair(16'h04,4,4'hf);
    set_desc(1,0,73,0);
    tick(); w_core_desc_valid=0;
    finish_b(SLVERR,2);
    check(descs==2 && !w_core_abort && w_status[2],"descriptor must win abort collision");
    release_now(0);
    check(starts==2 && descs==2 && releases==2,"picture lifecycle totals");
    $display("FPGA04C_HOST_LIFECYCLE_PASS starts=%0d desc=%0d releases=%0d",starts,descs,releases);

    // Accepted Host abort, raw core fault code arrives later.
    start_now(2,0);
    wr(16'h04,4,4'hf,OKAY);
    check(w_core_abort && w_status[3] && !w_status[0] && !w_core_desc_ready,"abort sticky");
    w_core_error=1; w_core_error_code=1; w_core_subsystem_errors=10'h201; tick();
    w_core_subsystem_errors=10'h004; tick(); w_core_subsystem_errors=0;
    expect_rd(16'h0c,32'h0201); expect_rd(16'h44,32'h205);
    I_MEMORY_READY=0; tick(); expect_rd(16'h0c,32'h0201); // first cause preserved
    wr(16'h04,1,4'hf,SLVERR);

    reset_epoch(); set_ready();
    // ABORT while START is queued: cancellation before native command admission.
    pair(16'h04,1,4'hf); tick(); w_core_start_ready=0;
    finish_b(OKAY,1);
    check(w_status[5] && starts==0,"pending abort setup");
    pair(16'h04,4,4'hf);
    w_core_start_ready=1; // Would otherwise accept on command execution edge.
    tick(); finish_b(OKAY,0);
    check(w_core_abort && starts==0 && !w_status[5],"pending START canceled by abort");
    expect_rd(16'h0c,32'h0200);

    reset_epoch(); set_ready(); start_now(0,1);
    // Immediate memory-ready loss suppresses publication, then registered abort.
    set_desc(0,0,17,1); I_MEMORY_READY=0;
    tick(); w_core_desc_valid=0;
    check(w_core_abort && !w_status[2] && descs==0,"memory loss publication");
    w_core_error=1; w_core_error_code=1; tick();
    expect_rd(16'h0c,32'h0301);

    reset_epoch(); set_ready(); start_now(0,1);
    // Simultaneous fatal sources: calibration loss has priority over core error.
    I_MEMORY_READY=0; w_core_error=1; w_core_error_code=3; tick();
    expect_rd(16'h0c,32'h0303);
    check(w_core_abort && !w_core_desc_ready,"fatal cause priority");

    reset_epoch(); set_ready(); start_now(0,1);
    w_core_error=1; w_core_error_code=2; tick();
    expect_rd(16'h0c,32'h0102);
    check(w_core_abort && !w_status[2],"core fault");

    reset_epoch(); set_ready(); start_now(0,1);
    set_desc(1,0,18,1); tick(); w_core_desc_valid=0;
    expect_rd(16'h0c,32'h0400);
    check(w_core_abort && descs==0 && !w_status[2],"bad descriptor invariant");

    reset_epoch(); set_ready(); start_now(0,1);
    publish(0,0,37,1);
    I_MEMORY_READY=0; tick();
    check(w_core_abort && w_status[2] && w_status[3],"fatal preserves diagnostic mailbox");
    expect_rd(16'h20,37);
    wr(16'h30,0,4'hf,SLVERR); wr(16'h04,2,4'hf,SLVERR);
    reset_epoch();
    expect_rd(16'h0c,0); expect_rd(16'h44,0); expect_rd(16'h20,0);
    // Reset a half transaction in this isolated, coordinated control fixture.
    aw(16'h10); tick(); reset_epoch();
    wr(16'h10,9,4'hf,OKAY); expect_rd(16'h10,9);
    $display("FPGA04C_FAULT_RECOVERY_PASS");

    // Optional natural exhaustion test: no hierarchical force, no artificial counter seed.
    if ($test$plusargs("FPGA04C_EXHAUST")) begin
      reset_epoch(); set_ready(); w_core_release_ready=1;
      for (n=0; n<65536; n=n+1) begin
        start_now(16'(n),n==0);
        publish(16'(n),n[0],32'd16,n==0);
        release_now(n[0]);
      end
      check(starts==65536 && descs==65536 && releases==65536 &&
            w_status[15] && !w_status[0] && !w_status[3],"sequence exhausted");
      wr(16'h10,0,4'hf,OKAY); wr(16'h14,1,4'hf,OKAY);
      wr(16'h04,1,4'hf,SLVERR);
      $display("FPGA04C_SEQUENCE_EXHAUST_PASS starts=%0d",starts);
    end
    $display("FPGA04C_HOST_CONTROL_PASS");
    $finish;
  end
  initial begin
    #100000000; $fatal(1,"FPGA04C watchdog");
  end
endmodule: TB_FPGA04C_HOST_CONTROL
