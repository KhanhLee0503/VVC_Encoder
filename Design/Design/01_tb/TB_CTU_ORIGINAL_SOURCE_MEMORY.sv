// Full-HD real CTU_ORIGINAL_SOURCE: fetch -> pool -> native/partition/feeder.
// The identical test can be run with VVC_CTU_INPUT_BRAM defined.
`timescale 1ns / 1ps
module TB_CTU_ORIGINAL_SOURCE_MEMORY;
  localparam logic [31:0] BASE_Y=32'h01000000, BASE_CB=32'h01400000, BASE_CR=32'h01500000;
  logic clk=0;
  always #5 clk=~clk;
  logic rst_n=0, start=0, take=0, release_req=0;
  logic preload_start=0, cu_start=0, part_req=0, native_req=0;
  logic [10:0] part_addr=0;
  logic [15:0] native_addr=0;
  logic [1:0] native_plane=0, native_id=0;
  logic available, active, release_ready, frame_ready, issue_done, frame_idle, err;
  logic [135:0] meta;
  logic [1:0] slot;
  logic part_valid, native_valid, preload_valid, cu_valid, preload_done, cu_done, feeder_busy;
  logic [127:0] part_data, native_data;
  logic [79:0] preload_data;
  logic [6:0] preload_x, preload_y;
  logic [39:0] cu_data;
  logic [4:0] cu_x,cu_y;
  logic [3:0] cu_mask;
  logic cu_row_last,cu_last;
  logic [7:0] cu_epoch,cu_id;
  logic [8:0] cu_ctu_id, cmd_ctu=0;
  logic [15:0] cu_tu_id;
  logic pre_ready,cu_ready;
  logic [3:0] arid,rid=0;
  logic [31:0] araddr;
  logic [7:0] arlen;
  logic [2:0] arsize;
  logic [1:0] arburst,rresp=0;
  logic arvalid,arready,rvalid=0,rlast=0,rready;
  logic [127:0] rdata=0;
  int cycles=0, ar_count=0, r_count=0, writes=0, parallel_count=0;
  int done_count=0, error_count=0, checked_words=0, preload_beats=0, cu_beats=0;
  int ar_stalls=0, r_gaps=0, occupied_max=0;
  bit [3:0] filled_slots=0;
  bit pending=0, fault_phase=0, fault_sent=0;
  int beats_left=0;
  logic [31:0] next_addr=0;
  logic [3:0] next_id=0;

  CTU_ORIGINAL_SOURCE dut (
    .I_CLK(clk), .I_RESETN(rst_n), .I_FRAME_START(start),
    .I_FRAME_WIDTH(16'd1920), .I_FRAME_HEIGHT(16'd1080),
    .I_STRIDE_Y(16'd3840), .I_STRIDE_CB(16'd1920), .I_STRIDE_CR(16'd1920),
    .I_BASE_Y(BASE_Y), .I_BASE_CB(BASE_CB), .I_BASE_CR(BASE_CR),
    .O_FRAME_START_READY(frame_ready), .O_FRAME_ISSUE_DONE(issue_done), .O_FRAME_IDLE(frame_idle),
    .I_CTU_TAKE(take), .I_CTU_RELEASE_VALID(release_req), .I_PRELOAD_START(preload_start), .I_CU_START(cu_start),
    .O_CTU_AVAILABLE(available), .O_CTU_ACTIVE(active), .O_CTU_RELEASE_READY(release_ready),
    .O_CTU_META(meta), .O_CTU_BUFFER_ID(slot),
    .I_CU_X(7'd8), .I_CU_Y(7'd8), .I_CU_WIDTH(6'd8), .I_CU_HEIGHT(6'd8),
    .I_CU_VALID_WIDTH(8'd8), .I_CU_VALID_HEIGHT(8'd8), .I_EPOCH(8'd7),
    .I_CU_CTU_ID(cmd_ctu), .I_CU_ID(8'd9), .I_TU_BASE(16'd11), .I_CU_BUFFER_ID(slot),
    .I_PART_REQ(part_req), .I_PART_ADDR(part_addr), .I_NATIVE_REQ(native_req),
    .I_NATIVE_BUFFER_ID(native_id), .I_NATIVE_PLANE(native_plane), .I_NATIVE_ADDR(native_addr),
    .O_PART_VALID(part_valid), .O_PART_DATA(part_data), .O_NATIVE_VALID(native_valid), .O_NATIVE_DATA(native_data),
    .O_PRELOAD_VALID(preload_valid), .O_PRELOAD_X(preload_x), .O_PRELOAD_Y(preload_y), .O_PRELOAD_DATA(preload_data),
    .O_CU_VALID(cu_valid), .O_CU_DATA(cu_data), .O_CU_MASK(cu_mask), .O_CU_X(cu_x), .O_CU_Y(cu_y),
    .O_CU_ROW_LAST(cu_row_last), .O_CU_LAST(cu_last), .O_CU_EPOCH(cu_epoch), .O_CU_CTU_ID(cu_ctu_id),
    .O_CU_ID(cu_id), .O_CU_TU_ID(cu_tu_id), .O_PRELOAD_DONE(preload_done), .O_CU_DONE(cu_done),
    .O_FEEDER_BUSY(feeder_busy), .O_ERROR(err), .I_PRELOAD_READY(pre_ready), .I_CU_READY(cu_ready),
    .O_AXI_ARID(arid), .O_AXI_ARADDR(araddr), .O_AXI_ARLEN(arlen), .O_AXI_ARSIZE(arsize),
    .O_AXI_ARBURST(arburst), .O_AXI_ARVALID(arvalid), .I_AXI_ARREADY(arready),
    .I_AXI_RID(rid), .I_AXI_RDATA(rdata), .I_AXI_RRESP(rresp), .I_AXI_RLAST(rlast),
    .I_AXI_RVALID(rvalid), .O_AXI_RREADY(rready)
  );

  function automatic logic [9:0] pixel(input int p,x,y);
    return 10'(p*313 + x*19 + y*37 + (x*y)*3 + (x>>5)*71 + (y>>3)*13);
  endfunction
  function automatic logic [127:0] ddr_word(input logic [31:0] addr);
    int p,offset,stride,x,y,h;
    logic [127:0] result;
    if (addr>=BASE_CR) begin p=2; offset=int'(addr-BASE_CR); stride=1920; h=540; end
    else if (addr>=BASE_CB) begin p=1; offset=int'(addr-BASE_CB); stride=1920; h=540; end
    else begin p=0; offset=int'(addr-BASE_Y); stride=3840; h=1080; end
    if (offset<0 || offset>=stride*h || (offset%16)!=0)
      $fatal(1,"DDR out of bounds %h",addr);
    x=(offset%stride)/2; y=offset/stride;
    for (int l=0;l<8;l++) result[l*16+:16]={6'h3f,pixel(p,x+l,y)};
    return result;
  endfunction

  // Independent clamped image oracle, not the DUT bank mapping.
  function automatic logic [127:0] word_at(input int ctu,p,a);
    int size,per_row,x,y,h;
    logic [127:0] result;
    size=(p==0)?128:64; per_row=size/8; h=(p==0)?1080:540;
    x=(ctu%15)*size+(a%per_row)*8;
    y=(ctu/15)*size+a/per_row;
    if (y>=h) y=h-1;
    for (int l=0;l<8;l++) result[l*16+:16]={6'b0,pixel(p,x+l,y)};
    return result;
  endfunction

  assign arready=rst_n && !pending && !rvalid && (cycles%7!=0);
  assign pre_ready=(cycles%5!=0);
  assign cu_ready=(cycles%4!=0);

  // One outstanding modeled AXI burst, response held stable under stalls.
  always @(posedge clk) begin
    cycles<=cycles+1;
    if (!rst_n) begin
      pending<=0; rvalid<=0; rid<=0; rlast<=0; rresp<=0; rdata<=0;
      beats_left<=0; next_addr<=0; next_id<=0; fault_sent<=0;
    end else begin
      if (arvalid && arready) begin
        if (arsize!==3'd4 || arburst!==2'b01 || arlen>15 ||
            (int'(araddr[11:0])+(int'(arlen)+1)*16)>4096)
          $fatal(1,"Unexpected AXI burst");
        pending<=1; beats_left<=int'(arlen)+1; next_addr<=araddr; next_id<=arid;
        if (!fault_phase) ar_count<=ar_count+1;
      end
      if (rvalid && rready) begin
        rvalid<=0;
        if (!fault_phase) r_count<=r_count+1;
        if (beats_left==1) begin pending<=0; beats_left<=0; end
        else begin beats_left<=beats_left-1; next_addr<=next_addr+16; end
      end else if (!rvalid && pending && (cycles%6!=0)) begin
        rvalid<=1; rid<=next_id; rdata<=ddr_word(next_addr); rlast<=(beats_left==1);
        rresp<=(fault_phase && !fault_sent)?2'b10:2'b00;
        if (fault_phase && !fault_sent) fault_sent<=1;
      end
      if (!fault_phase) begin
        if (arvalid && !arready) ar_stalls<=ar_stalls+1;
        if (pending && !rvalid) r_gaps<=r_gaps+1;
        if (dut.u_ctu_input.w_buf_wr_valid) begin
          writes<=writes+1;
          if (dut.u_ctu_input.w_buf_wr_strb!==16'hffff) $fatal(1,"Nonfull producer strobe");
          if (active && dut.u_ctu_input.w_buf_wr_buffer_id==slot)
            $fatal(1,"Write to active slot");
          if (dut.w_ram_req) parallel_count<=parallel_count+1;
        end
        if (dut.u_ctu_input.w_fetch_done_valid) begin
          done_count<=done_count+1;
          filled_slots[dut.u_ctu_input.w_fetch_done_buffer_id]<=1'b1;
        end
        if (err) $fatal(1,"Unexpected source error cycle=%0d",cycles);
      end else if (dut.w_fetch_error) error_count<=error_count+1;
      if (dut.u_ctu_input.w_buf_wr_valid && dut.w_ram_req &&
          dut.u_ctu_input.w_buf_wr_buffer_id==dut.w_ram_buffer_id)
        $fatal(1,"Ownership violation during read/write");
    end
  end

  task automatic tick;
    @(posedge clk); #1;
  endtask
  task automatic start_frame;
    while (!frame_ready) tick();
    start=1; tick(); start=0;
  endtask
  task automatic take_ctu(input int c);
    while (!available) tick();
    take=1; tick(); take=0;
    if (!active || meta[63:32]!==32'(c) || meta[79:64]!==16'((c%15)*128) ||
        meta[95:80]!==16'((c/15)*128) || meta[111:96]!==16'd128 ||
        meta[127:112]!==16'((c<120)?128:56))
      $fatal(1,"CTU descriptor mismatch ctu=%0d meta=%h",c,meta);
    native_id=slot; cmd_ctu=9'(c);
  endtask
  task automatic native_word(input int c,p,a);
    native_req=1; native_plane=2'(p); native_addr=16'(a);
    tick();
    if (native_valid!==1 || part_valid!==0 || native_data!==word_at(c,p,a))
      $fatal(1,"Native mismatch ctu=%0d plane=%0d addr=%0d got=%h expected=%h",c,p,a,native_data,word_at(c,p,a));
    checked_words++;
    native_req=0;
  endtask
  task automatic partition_word(input int c,a);
    part_req=1; part_addr=11'(a); tick(); part_req=0;
    if (part_valid!==1 || native_valid!==0 || part_data!==word_at(c,0,a))
      $fatal(1,"Partition mismatch ctu=%0d addr=%0d",c,a);
  endtask

  task automatic feeder_checks(input int c);
    int count,h;
    logic [127:0] word_value;
    logic [79:0] exp_pre;
    logic [39:0] exp_cu;
    h=(c<120)?128:56;
    tick(); // Drain the preceding owner response.
    preload_start=1; tick(); preload_start=0;
    count=0;
    while (count<16*h) begin
      @(posedge clk);
      if (release_ready) $fatal(1,"Release offered during preload");
      if (preload_valid && pre_ready) begin
        word_value=word_at(c,0,count);
        for(int l=0;l<8;l++) exp_pre[l*10+:10]=word_value[l*16+:10];
        if (preload_data!==exp_pre || preload_x!==7'((count%16)*8) ||
            preload_y!==7'(count/16) || preload_done!==(count==16*h-1))
          $fatal(1,"Preload mismatch ctu=%0d index=%0d",c,count);
        count++; preload_beats++;
      end
      #1;
    end
    cu_start=1; tick(); cu_start=0; count=0;
    while (count<16) begin
      @(posedge clk);
      if (release_ready) $fatal(1,"Release offered during CU feed");
      if (cu_valid && cu_ready) begin
        word_value=word_at(c,0,(8+count/2)*16+1);
        for(int l=0;l<4;l++) exp_cu[l*10+:10]=word_value[(l+(count%2)*4)*16+:10];
        if (cu_data!==exp_cu || cu_mask!==4'hf || cu_x!==5'((count%2)*4) ||
            cu_y!==5'(count/2) || cu_row_last!==(count%2==1) || cu_last!==(count==15) ||
            cu_done!==(count==15) || cu_epoch!==8'd7 || cu_ctu_id!==9'(c) ||
            cu_id!==8'd9 || cu_tu_id!==16'd11)
          $fatal(1,"CU feeder mismatch ctu=%0d index=%0d",c,count);
        count++; cu_beats++;
      end
      #1;
    end
  endtask

  initial begin
    repeat(4) tick();
    rst_n=1; tick(); start_frame();
    // Force all slots to fill before admission, including descriptor backpressure.
    while (done_count<4) tick();
    if (filled_slots!==4'b1111 || !available) $fatal(1,"Four-slot prefetch missing");
    occupied_max=4;
    repeat(21) tick();
    for(int c=0;c<135;c++) begin
      take_ctu(c);
      // Directly cover all Y/Cb/Cr words including replicated bottom padding.
      for(int p=0;p<3;p++)
        for(int a=0;a<((p==0)?2048:512);a++)
          native_word(c,p,a);
      partition_word(c,0);
      if (c==0 || c==134) feeder_checks(c);
      // Hold release across a last outstanding native read; release must wait.
      native_req=1; native_plane=0; native_addr=0; release_req=1;
      @(posedge clk);
      if (release_ready) $fatal(1,"Release accepted with current read");
      #1;
      if (!native_valid || native_data!==word_at(c,0,0) || !active)
        $fatal(1,"Drain read mismatch");
      native_req=0;
      @(posedge clk);
      if (release_ready) $fatal(1,"Release accepted with pending response");
      #1;
      // Now the read owner and valid have both drained.
      @(posedge clk);
      if (!release_ready) $fatal(1,"Release not offered after drain");
      #1; release_req=0;
      if (active) $fatal(1,"Release did not retire slot");
    end
    while (!frame_idle) tick();
    if (checked_words!=414720 || writes!=414720 || done_count!=135 ||
        ar_count!=32400 || r_count!=388800 || parallel_count==0 ||
        ar_stalls==0 || r_gaps==0 || preload_beats!=2944 || cu_beats!=32)
      $fatal(1,"Coverage/count mismatch words=%0d writes=%0d done=%0d AR=%0d R=%0d parallel=%0d preload=%0d CU=%0d",
              checked_words,writes,done_count,ar_count,r_count,parallel_count,preload_beats,cu_beats);
    $display("CTU_ORIGINAL_FULL_HD_PASS ctus=%0d words=%0d writes=%0d AR=%0d R=%0d overlap=%0d slots=%0d cycles=%0d",
              done_count,checked_words,writes,ar_count,r_count,parallel_count,occupied_max,cycles);
    $display("CTU_ORIGINAL_FEED_PASS preload=%0d cu=%0d ar_stalls=%0d r_gaps=%0d",preload_beats,cu_beats,ar_stalls,r_gaps);
    // Start another frame from fully idle, inject one SLVERR and observe error drain.
    // Do not reset an outstanding AXI transaction or claim system recovery here.
    fault_phase=1; start_frame();
    while (error_count==0) begin tick(); if (available) $fatal(1,"Fault CTU published"); end
    if (!err || !fault_sent || available || active)
      $fatal(1,"Fault not contained");
    $display("CTU_ORIGINAL_FAULT_PASS errors=%0d",error_count);
    $finish;
  end
  initial begin
    #100000000;
    $fatal(1,"original source watchdog");
  end
endmodule: TB_CTU_ORIGINAL_SOURCE_MEMORY
