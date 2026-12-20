`timescale 1ns/1ps
// Real syntax join and real CABAC coefficient group reader.
// Synthetic store model transfers a descriptor produced by the join and
// the actual accepted coefficient words; not a VVC bitstream test.
module TB_TU_ID_DESCRIPTOR_BOUNDARY;
  logic clk=0;
  always #5 clk=~clk;
  logic resetn=0, decision=0, decision_ready, store_valid=0, store_ready;
  logic start_word=0,last_word=0,row_last=0,write_done=0,commit,idle,jerr;
  logic desc_valid,desc_ready=0,data_ready=0,data_valid;
  logic [15:0] base=0, tu=0, dc_id, du_id, dt_id;
  logic [8:0] ctu=14;
  logic [7:0] cu=0;
  logic [1:0] comp=0,size=0,dc_comp,dsw,dsh,drm,dcm;
  logic [2:0] dmts;
  logic [6:0] qp=34,dqp,dx,dy;
  logic [10:0] seq=0,dseq;
  logic dnz,dirap,dclip,ddc,dzero,dms;
  logic [63:0] data=0,words[0:15],rsp_data=0;
  logic req=0,req_ready,group_valid,group_ready=0,group_error,group_meta;
  logic [255:0] header=0,levels;
  logic [127:0] trans=0;
  logic load_valid,load_ready=0,context_valid=0;
  logic [10:0] desc_index;
  logic [159:0] descriptor=0;
  logic [15:0] context_tu=0,rsp_tu=0,group_ctu;
  logic [8:0] beat_count=0,offset,rsp_offset=0;
  logic coeff_req,coeff_ready=0,coeff_rsp=0,coeff_rsp_ready;
  logic reader_idle,reader_error;
  logic [3:0] reader_code;
  logic [7:0] group_cu;
  logic [1:0] group_comp;
  logic [5:0] group_index;
  int good=0,read_words=0;
  logic owner_bank=0;
  TU_DESCRIPTOR_JOIN join_u (
    .I_CLK(clk),.I_RESETN(resetn),.I_ABORT(1'b0),.I_OWNER_VALID(1'b1),
    .I_OWNER_CTU(ctu),.I_OWNER_CU(cu),.I_OWNER_BASE(base),
    .I_OWNER_X(7'd0),.I_OWNER_Y(7'd0),.I_OWNER_WIDTH(6'd8),.I_OWNER_HEIGHT(6'd8),
    .I_COMPONENT_EXPECTED(comp),.I_SEQUENCE(seq),
    .I_DECISION_VALID(decision),.O_DECISION_READY(decision_ready),
    .I_SELECTED_BRANCH(1'b0),.I_SELECTED_MTS_IDX(3'd0),.I_MTS_SYNTAX_PRESENT(1'b0),
    .I_SELECTED_TU_ID(tu),.I_SELECTED_COMPONENT(comp),
    .I_SELECTED_WIDTH_SIZE(size),.I_SELECTED_HEIGHT_SIZE(size),.I_SELECTED_QP_PRIME(qp),
    .I_SELECTED_ROW_MODE(2'd0),.I_SELECTED_COLUMN_MODE(2'd0),
    .I_SELECTED_DC_ONLY(1'b0),.I_SELECTED_ZERO_OUT_OK(1'b1),.I_SELECTED_ANY_NONZERO(1'b1),
    .I_STORE_DATA(data),.I_STORE_DATA_VALID(store_valid),.O_STORE_DATA_READY(store_ready),
    .I_STORE_DATA_LAST(row_last),.I_STORE_TU_START(start_word),.I_STORE_TU_LAST(last_word),
    .I_STORE_TU_ID(tu),.I_STORE_TU_WIDTH_SIZE(size),.I_STORE_TU_HEIGHT_SIZE(size),
    .I_STORE_ROW_TRANSFORM_MODE(2'd0),.I_STORE_COLUMN_TRANSFORM_MODE(2'd0),
    .I_STORE_QP_PRIME(qp),.I_STORE_IS_IRAP(1'b0),.I_STORE_CLIPPED_ANY(1'b0),
    .I_WRITE_DONE(write_done),.O_COMMIT(commit),.O_IDLE(idle),.O_ERROR(jerr),
    .O_DESC_VALID(desc_valid),.I_DESC_READY(desc_ready),
    .O_DESC_CTU_ID(dc_id),.O_DESC_CU_ID(du_id),.O_DESC_TU_ID(dt_id),
    .O_DESC_TU_SEQUENCE(dseq),.O_DESC_COMPONENT(dc_comp),.O_DESC_TU_X(dx),.O_DESC_TU_Y(dy),
    .O_DESC_WIDTH_SIZE(dsw),.O_DESC_HEIGHT_SIZE(dsh),.O_DESC_ROW_MODE(drm),
    .O_DESC_COLUMN_MODE(dcm),.O_DESC_MTS_IDX(dmts),.O_DESC_MTS_SYNTAX_PRESENT(dms),
    .O_DESC_QP_PRIME(dqp),.O_DESC_ANY_NONZERO(dnz),.O_DESC_IS_IRAP(dirap),
    .O_DESC_CLIPPED_ANY(dclip),.O_DESC_DC_ONLY(ddc),.O_DESC_ZERO_OUT_OK(dzero),
    .I_DATA_READY(data_ready),.O_DATA_VALID(data_valid)
  );
  CABAC_COEFFICIENT_GROUP_READER reader_u (
    .I_CLK(clk),.I_RESETN(resetn),.I_CANCEL(1'b0),.I_OWNER_VALID(1'b1),
    .I_OWNER_BANK(owner_bank),.I_OWNER_CTU({7'd0,ctu}),.I_CU_VALID(1'b1),
    .I_CU_HEADER(header),.I_CU_TRANSFORM(trans),
    .I_GROUP_REQ_VALID(req),.O_GROUP_REQ_READY(req_ready),.I_GROUP_SLICE_ID(16'd2),
    .I_GROUP_CTU_ID({7'd0,ctu}),.I_GROUP_CU_ID(cu),.I_GROUP_COMPONENT(comp),
    .I_GROUP_INDEX(6'd0),.I_GROUP_X(3'd0),.I_GROUP_Y(3'd0),.I_GROUP_PRESCAN(1'b1),
    .O_GROUP_RSP_VALID(group_valid),.I_GROUP_RSP_READY(group_ready),
    .O_GROUP_RSP_ERROR(group_error),.O_GROUP_RSP_CTU_ID(group_ctu),.O_GROUP_RSP_CU_ID(group_cu),
    .O_GROUP_RSP_COMPONENT(group_comp),.O_GROUP_RSP_INDEX(group_index),
    .O_GROUP_LEVELS(levels),.O_GROUP_META_VALID(group_meta),
    .O_TU_LOAD_VALID(load_valid),.I_TU_LOAD_READY(load_ready),.O_TU_DESC_INDEX(desc_index),
    .I_TU_CONTEXT_VALID(context_valid),.I_TU_DESCRIPTOR(descriptor),.I_TU_ID(context_tu),
    .I_TU_BASE_ADDR(13'd0),.I_TU_BEAT_COUNT(beat_count),
    .O_COEFF_REQ_VALID(coeff_req),.I_COEFF_REQ_READY(coeff_ready),.O_COEFF_BEAT_OFFSET(offset),
    .I_COEFF_RSP_VALID(coeff_rsp),.O_COEFF_RSP_READY(coeff_rsp_ready),
    .I_COEFF_RSP_DATA(rsp_data),.I_COEFF_RSP_TU_ID(rsp_tu),
    .I_COEFF_RSP_BEAT_OFFSET(rsp_offset),.I_COEFF_RSP_BANK_ID(owner_bank),
    .I_STORE_ERROR(1'b0),.O_IDLE(reader_idle),.O_ERROR(reader_error),.O_ERROR_CODE(reader_code)
  );
  task automatic tick;
    @(posedge clk); #1;
  endtask
  task automatic write_tu(input logic [15:0] b, input int c, input int sequence_num);
    logic [15:0] sample_value;
    base=b; comp=2'(c); tu=b+16'(c); size=(c==0)?2'd1:2'd0;
    qp=7'(34+c); seq=11'(sequence_num); beat_count=(c==0)?9'd16:9'd4;
    sample_value=16'h0100+16'(sequence_num);
    data={4{sample_value}};
    decision=1;
    @(posedge clk); if (decision_ready!==1'b1) $fatal(1,"decision not ready");
    #1; decision=0;
    start_word=1; last_word=0; row_last=(size==0); store_valid=1;
    tick();
    repeat(2) begin
      @(posedge clk);
      if (desc_valid!==1'b1 || dt_id!==tu || dc_id!=={7'd0,ctu} ||
          du_id!=={8'd0,cu} || dseq!==seq || dc_comp!==comp ||
          dsw!==size || dsh!==size || dqp!==qp || jerr) $fatal(1,"descriptor stall/tag");
      #1;
    end
    desc_ready=1;
    @(posedge clk); if (!desc_valid) $fatal(1,"descriptor handshake");
    // Real descriptor fields, mock memory address zero for this TU.
    descriptor={39'd0,dc_id,du_id,dt_id,dseq,dc_comp,dx,dy,dsw,dsh,13'd0,
                beat_count,drm,dcm,dmts,dms,dqp,dnz,dirap,dclip,ddc,dzero};
    context_tu=dt_id;
    #1; desc_ready=0;
    for (int n=0;n<int'(beat_count);n++) begin
      start_word=(n==0); last_word=(n==int'(beat_count)-1);
      row_last=((n% (1<<size)) == ((1<<size)-1));
      data_ready=0;
      @(posedge clk); if (!data_valid || store_ready || jerr) $fatal(1,"data stall");
      #1; data_ready=1;
      @(posedge clk);
      if (!data_valid || !store_ready || jerr) $fatal(1,"data handshake");
      words[n]=data;
      #1; data_ready=0;
    end
    store_valid=0; write_done=1;
    @(posedge clk); if (!commit || jerr) $fatal(1,"commit not durable");
    #1; write_done=0;
    if (!idle || jerr) $fatal(1,"join not idle");
    header='0; header[120:105]=base; header[104:94]=seq-11'(comp);
    header[85:77]=ctu; header[76:69]=cu;
    header[54:49]=6'd8; header[48:43]=6'd8; header[22+comp]=1'b1;
    trans='0; trans[int'(comp)*39+8+:7]=qp;
    trans[int'(comp)*39+2]=1'b1; // zero-out OK
  endtask
  task automatic read_group(input bit inject_bad);
    req=1;
    @(posedge clk); if (!req_ready || reader_error) $fatal(1,"group handshake");
    #1; req=0;
    load_ready=0;
    @(posedge clk); if (!load_valid || desc_index!==seq) $fatal(1,"descriptor index");
    #1; load_ready=1;
    @(posedge clk); if (!load_valid || desc_index!==seq) $fatal(1,"descriptor load");
    #1; load_ready=0;
    if(inject_bad) descriptor[88:73]=16'hfffc; // stale TU for new base=0
    context_valid=1; tick(); context_valid=0;
    if (inject_bad) begin
      if (!reader_error || reader_code!=4) $fatal(1,"stale descriptor not rejected");
    end else begin
      for(int n=0;n<4;n++) begin
        coeff_ready=1;
        @(posedge clk);
        if (!coeff_req || offset!==9'(n*(1<<size)) || reader_error) $fatal(1,"coefficient request");
        rsp_offset=offset; rsp_data=words[int'(offset)]; rsp_tu=tu;
        #1; coeff_ready=0; coeff_rsp=1;
        @(posedge clk); if (!coeff_rsp_ready) $fatal(1,"coefficient response");
        #1; coeff_rsp=0; read_words++;
      end
      while (!group_valid && !reader_error) tick();
      repeat(3) begin
        @(posedge clk);
        if (!group_valid || group_error || group_meta || reader_error ||
            group_ctu!=={7'd0,ctu} || group_cu!==cu || group_comp!==comp ||
            group_index!==0 || levels!=={16{words[0][15:0]}})
          $fatal(1,"group/tag/payload mismatch");
        #1;
      end
      group_ready=1; tick(); group_ready=0;
      if(!reader_idle || reader_error) $fatal(1,"reader not idle");
      good++;
    end
  endtask
  initial begin
    repeat(4) tick(); resetn=1; tick();
    for(int n=0;n<4;n++) begin
      cu=8'(n); owner_bank=0;
      for(int c=0;c<3;c++) begin
        case(n)
          0: write_tu(16'hfff9,c,n*3+c);
          1: write_tu(16'hfffc,c,n*3+c);
          2: write_tu(16'h0000,c,n*3+c);
          3: write_tu(16'h0003,c,n*3+c);
        endcase
        read_group(0);
      end
    end
    if(good!=12 || read_words!=48) $fatal(1,"coverage");
    ctu=15; cu=0; owner_bank=1; write_tu(16'h0000,0,0); read_group(1);
    // Old overflow remains rejected on the real descriptor join.
    base=16'hffff; comp=1; tu=0; size=0; decision=1;
    @(posedge clk); if (!decision_ready) $fatal(1,"negative join not ready");
    #1; decision=0;
    if(!jerr) $fatal(1,"overflow descriptor not rejected");
    $display("TU_ID_DESCRIPTOR_BOUNDARY_PASS tus=%0d coeff_reads=%0d stale_rejected=1 overflow_rejected=1",good,read_words);
    $finish;
  end
  initial begin #100000; $fatal(1,"descriptor boundary watchdog"); end
endmodule
