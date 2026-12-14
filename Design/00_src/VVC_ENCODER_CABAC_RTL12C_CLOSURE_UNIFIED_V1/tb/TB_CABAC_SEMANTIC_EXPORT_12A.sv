//-----------------------------------------------------------
// Description: Stream one sealed CTU at a time through exporter and adapter.
// No CABAC core here: exact command scoreboard and a delayed command sink.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_CABAC_SEMANTIC_EXPORT_12A;
  logic clk=0, resetn=0, abort=0, start=0;
  logic ctu_valid=0, ctu_ready, ctu_release, coeff_drained=0, release_ready=0;
  logic [15:0] release_id;
  logic [15:0] ctu_id=0;
  logic [11:0] token_count=0, token_index;
  logic [7:0] cu_index;
  logic end_slice=0,end_ready,slice_done;
  logic record_valid,record_ready,record_is_event,record_done;
  logic [1:0] record_class;
  logic [255:0] record_data,cmd_data;
  logic [127:0] record_transform;
  logic [15:0] record_ctu,cmd_ctu;
  logic [7:0] record_cu,cmd_cu;
  logic cmd_valid,cmd_ready,cmd_done=0;
  logic [2:0] cmd;
  logic exp_error,adapter_error,adapter_abort,exp_busy,adapter_busy;
  logic [3:0] error_code;
  logic [63:0] tokens [0:127];
  logic [255:0] headers [0:63];
  logic [127:0] transforms [0:63];
  logic intra_valids [0:63];
  logic [44:0] intra_data [0:63];
  logic [9:0] profiles [0:63];
  logic [63:0] read_token;
  logic [255:0] read_header;
  logic [127:0] read_transform;
  logic read_iv;
  logic [44:0] read_im;
  logic [9:0] read_profile;
  integer fd_bank,fd_cmd,rc,rc_cmd,ctu_n,nt,ncu,expected_cmd,expected_ctu,expected_cu;
  logic [255:0] expected_payload;
  integer commands=0,records=0,release_count=0,cus=0,cycles=0,wait_count=0;
  integer cmd_stalls=0,drain_stalls=0;
  logic [31:0] lfsr=32'h120a529b;
  logic pending=0,stall_prev=0;
  logic [282:0] held_cmd;
  logic [63:0] tmp_tok;
  logic [255:0] tmp_hdr;
  logic [127:0] tmp_tr;
  logic [44:0] tmp_im;
  logic [9:0] tmp_pr;
  integer tmp_iv;
  always #5 clk=~clk;
  assign read_token = token_index<128 ? tokens[token_index[6:0]] : '0;
  assign read_header = headers[cu_index[5:0]];
  assign read_transform = transforms[cu_index[5:0]];
  assign read_iv = intra_valids[cu_index[5:0]];
  assign read_im = intra_data[cu_index[5:0]];
  assign read_profile = profiles[cu_index[5:0]];
  assign cmd_ready = resetn && !pending && (lfsr[0] || lfsr[3]);
  CABAC_SEMANTIC_EXPORT U_EXPORT (
    .I_CLK(clk),.I_RESETN(resetn),.I_ABORT(abort),.I_SLICE_START(start),
    .I_CTU_VALID(ctu_valid),.O_CTU_READY(ctu_ready),.I_CTU_ID(ctu_id),.I_TOKEN_COUNT(token_count),
    .O_TOKEN_INDEX(token_index),.I_TOKEN_DATA(read_token),.O_CU_INDEX(cu_index),
    .I_CU_HEADER(read_header),.I_CU_TRANSFORM(read_transform),.I_CU_INTRA_VALID(read_iv),
    .I_CU_INTRA_DATA(read_im),.I_CU_PROFILE(read_profile),.I_COEFF_DRAINED(coeff_drained),
    .O_CTU_RELEASE(ctu_release),.I_CTU_RELEASE_READY(release_ready),.O_CTU_RELEASE_ID(release_id),.I_END_SLICE(end_slice),.O_END_READY(end_ready),
    .O_SLICE_RECORD_DONE(slice_done),.O_RECORD_VALID(record_valid),.I_RECORD_READY(record_ready),
    .O_RECORD_IS_EVENT(record_is_event),.O_RECORD_CLASS(record_class),.O_RECORD_DATA(record_data),
    .O_RECORD_CTU_ID(record_ctu),.O_RECORD_CU_ID(record_cu),.O_RECORD_TRANSFORM(record_transform),
    .I_RECORD_DONE(record_done),.I_ADAPTER_ERROR(adapter_error),.O_ERROR(exp_error),.O_BUSY(exp_busy)
  );
  CABAC_RECORD_ADAPTER U_ADAPTER (
    .I_CLK(clk),.I_RESETN(resetn),.I_ABORT(abort),.I_SLICE_START(start),
    .I_SLICE_IS_I(1'b0),.I_SLICE_QP(8'sd22),.I_PROFILE_VERIFIED(1'b1),
    .I_RECORD_VALID(record_valid),.O_RECORD_READY(record_ready),.I_RECORD_IS_EVENT(record_is_event),
    .I_RECORD_CLASS(record_class),.I_RECORD_DATA(record_data),.I_RECORD_CTU_ID(record_ctu),
    .I_RECORD_CU_ID(record_cu),.I_RECORD_TRANSFORM(record_transform),.O_RECORD_DONE(record_done),
    .O_CMD_VALID(cmd_valid),.I_CMD_READY(cmd_ready),.O_CMD(cmd),.O_CMD_DATA(cmd_data),
    .O_CTU_ID(cmd_ctu),.O_CU_ID(cmd_cu),.I_CMD_DONE(cmd_done),.I_CABAC_ERROR(1'b0),
    .O_BUSY(adapter_busy),.O_ERROR(adapter_error),.O_ERROR_CODE(error_code),.O_ABORT_REQUEST(adapter_abort)
  );
  // The mock command engine only accepts one command and returns a delayed pulse.
  always @(posedge clk) begin
    if (!resetn) begin
      pending<=0; cmd_done<=0; wait_count<=0; lfsr<=32'h120a529b;
    end
    else begin
      lfsr<={lfsr[30:0],lfsr[31]^lfsr[21]^lfsr[1]^lfsr[0]};
      cmd_done<=0;
      if (cmd_valid && cmd_ready) begin pending<=1; wait_count<=1+int'(lfsr[7:4]); end
      else if (pending && wait_count!=0) wait_count<=wait_count-1;
      else if (pending && !cmd_done) cmd_done<=1;
      else if (cmd_done) pending<=0;
    end
  end
  // Read expected data before comparing; no I/O side effects in expressions.
  always @(posedge clk) begin
    if (resetn) begin
      cycles=cycles+1;
      if (adapter_error || exp_error) $fatal(1,"DUT error=%0d exporter=%0d ctu=%0d cmd=%0d",error_code,exp_error,ctu_id,commands);
      if (stall_prev && (!cmd_valid || {cmd,cmd_ctu,cmd_cu,cmd_data} !== held_cmd))
        $fatal(1,"command payload changed during stall");
      stall_prev=cmd_valid && !cmd_ready;
      held_cmd={cmd,cmd_ctu,cmd_cu,cmd_data};
      if (stall_prev) cmd_stalls=cmd_stalls+1;
      if (record_valid && record_ready) records=records+1;
      if (cmd_valid && cmd_ready) begin
        if (expected_cmd<0 || cmd !== 3'(expected_cmd) || cmd_ctu !== 16'(expected_ctu) ||
            cmd_cu !== 8'(expected_cu) || cmd_data !== expected_payload)
          $fatal(1,"cmd mismatch index=%0d got=%0d %0d %0d %h expected=%0d %0d %0d %h",
            commands,cmd,cmd_ctu,cmd_cu,cmd_data,expected_cmd,expected_ctu,expected_cu,expected_payload);
        commands=commands+1;
        rc_cmd=$fscanf(fd_cmd,"%d %d %d %h",expected_cmd,expected_ctu,expected_cu,expected_payload);
        if (rc_cmd!=4) expected_cmd=-1;
      end
      if (ctu_release && release_ready) begin
        if (release_id != ctu_id || !coeff_drained || pending || cmd_valid) $fatal(1,"early release");
        release_count=release_count+1;
      end
    end
  end
  task tick;
    @(posedge clk); #1;
  endtask
  initial begin
    fd_bank=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/record_12a_bank_vectors.txt","r");
    if (fd_bank==0) fd_bank=$fopen("vectors/record_12a_bank_vectors.txt","r");
    fd_cmd=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/record_12a_expected_commands.txt","r");
    if (fd_cmd==0) fd_cmd=$fopen("vectors/record_12a_expected_commands.txt","r");
    if (fd_bank==0 || fd_cmd==0) $fatal(1,"vectors missing");
    rc_cmd=$fscanf(fd_cmd,"%d %d %d %h",expected_cmd,expected_ctu,expected_cu,expected_payload);
    if (rc_cmd!=4) $fatal(1,"empty command file");
    repeat(3) tick(); resetn=1; tick(); start=1; tick(); start=0; tick();
    for (integer k=0;k<135;k=k+1) begin
      rc=$fscanf(fd_bank,"%d %d %d",ctu_n,nt,ncu);
      if (rc!=3 || ctu_n!=k || nt>=128 || ncu>=64) $fatal(1,"bank header");
      for (integer j=0;j<nt;j=j+1) begin
        rc=$fscanf(fd_bank,"%h",tmp_tok); if (rc!=1) $fatal(1,"token read"); tokens[j]=tmp_tok;
      end
      for (integer j=0;j<ncu;j=j+1) begin
        rc=$fscanf(fd_bank,"%h %h %d %h %h",tmp_hdr,tmp_tr,tmp_iv,tmp_im,tmp_pr);
        if (rc!=5) $fatal(1,"CU read");
        headers[j]=tmp_hdr; transforms[j]=tmp_tr; intra_valids[j]=1'(tmp_iv); intra_data[j]=tmp_im; profiles[j]=tmp_pr;
      end
      ctu_id=16'(k); token_count=12'(nt); coeff_drained=0; ctu_valid=1;
      do @(posedge clk); while (!ctu_ready);
      #1; ctu_valid=0;
      // Wait for CTU_END to have been accepted AND retired, then hold drain.
      // Internal state is used only for stimulus timing; release check is external.
      do @(posedge clk); while (U_EXPORT.r_current_state != 4'd8);
      #1;
      repeat(5) begin tick(); if (ctu_release) $fatal(1,"drain fence failed"); drain_stalls=drain_stalls+1; end
      coeff_drained=1; release_ready=0;
      do @(posedge clk); while (!ctu_release);
      #1;
      repeat(3) begin tick(); if (!ctu_release || release_id!=ctu_id) $fatal(1,"release hold failed"); end
      release_ready=1;
      do @(posedge clk); while (!ctu_release);
      #1; release_ready=0; cus=cus+ncu;
      if (release_count != k+1) $fatal(1,"release count");
      if ((k%15)==14) $display("CABAC_RTL12A_ROW_PASS ctu=%0d commands=%0d",k,commands);
    end
    end_slice=1;
    do @(posedge clk); while (!end_ready);
    #1; end_slice=0;
    do @(posedge clk); while (!slice_done);
    #1; tick();
    if (expected_cmd!=-1 || release_count!=135 || cus!=3488 || commands!=17297 || records!=13435 || drain_stalls!=675)
      $fatal(1,"final count commands=%0d records=%0d cus=%0d releases=%0d",commands,records,cus,release_count);
    $fclose(fd_cmd); $fclose(fd_bank);
    $display("CABAC_RTL12A_EXPORT_PASS ctus=%0d cus=%0d commands=%0d records=%0d drain_stalls=%0d cmd_stalls=%0d cycles=%0d",release_count,cus,commands,records,drain_stalls,cmd_stalls,cycles);
    $finish;
  end
  initial begin #10000000; $fatal(1,"watchdog"); end
endmodule: TB_CABAC_SEMANTIC_EXPORT_12A
