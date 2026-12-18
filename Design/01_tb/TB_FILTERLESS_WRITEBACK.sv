`timescale 1ns/1ps
module TB_FILTERLESS_WRITEBACK;
  logic I_CLK = 0;
  always #5 I_CLK = ~I_CLK;
  logic I_RESETN, I_FATAL, I_PICTURE_VALID, O_PICTURE_READY, I_PICTURE_IS_I;
  logic [15:0] I_PICTURE_ID;
  logic I_READS_IDLE, O_PICTURE_DONE_VALID, I_PICTURE_DONE_READY;
  logic I_CTU_START, O_CTU_ALLOW, O_CTU_DONE;
  logic [8:0] I_CTU_ID, O_EXPECT_CTU;
  logic I_DESC_VALID, O_DESC_READY, I_DESC_BANK;
  logic [8:0] I_DESC_CTU;
  logic [7:0] I_DESC_FRAME, I_DESC_WIDTH, I_DESC_HEIGHT;
  logic [12:0] I_DESC_X, I_DESC_Y;
  logic O_RAM_RD_EN, I_RAM_VALID, I_RAM_BANK;
  logic [1:0] O_RAM_COMP;
  logic [11:0] O_RAM_ADDR;
  logic [63:0] I_RAM_DATA;
  logic O_RELEASE_VALID, I_RELEASE_READY, O_RELEASE_BANK;
  logic [8:0] O_RELEASE_CTU;
  logic [7:0] O_RELEASE_FRAME;
  logic O_MEM_VALID, I_MEM_READY, I_MEM_RSP_VALID, O_MEM_RSP_READY, I_MEM_RSP_OK;
  logic [31:0] O_MEM_ADDR;
  logic [63:0] O_MEM_DATA;
  logic O_REF_VALID, O_ACTIVE, O_ACTIVE_IS_I, O_ERROR;
  logic [15:0] O_REF_ID, O_ACTIVE_ID;
  logic [31:0] O_REF_BASE_Y, O_REF_BASE_CB, O_REF_BASE_CR, O_WRITE_BASE;
  logic [17:0] O_FINAL_BLOCKS;
  logic [7:0] O_DBF_ERROR_CODE;
  RECON_DIRECT_WRITEBACK dut (.*);

  logic awvalid, awready, wvalid, wready, bvalid, bready, wlast;
  logic [31:0] awaddr, wstrb;
  logic [255:0] wdata;
  logic [3:0] awid, bid;
  logic [7:0] awlen;
  logic [2:0] awsize;
  logic [1:0] awburst, bresp;
  logic axi_idle, axi_error;
  DBF_AXI_WRITE_MASTER writer (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN),
    .I_ROW_VALID(O_MEM_VALID), .O_ROW_READY(I_MEM_READY),
    .I_ROW_ADDR(O_MEM_ADDR), .I_ROW_DATA(O_MEM_DATA),
    .O_RSP_VALID(I_MEM_RSP_VALID), .I_RSP_READY(O_MEM_RSP_READY), .O_RSP_OK(I_MEM_RSP_OK),
    .O_AXI_AWVALID(awvalid), .I_AXI_AWREADY(awready), .O_AXI_AWADDR(awaddr),
    .O_AXI_AWID(awid), .O_AXI_AWLEN(awlen), .O_AXI_AWSIZE(awsize), .O_AXI_AWBURST(awburst),
    .O_AXI_AWLOCK(), .O_AXI_AWCACHE(), .O_AXI_AWPROT(), .O_AXI_AWQOS(),
    .O_AXI_WVALID(wvalid), .I_AXI_WREADY(wready), .O_AXI_WDATA(wdata),
    .O_AXI_WSTRB(wstrb), .O_AXI_WLAST(wlast),
    .I_AXI_BVALID(bvalid), .O_AXI_BREADY(bready), .I_AXI_BID(bid), .I_AXI_BRESP(bresp),
    .O_IDLE(axi_idle), .O_ERROR(axi_error)
  );

  int cycles, rd_count, row_count, ack_count, ctu_count;
  int ctu_rd, ctu_rows, ctu_acks, comp, idx, cols, rows, word_y, word_x, lane, plane;
  int base_expected, addr_expected, word_index;
  logic [63:0] expected_data;
  logic [31:0] expected_addr;
  bit aw_seen, w_seen, row_pending, inject_bad_b;
  bit [778303:0] seen_words; // aperture/8 = 778304; includes alignment gaps
  assign awready = cycles % 5 != 0;
  assign wready = cycles % 7 != 0;
  assign I_RELEASE_READY = cycles % 11 == 0;
  assign bid = 0;

  function automatic logic [63:0] pixel_word(input int pic, ctu, color_id, address);
    logic [63:0] data;
    data = '0;
    for (int j=0; j<4; j++)
      data[16*j+:10] = 10'((pic*97 + ctu*53 + color_id*211 + address*7 + j*17) % 1024);
    return data;
  endfunction

  // Synchronous sealed-bank and independent AW/W + B model.
  // Scoreboard observes transfers before NBA; all test tasks drive after #1.
  always @(posedge I_CLK) begin
    if (!I_RESETN) begin
      cycles <= 0;
      rd_count = 0; row_count = 0; ack_count = 0; ctu_count = 0;
      ctu_rd = 0; ctu_rows = 0; ctu_acks = 0;
      aw_seen = 0; w_seen = 0; row_pending = 0;
      I_RAM_VALID <= 0; I_RAM_DATA <= 0; I_RAM_BANK <= 0;
      bvalid <= 0; bresp <= 0;
      seen_words = '0;
    end else begin
      cycles <= cycles + 1;
      I_RAM_VALID <= O_RAM_RD_EN;
      if (I_PICTURE_VALID && O_PICTURE_READY) begin
        rd_count = 0; row_count = 0; ack_count = 0; ctu_count = 0;
        seen_words = '0;
      end
      if (I_CTU_START) begin
        if (!O_CTU_ALLOW || I_CTU_ID != ctu_count) $fatal(1,"CTU start protocol");
        ctu_rd = 0; ctu_rows = 0; ctu_acks = 0;
      end
      if (O_RAM_RD_EN) begin
        // Independent enumeration: block index, then row within block.
        idx = ctu_rd;
        rows = I_DESC_HEIGHT / 4;
        comp = 0;
        if (idx >= 32*rows*4) begin
          idx -= 32*rows*4; comp = 1; rows /= 2;
          if (idx >= 16*rows*4) begin idx -= 16*rows*4; comp = 2; end
        end
        cols = comp == 0 ? 32 : 16;
        if (idx >= cols*rows*4) $fatal(1,"read beyond valid rows");
        word_x = (idx/4) % cols;
        word_y = ((idx/4)/cols)*4 + idx%4;
        if (O_RAM_COMP !== 2'(comp) || O_RAM_ADDR !== 12'(word_y*cols+word_x))
          $fatal(1,"RAM address ctu=%0d row=%0d", I_DESC_CTU, ctu_rd);
        if (row_pending || rd_count != row_count) $fatal(1,"read while pending");
        expected_data = pixel_word(I_PICTURE_ID,I_DESC_CTU,comp,word_y*cols+word_x);
        base_expected = I_PICTURE_ID == 16'd7 ? 0 : 'h00800000;
        plane = comp == 0 ? 0 : comp == 1 ? 4149248 : 5189632;
        addr_expected = base_expected + plane +
          ((I_DESC_Y / (comp == 0 ? 1 : 2)) + word_y) * (comp == 0 ? 3840 : 1920)
          + (I_DESC_X / (comp == 0 ? 1 : 2))*2 + word_x*8;
        expected_addr = 32'(addr_expected);
        I_RAM_DATA <= expected_data;
        I_RAM_BANK <= I_DESC_BANK;
        ctu_rd++; rd_count++;
      end
      if (O_MEM_VALID && I_MEM_READY) begin
        if (row_pending || rd_count != row_count+1 ||
            O_MEM_ADDR !== expected_addr || O_MEM_DATA !== expected_data)
          $fatal(1,"row mismatch addr=%h expected=%h",O_MEM_ADDR,expected_addr);
        row_pending = 1;
        word_index = (addr_expected-base_expected)/8;
        if (word_index < 0 || word_index >= 778304 || seen_words[word_index])
          $fatal(1,"duplicate or out-of-aperture write");
        seen_words[word_index] = 1;
        ctu_rows++; row_count++;
      end
      if (awvalid && awready) begin
        if (aw_seen || !row_pending || awaddr !== (expected_addr & 32'hffffffe0) ||
            awid != 0 || awlen != 0 || awsize != 5 || awburst != 1)
          $fatal(1,"AXI AW mismatch");
        aw_seen = 1;
      end
      if (wvalid && wready) begin
        lane = int'(expected_addr[4:3]);
        if (w_seen || !row_pending || !wlast || wstrb !== (32'hff << (lane*8)) ||
            wdata[64*lane+:64] !== expected_data) $fatal(1,"AXI W mismatch");
        w_seen = 1;
      end
      if (bvalid && bready) begin bvalid <= 0; aw_seen = 0; w_seen = 0; end
      else if (!bvalid && aw_seen && w_seen && cycles % 3 == 0) begin
        bvalid <= 1;
        bresp <= inject_bad_b ? 2'b10 : 2'b00;
      end
      if (I_MEM_RSP_VALID && O_MEM_RSP_READY) begin
        if (!row_pending || aw_seen || w_seen || I_MEM_RSP_OK !== !inject_bad_b)
          $fatal(1,"unexpected write response");
        row_pending = 0;
        ctu_acks++; ack_count++;
      end
      if (O_RELEASE_VALID && I_RELEASE_READY) begin
        if (ctu_rd != I_DESC_HEIGHT*48 || ctu_rows != ctu_rd || ctu_acks != ctu_rd ||
            row_pending || !axi_idle || O_RELEASE_CTU != I_DESC_CTU ||
            O_RELEASE_BANK != I_DESC_BANK || O_RELEASE_FRAME != I_DESC_FRAME ||
            !O_CTU_DONE || O_EXPECT_CTU != I_DESC_CTU)
          $fatal(1,"premature bank release");
        ctu_count++;
      end
      if (O_PICTURE_DONE_VALID && (ctu_count != 135 || ack_count != 777600 ||
          O_FINAL_BLOCKS != 194400 || !I_READS_IDLE || !axi_idle))
        $fatal(1,"premature picture commit");
      if (cycles > 20000000) $fatal(1,"watchdog");
    end
  end

  task automatic tick;
    @(posedge I_CLK); #1;
  endtask
  task automatic reset_dut;
    I_RESETN=0; I_FATAL=0; I_PICTURE_VALID=0; I_PICTURE_ID=7; I_PICTURE_IS_I=1;
    I_READS_IDLE=1; I_PICTURE_DONE_READY=0; I_CTU_START=0; I_CTU_ID=0;
    I_DESC_VALID=0; I_DESC_BANK=0; I_DESC_CTU=0; I_DESC_FRAME=7;
    I_DESC_X=0; I_DESC_Y=0; I_DESC_WIDTH=128; I_DESC_HEIGHT=128; inject_bad_b=0;
    repeat (4) tick();
    I_RESETN=1; tick();
  endtask
  task automatic start_pic(input int id, input bit is_i);
    I_PICTURE_ID=16'(id); I_PICTURE_IS_I=is_i; I_PICTURE_VALID=1;
    do @(posedge I_CLK); while (!O_PICTURE_READY);
    #1; I_PICTURE_VALID=0;
  endtask
  task automatic start_ctu(input int id);
    I_CTU_ID=9'(id);
    while (!O_CTU_ALLOW) tick();
    I_CTU_START=1; tick(); I_CTU_START=0;
    I_DESC_CTU=9'(id); I_DESC_BANK=1'(id); I_DESC_FRAME=I_PICTURE_ID[7:0];
    I_DESC_X=13'((id%15)*128); I_DESC_Y=13'((id/15)*128);
    I_DESC_HEIGHT=id>=120 ? 8'd56 : 8'd128;
    I_DESC_VALID=1;
    do @(posedge I_CLK); while (!O_DESC_READY);
    #1; I_DESC_VALID=0;
  endtask
  task automatic run_ctu(input int id);
    start_ctu(id);
    do begin
      @(posedge I_CLK);
      if (O_ERROR || axi_error) $fatal(1,"writeback fault %0d",O_DBF_ERROR_CODE);
    end while (!O_CTU_DONE);
    #1;
    if (O_EXPECT_CTU != id+1) $fatal(1,"CTU retirement");
  endtask
  task automatic finish_pic(input int id);
    if (id==7 && O_REF_VALID) $fatal(1,"early initial ref");
    if (id==8 && (!O_REF_VALID || O_REF_ID!=7 || O_REF_BASE_Y!=0))
      $fatal(1,"old reference changed before commit");
    I_READS_IDLE=0;
    repeat (5) begin tick(); if (O_PICTURE_DONE_VALID) $fatal(1,"reads drain"); end
    I_READS_IDLE=1;
    repeat (5) begin
      tick();
      if (!O_PICTURE_DONE_VALID || (id==7 && O_REF_VALID) || (id==8 && O_REF_ID!=7))
        $fatal(1,"commit stall");
    end
    I_PICTURE_DONE_READY=1; tick(); I_PICTURE_DONE_READY=0;
    if (!O_REF_VALID || O_REF_ID!=id ||
        O_REF_BASE_Y!=(id==7 ? 0 : 'h00800000) ||
        O_REF_BASE_CB!=O_REF_BASE_Y+4149248 || O_REF_BASE_CR!=O_REF_BASE_Y+5189632)
      $fatal(1,"committed ref");
    $display("FILTERLESS_PICTURE_PASS id=%0d ctus=%0d rows=%0d blocks=%0d cycles=%0d",
      id,ctu_count,ack_count,O_FINAL_BLOCKS,cycles);
    tick();
  endtask
  initial begin
    reset_dut();
    start_pic(7,1);
    if ($test$plusargs("FULL")) begin
      for (int c=0;c<135;c++) run_ctu(c);
      finish_pic(7);
      start_pic(8,0);
      for (int c=0;c<135;c++) run_ctu(c);
      finish_pic(8);
    end else begin
      run_ctu(0); run_ctu(1);
      if (ack_count != 12288 || O_FINAL_BLOCKS != 3072 || O_REF_VALID)
        $fatal(1,"short count");
      $display("FILTERLESS_SHORT_PASS ctus=2 rows=%0d blocks=%0d",ack_count,O_FINAL_BLOCKS);
    end
    reset_dut();
    start_pic(7,1); inject_bad_b=1; start_ctu(0);
    // O_ERROR is combinational before first-cause capture. A descriptor
    // handshake can briefly assert it between NBA and stimulus deassertion.
    // Wait for the actual negative AXI B and row-response handshakes instead.
    begin : check_bad_response
      bit saw_bad_b, saw_bad_row_rsp;
      saw_bad_b=0; saw_bad_row_rsp=0;
      for (int k=0; k<1000; k++) begin
        @(posedge I_CLK);
        if (O_RELEASE_VALID || O_CTU_DONE || O_PICTURE_DONE_VALID ||
            O_REF_VALID || O_FINAL_BLOCKS!=0)
          $fatal(1,"retired before bad-response containment");
        if (bvalid && bready) begin
          if (saw_bad_b || bresp !== 2'b10 || bid !== 4'd0)
            $fatal(1,"bad AXI B injection mismatch");
          saw_bad_b=1;
        end
        if (I_MEM_RSP_VALID && O_MEM_RSP_READY) begin
          if (!saw_bad_b || I_MEM_RSP_OK !== 1'b0)
            $fatal(1,"missing negative row response");
          saw_bad_row_rsp=1;
          #1; // sticky first-cause and FSM state after the response edge
          break;
        end
        if (O_ERROR !== 1'b0 || axi_error !== 1'b0)
          $fatal(1,"unexpected error before negative row response code=%0d",O_DBF_ERROR_CODE);
        #1;
      end
      if (!saw_bad_b || !saw_bad_row_rsp)
        $fatal(1,"negative-response watchdog B=%0b row=%0b",saw_bad_b,saw_bad_row_rsp);
    end
    if (O_ERROR !== 1'b1 || axi_error !== 1'b1 ||
        O_DBF_ERROR_CODE !== 8'd4 || O_REF_VALID || O_CTU_DONE ||
        O_FINAL_BLOCKS!=0 || rd_count!=1 || row_count!=1 ||
        ack_count!=1 || ctu_count!=0 || row_pending)
      $fatal(1,"AXI error fail closed code=%0d err=%b axi_err=%b rd=%0d rows=%0d acks=%0d",
             O_DBF_ERROR_CODE,O_ERROR,axi_error,rd_count,row_count,ack_count);
    repeat (10) begin
      tick();
      if (O_ERROR !== 1'b1 || axi_error !== 1'b1 ||
          O_DBF_ERROR_CODE !== 8'd4 || O_RELEASE_VALID || O_PICTURE_DONE_VALID ||
          O_CTU_ALLOW || O_MEM_VALID || O_RAM_RD_EN || O_REF_VALID || O_CTU_DONE ||
          awvalid || wvalid || bready || O_FINAL_BLOCKS!=0 ||
          rd_count!=1 || row_count!=1 || ack_count!=1 || ctu_count!=0)
        $fatal(1,"writeback continued after failure");
    end
    $display("FILTERLESS_AXI_FAULT_PASS code=%0d bad_b=1 row_rsp=1",O_DBF_ERROR_CODE);
    reset_dut();
    start_pic(7,1); run_ctu(0);
    $display("FILTERLESS_WRITEBACK_PASS recovery=1");
    $finish;
  end
  initial begin
    #210000000;
    $fatal(1,"global watchdog");
  end
endmodule
