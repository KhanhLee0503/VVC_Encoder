`timescale 1ns/1ps
module TB_SYNTAX_METADATA_RAM;
  logic clk = 0;
  always #5 clk = ~clk;
  logic resetn, flush, wb, wa, tw, cw, ra, cp, ip, tr, cr, tready, cready;
  logic [11:0] twi, token_req_index, limit;
  logic [7:0] cwi, cri;
  logic [63:0] twd, td;
  logic [438:0] cwd, cd;
  logic [40:0] tag, tt, ct;
  logic trdy, crdy, tv, cv, civ, idle, error;
  logic [11:0] ti;
  logic [7:0] ci;
  integer n_token, n_cu, n_fault;
  SYNTAX_METADATA_RAM dut (
    .I_CLK(clk), .I_RESETN(resetn), .I_FLUSH(flush),
    .I_WRITE_BANK(wb), .I_WRITE_ALLOWED(wa),
    .I_TOKEN_WR_VALID(tw), .I_TOKEN_WR_INDEX(twi), .I_TOKEN_WR_DATA(twd),
    .I_CU_WR_VALID(cw), .I_CU_WR_INDEX(cwi), .I_CU_WR_DATA(cwd),
    .I_READ_TAG(tag), .I_READ_ALLOWED(ra), .I_TOKEN_LIMIT(limit),
    .I_CU_PRESENT(cp), .I_CU_INTRA_PRESENT(ip),
    .I_TOKEN_REQ_VALID(tr), .O_TOKEN_REQ_READY(trdy), .I_TOKEN_REQ_INDEX(token_req_index),
    .O_TOKEN_RSP_VALID(tv), .I_TOKEN_RSP_READY(tready), .O_TOKEN_RSP_INDEX(ti),
    .O_TOKEN_RSP_TAG(tt), .O_TOKEN_RSP_DATA(td),
    .I_CU_REQ_VALID(cr), .O_CU_REQ_READY(crdy), .I_CU_REQ_INDEX(cri),
    .O_CU_RSP_VALID(cv), .I_CU_RSP_READY(cready), .O_CU_RSP_INDEX(ci),
    .O_CU_RSP_TAG(ct), .O_CU_RSP_DATA(cd), .O_CU_RSP_INTRA_VALID(civ),
    .O_IDLE(idle), .O_ERROR(error)
  );
  function automatic logic [63:0] token_word(input bit b, input int i);
    return 64'hd3b8_37fe_82a9_b634 ^ {b,31'(i),32'(i*19)};
  endfunction
  function automatic logic [438:0] cu_word(input bit b, input int i);
    logic [438:0] val;
    for (int k=0;k<439;k++)
      val[k] = 1'((i>>(k%8)) ^ (k/7) ^ int'(b));
    return val;
  endfunction
  task automatic step;
    @(posedge clk); #1;
  endtask
  task automatic clear_inputs;
    flush=0; wb=0; wa=1; tw=0; cw=0; ra=1; cp=1; ip=0;
    tr=0; cr=0; tready=0; cready=0; twi=0; token_req_index=0; limit=2555;
    cwi=0; cri=0; twd=0; cwd=0; tag=0;
  endtask
  task automatic reset_dut;
    resetn=0; clear_inputs(); repeat(3) step();
    resetn=1; step();
    if (error || !idle || tv || cv) $fatal(1,"reset state");
  endtask
  task automatic demand_fault;
    step();
    if (!error || tv || cv || !idle) $fatal(1,"expected fail closed");
    n_fault++;
    tw=0; cw=0; tr=0; cr=0; flush=1; step();
    if (!error) $fatal(1,"fault lost across flush");
    reset_dut();
  endtask
  initial begin
    n_token=0; n_cu=0; n_fault=0;
    reset_dut();
    // Populate the full allocation on both banks. Payload not reset.
    for (int b=0;b<2;b++) begin
      wb=1'(b);
      for (int i=0;i<2555;i++) begin
        tw=1; twi=12'(i); twd=token_word(1'(b),i);
        cw=i<256; cwi=8'(i); cwd=cu_word(1'(b),i);
        step();
        if (error) $fatal(1,"write fault bank=%0d index=%0d",b,i);
      end
      tw=0; cw=0;
    end
    // Full allocation read on both banks, same edge token+CU requests.
    for (int b=0;b<2;b++) begin
      for (int i=0;i<2555;i++) begin
        tag={1'(b),16'(100+b),16'(15+b),8'ha5};
        tr=1; token_req_index=12'(i); cr=i<256; cri=8'(i); ip=1'(i);
        @(posedge clk);
        if (!(tr && trdy) || (cr && !crdy)) $fatal(1,"read request not accepted");
        #1;
        tr=0; cr=0;
        if (!tv || tt!==tag || ti!==12'(i) || td!==token_word(1'(b),i))
          $fatal(1,"token read mismatch bank=%0d index=%0d",b,i);
        n_token++;
        if (i<256) begin
          if (!cv || ct!==tag || ci!==8'(i) || cd!==cu_word(1'(b),i) || civ!==1'(i))
            $fatal(1,"cu read mismatch bank=%0d index=%0d",b,i);
          n_cu++;
        end
        // Live read tag changes while old response is held. Opposite-bank write
        // does not alter the pending response; re-write same expected test data.
        tag=~tag;
        wb=~1'(b); tw=1; twi=12'(i); twd=token_word(wb,i);
        cw=i<256; cwi=8'(i); cwd=cu_word(wb,i);
        step();
        tw=0; cw=0;
        if (!tv || trdy || td!==token_word(1'(b),i) || tt!==~tag || ti!==12'(i))
          $fatal(1,"token hold mismatch");
        if (i<256 && (!cv || crdy || cd!==cu_word(1'(b),i) || ct!==~tag || ci!==8'(i)))
          $fatal(1,"CU hold mismatch");
        tready=1; cready=1;
        @(posedge clk);
        if (!(tv && tready) || (i<256 && !(cv && cready))) $fatal(1,"response lost");
        #1; tready=0; cready=0;
        if (tv || cv || !idle || error) $fatal(1,"response did not retire");
      end
    end
    // Flush held response, prove no stale valid on re-enable.
    tag=0; token_req_index=0; cri=0; tr=1; cr=1; step();
    tr=0; cr=0;
    if (!tv || !cv) $fatal(1,"flush setup");
    flush=1; step(); flush=0; step();
    if (!idle || tv || cv || error) $fatal(1,"flush lost fence");
    // Capacity, ownership, map and collision errors all fail closed.
    tw=1; twi=2555; demand_fault();
    tr=1; token_req_index=2555; demand_fault();
    tr=1; token_req_index=7; limit=7; demand_fault();
    tr=1; ra=0; demand_fault();
    cr=1; cp=0; demand_fault();
    cw=1; wa=0; demand_fault();
    tw=1; tr=1; wb=0; tag=0; demand_fault();
    cw=1; tr=1; wb=1; tag={1'b1,40'd0}; demand_fault();
    // RAM contents surviving reset do not generate a valid response until read.
    if (!idle || tv || cv) $fatal(1,"unexpected response after reset");
    tr=1; token_req_index=2554; tag={1'b1,40'd0}; step(); tr=0;
    if (!tv || td!==token_word(1,2554)) $fatal(1,"payload retention");
    tready=1; step(); tready=0;
    if (!idle || error) $fatal(1,"final state");
    $display("SYNTAX_METADATA_RAM_PASS token_reads=%0d cu_reads=%0d faults=%0d",n_token,n_cu,n_fault);
    $finish;
  end
  initial begin
    #1000000; $fatal(1,"RAM watchdog");
  end
endmodule: TB_SYNTAX_METADATA_RAM
