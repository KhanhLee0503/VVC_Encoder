// Directed differential of real XPM ultra and block against original RTL
// and independent logical-word scoreboard. No XPM stand-in is supplied.
`timescale 1ns / 1ps
module TB_CTU_BUFFER_POOL_MIGRATION;
  logic clk = 0;
  always #5 clk = ~clk;
  logic rst_n = 0;
  logic wr = 0, rd = 0, old_wr = 0, old_rd = 0;
  logic [1:0] wb = 0, wp = 0, rb = 0, rp = 0;
  logic [15:0] wa = 0, ra = 0, strb = 16'hffff;
  logic [127:0] wd = 0, du, db, dl;
  logic vu, vb, vl;
  logic [127:0] expected [0:12287];
  bit written [0:12287];
  logic [127:0] held_data = '0;
  bit compare_old_hold = 1;
  int cycles = 0, reads = 0, writes = 0, bubbles = 0;
  int same_bank = 0, diff_bank = 0, bad_reads = 0, bad_writes = 0, collisions = 0;

  CTU_BUFFER_POOL #(.PARA_MEMORY_PRIMITIVE("ultra")) u_ultra (
    .I_CLK(clk), .I_RST_N(rst_n), .I_BUF_WR_VALID(wr),
    .I_BUF_WR_BUFFER_ID(wb), .I_BUF_WR_PLANE(wp), .I_BUF_WR_ADDR(wa),
    .I_BUF_WR_DATA(wd), .I_BUF_WR_STRB(strb), .I_RD_VALID(rd),
    .I_RD_BUFFER_ID(rb), .I_RD_PLANE(rp), .I_RD_ADDR(ra),
    .O_RD_DATA(du), .O_RD_DATA_VALID(vu));
  CTU_BUFFER_POOL #(.PARA_MEMORY_PRIMITIVE("block")) u_block (
    .I_CLK(clk), .I_RST_N(rst_n), .I_BUF_WR_VALID(wr),
    .I_BUF_WR_BUFFER_ID(wb), .I_BUF_WR_PLANE(wp), .I_BUF_WR_ADDR(wa),
    .I_BUF_WR_DATA(wd), .I_BUF_WR_STRB(strb), .I_RD_VALID(rd),
    .I_RD_BUFFER_ID(rb), .I_RD_PLANE(rp), .I_RD_ADDR(ra),
    .O_RD_DATA(db), .O_RD_DATA_VALID(vb));
  CTU_BUFFER_POOL_LEGACY u_old (
    .I_CLK(clk), .I_RST_N(rst_n), .I_BUF_WR_VALID(old_wr),
    .I_BUF_WR_BUFFER_ID(wb), .I_BUF_WR_PLANE(wp), .I_BUF_WR_ADDR(wa),
    .I_BUF_WR_DATA(wd), .I_BUF_WR_STRB(strb), .I_RD_VALID(old_rd),
    .I_RD_BUFFER_ID(rb), .I_RD_PLANE(rp), .I_RD_ADDR(ra),
    .O_RD_DATA(dl), .O_RD_DATA_VALID(vl));

  function automatic int depth(input int p);
    return p == 0 ? 2048 : 512;
  endfunction
  function automatic int index_of(input int b, p, a);
    if (b < 0 || b > 3 || p < 0 || p > 2 || a < 0 || a >= depth(p))
      return -1;
    return b*3072 + (p==0 ? 0 : (p==1 ? 2048 : 2560)) + a;
  endfunction
  function automatic int group_of(input int b,p);
    return p==0 ? b/2 : 2;
  endfunction
  function automatic logic [127:0] pattern(input int k, epoch);
    logic [31:0] v;
    v = 32'hb7e15163 ^ (32'(k)*32'h9e3779b9) ^ (32'(epoch)*32'h85ebca6b);
    return {~v, v ^ 32'hfedc0123, (v<<11)|(v>>21), v};
  endfunction

  task automatic step(input bit w, input int wslot,wplane,waddr,
                      input logic [127:0] data,
                      input bit r, input int rslot,rplane,raddr,
                      input logic [15:0] mask);
    int wi, ri;
    bit collision, legal_r, legal_w;
    wi = index_of(wslot,wplane,waddr);
    ri = index_of(rslot,rplane,raddr);
    collision = w && r && wi>=0 && wi==ri;
    legal_w = w && wi>=0 && !collision;
    legal_r = r && ri>=0 && !collision;
    wr=w; wb=2'(wslot); wp=2'(wplane); wa=16'(waddr); wd=data; strb=mask;
    rd=r; rb=2'(rslot); rp=2'(rplane); ra=16'(raddr);
    old_wr=legal_w; old_rd=legal_r;
    @(posedge clk);
    cycles++;
    if (r) begin
      if (legal_r) begin
        if (!written[ri]) $fatal(1,"Scoreboard read before write index=%0d",ri);
        held_data=expected[ri]; reads++; compare_old_hold=1;
      end else begin held_data='0; bad_reads++; compare_old_hold=0; end
    end else bubbles++;
    if (legal_w) begin expected[wi]=data; written[wi]=1; writes++; end
    else if (w) bad_writes++;
    if (collision) collisions++;
    if (legal_w && legal_r) begin
      if (group_of(wslot,wplane)==group_of(rslot,rplane)) same_bank++;
      else diff_bank++;
    end
    #1;
    if (vu !== r || vb !== r || du !== held_data || db !== held_data)
      $fatal(1,"RAM mismatch cycle=%0d r=%0d slot=%0d plane=%0d addr=%0d exp=%h ultra=%h/%b block=%h/%b",
          cycles,r,rslot,rplane,raddr,held_data,du,vu,db,vb);
    if (vl !== legal_r || (compare_old_hold && dl !== held_data))
      $fatal(1,"Legacy mismatch cycle=%0d legacy=%h/%b expected=%h",cycles,dl,vl,held_data);
  endtask

  initial begin
    repeat (3) @(posedge clk);
    #1;
    if (vu!==0 || vb!==0 || du!==0 || db!==0) $fatal(1,"Reset outputs");
    rst_n=1;
    // Every address written with nonzero high bits and varied ignored strobes.
    for (int b=0;b<4;b++)
      for (int p=0;p<3;p++)
        for (int a=0;a<depth(p);a++)
          step(1,b,p,a,pattern(index_of(b,p,a),0),0,0,0,0,16'(a));
    // Interleave all three physical groups on consecutive legal reads.
    for (int a=0;a<2048;a++) begin
      step(0,0,0,0,'0,1,0,0,a,'1);
      step(0,0,0,0,'0,1,2,0,a,'1);
      if (a<512)
        for (int b=0;b<4;b++)
          for (int p=1;p<3;p++)
            step(0,0,0,0,'0,1,b,p,a,'1);
      step(0,0,0,0,'0,1,1,0,a,'1);
      step(0,0,0,0,'0,1,3,0,a,'1);
    end
    // Same physical bank and different logical slots, then different banks.
    for (int a=0;a<2048;a++) begin
      step(1,1,0,a,pattern(a,1),1,0,0,a,'0);
      step(1,2,0,a,pattern(a,2),1,1,0,a,'1);
    end
    for (int a=0;a<512;a++) begin
      step(1,3,2,a,pattern(a,3),1,0,1,a,'1);
      step(0,0,0,0,'0,1,3,2,a,'1);
    end
    // Invalid addresses cannot wrap around and overwrite legal data.
    step(1,0,0,2048,'1,1,0,0,2048,'1);
    step(1,1,1,512,'1,1,1,1,512,'1);
    step(1,3,2,65535,'1,1,3,2,65535,'1);
    step(1,0,3,0,'1,1,0,3,0,'1);
    step(1,0,0,0,'1,1,0,0,0,'1); // deliberately illegal collision
    step(0,0,0,0,'0,0,0,0,0,'1);
    // Read every word again after writes, invalid traffic and collision.
    for (int b=0;b<4;b++)
      for (int p=0;p<3;p++)
        for (int a=0;a<depth(p);a++)
          step(0,0,0,0,'0,1,b,p,a,'1);
    step(0,0,0,0,'0,0,0,0,0,'1);
    // Reset metadata only; existing data stays stored across reset.
    wr=0; rd=0; old_wr=0; old_rd=0; rst_n=0;
    @(posedge clk); #1;
    if (vu!==0 || vb!==0 || du!==0 || db!==0 || vl!==0 || dl!==0)
      $fatal(1,"Reset response");
    held_data='0; compare_old_hold=1; rst_n=1;
    step(0,0,0,0,'0,0,0,0,0,'1);
    step(0,0,0,0,'0,1,3,2,511,'1);
    step(0,0,0,0,'0,0,0,0,0,'1);
    if (same_bank==0 || diff_bank==0 || collisions!=1 || bad_reads!=5 || bad_writes!=5)
      $fatal(1,"Missing directed coverage");
    $display("CTU_POOL_MIGRATION_PASS cycles=%0d reads=%0d writes=%0d bubbles=%0d same_bank=%0d diff_bank=%0d guards=%0d",
             cycles,reads,writes,bubbles,same_bank,diff_bank,bad_reads);
    $finish;
  end
  initial begin
    #2000000;
    $fatal(1,"pool watchdog");
  end
endmodule: TB_CTU_BUFFER_POOL_MIGRATION
