// Directed cycle-exact differential and independent pixel oracle.
// The legacy bank is a SIMULATION SOURCE ONLY.
`timescale 1ns/1ps
module TB_IME_UNIFIED_BANK;
  logic clk = 0;
  always #5 clk = ~clk;
  logic resetn, load_row, up, down, left, ad;
  logic [8:0] sel;
  logic [4:0] row_index;
  logic [319:0] current_row;
  logic [329:0] initial_row, new_row;
  logic valid_new, valid_old;
  logic [19:0] sad_new, sad_old;
  logic [10:0] exp_valid;
  int exp_sad [0:10];
  int exp_addr [0:10];
  logic [9:0] orig [0:31][0:31];
  logic [9:0] win [0:63][0:63];
  int checks, launches, complete_jobs, aborted_jobs, completed_checks, bubbles;
  int cur_job, horizontal_checks;

  IME_SYSTOLIC_ARRAY_BANK dut (
    .I_CLK(clk), .I_RESETN(resetn), .I_ENGINE_SELECT(sel),
    .I_LOAD_ROW(load_row), .I_ROW_INDEX(row_index),
    .I_CURRENT_ROW_DATA(current_row), .I_INITIAL_REFERENCE_ROW_DATA(initial_row),
    .I_SHIFT_UP(up), .I_SHIFT_DOWN(down), .I_SHIFT_LEFT(left),
    .I_NEW_REFERENCE_ROW_DATA(new_row), .I_AD_ENABLE(ad),
    .O_SAD_VALID(valid_new), .O_SAD(sad_new)
  );
  IME_LEGACY_SYSTOLIC_ARRAY_BANK legacy (
    .I_CLK(clk), .I_RESETN(resetn), .I_ENGINE_SELECT(sel),
    .I_LOAD_ROW(load_row), .I_ROW_INDEX(row_index),
    .I_CURRENT_ROW_DATA(current_row), .I_INITIAL_REFERENCE_ROW_DATA(initial_row),
    .I_SHIFT_UP(up), .I_SHIFT_DOWN(down), .I_SHIFT_LEFT(left),
    .I_NEW_REFERENCE_ROW_DATA(new_row), .I_AD_ENABLE(ad),
    .O_SAD_VALID(valid_old), .O_SAD(sad_old)
  );

  function automatic int geom_code(input int s);
    case (s)
      8: return 0;
      16: return 1;
      32: return 2;
      default: return -1;
    endcase
  endfunction

  function automatic logic [9:0] pix(input int r, input int c, input int salt);
    logic [31:0] v;
    v = 32'(r*997 + c*1723 + salt*31337);
    v = (v ^ (v >> 7)) * 32'h9e3779b1;
    return 10'(v ^ (v >> 13));
  endfunction

  function automatic int oracle_sad(input int w, input int h, input int x, input int y);
    int total, diff;
    total=0;
    for (int r=0;r<h;r++) begin
      for (int c=0;c<w;c++) begin
        diff=int'(orig[r][c])-int'(win[y+r][x+c]);
        total += (diff<0) ? -diff : diff;
      end
    end
    return total;
  endfunction

  task automatic clear_commands;
    load_row=0; up=0; down=0; left=0; ad=0;
  endtask

  // Sample launch at the active edge; compare settled registered results.
  // E0..E10 = 11 register edges inclusive.
  task automatic step(input bit expect_launch, input int value, input int addr);
    @(posedge clk);
    if (!resetn) begin
      exp_valid='0;
      for (int k=0;k<11;k++) begin exp_sad[k]=0; exp_addr[k]=-1; end
    end else begin
      if (ad !== expect_launch) $fatal(1,"TB launch mismatch");
      for (int k=10;k>0;k--) begin
        exp_sad[k]=exp_sad[k-1]; exp_addr[k]=exp_addr[k-1];
      end
      exp_valid={exp_valid[9:0],expect_launch};
      exp_sad[0]=value; exp_addr[0]=addr;
      if (expect_launch) launches++;
    end
    #1;
    if (valid_new !== exp_valid[10] || valid_old !== exp_valid[10])
      $fatal(1,"SAD valid mismatch job=%0d addr=%0d exp=%b new=%b old=%b",cur_job,exp_addr[10],exp_valid[10],valid_new,valid_old);
    if (exp_valid[10]) begin
      if (sad_new !== 20'(exp_sad[10]) || sad_old !== 20'(exp_sad[10]))
        $fatal(1,"SAD mismatch job=%0d addr=%0d oracle=%0d new=%0d old=%0d",cur_job,exp_addr[10],exp_sad[10],sad_new,sad_old);
      checks++;
    end
  endtask

  task automatic idle_step;
    clear_commands();
    step(0,0,-1);
  endtask

  task automatic reset_bank;
    resetn=0; sel=0; clear_commands();
    repeat(3) step(0,0,-1);
    resetn=1;
    repeat(12) idle_step();
  endtask

  task automatic check_pixels(input int w,input int h,input int x,input int y,input bit check_extra);
    for (int r=0;r<h;r++) begin
      for (int c=0;c<w;c++) begin
        if (dut.u_pe_array.w_current_pixels[r][c] !== orig[r][c] ||
            dut.u_pe_array.w_reference_pixels[r][c] !== win[y+r][x+c])
          $fatal(1,"PE state mismatch job=%0d x=%0d y=%0d row=%0d col=%0d",cur_job,x,y,r,c);
      end
      if (check_extra && dut.w_extra_pixels[r*10 +: 10] !== win[y+r][x+w])
        $fatal(1,"extra column mismatch job=%0d x=%0d y=%0d row=%0d",cur_job,x,y,r);
    end
    if (check_extra) horizontal_checks++;
  endtask

  // phase=0 complete; 1 reset during partial load; 2 while searching;
  // 3 after last launch while valid pipeline is still draining.
  task automatic run_job(input int w,input int h,input int mode,input int phase);
    int before_checks, x, y, nx, ny, row_y;
    cur_job++;
    before_checks=checks;
    for (int r=0;r<64;r++) begin
      for (int c=0;c<64;c++) win[r][c]=(mode==1)?10'd1023:pix(r,c,cur_job);
    end
    for (int r=0;r<32;r++) begin
      for (int c=0;c<32;c++) begin
        if (mode==1) orig[r][c]=0;
        else if (mode==2) orig[r][c]=win[32+r][32+c];
        else orig[r][c]=pix(r,c,cur_job+99);
      end
    end
    sel=9'b1 << (3*geom_code(w)+geom_code(h));
    for (int r=0;r<h;r++) begin
      clear_commands(); load_row=1; row_index=5'(r);
      // Deliberately poison inactive lanes. Only lane W is the extra.
      current_row='x; initial_row='x;
      for (int c=0;c<w;c++) current_row[10*c +: 10]=orig[r][c];
      for (int c=0;c<=w;c++) initial_row[10*c +: 10]=win[r][c];
      step(0,0,-1);
      if (phase==1 && r==1) begin reset_bank(); aborted_jobs++; return; end
    end
    idle_step();
    for (int n=0;n<1089;n++) begin
      x=n/33; y=(x%2==0)?n%33:32-n%33;
      // Insert deterministic bubbles, including at seams. No shift on bubble.
      if (mode==0 && n%37==5) begin idle_step(); bubbles++; end
      clear_commands(); ad=1;
      new_row='x;
      nx=x; ny=y;
      if (n<1088) begin
        nx=(n+1)/33; ny=(nx%2==0)?(n+1)%33:32-(n+1)%33;
        if (nx!=x) left=1;
        else begin
          up=(ny>y); down=(ny<y);
          row_y=up?(ny+h-1):ny;
          for (int c=0;c<w;c++) new_row[10*c +: 10]=win[row_y][x+c];
          if (x<32) new_row[10*w +: 10]=win[row_y][x+w];
        end
      end
      check_pixels(w,h,x,y,left);
      step(1,oracle_sad(w,h,x,y),y*33+x);
      if (phase==2 && n==12) begin reset_bank(); aborted_jobs++; return; end
    end
    if (phase==3) begin
      repeat(2) idle_step();
      reset_bank(); aborted_jobs++; return;
    end
    repeat(12) idle_step();
    if (checks-before_checks!=1089) $fatal(1,"Job result count");
    complete_jobs++;
    completed_checks+=checks-before_checks;
  endtask

  initial begin
    resetn=0; sel=0; row_index=0; current_row=0; initial_row=0; new_row=0;
    clear_commands(); checks=0; launches=0; complete_jobs=0; aborted_jobs=0;
    completed_checks=0; bubbles=0; cur_job=0; horizontal_checks=0;
    reset_bank();
    // Exercise large-to-small and small-to-large jobs without reset.
    for (int wc=2;wc>=0;wc--) begin
      for (int hc=2;hc>=0;hc--) run_job(8<<wc,8<<hc,0,0);
    end
    for (int wc=0;wc<3;wc++) begin
      for (int hc=0;hc<3;hc++) begin
        run_job(8<<wc,8<<hc,1,0);
        run_job(8<<wc,8<<hc,2,0);
      end
    end
    run_job(32,16,0,1);
    run_job(8,32,0,2);
    run_job(32,32,0,3);
    // IME_TOP invalid-geometry admission is separately checked in top TB.
    run_job(16,8,0,0);
    if (complete_jobs!=28 || completed_checks!=30492 || aborted_jobs!=3 || bubbles==0)
      $fatal(1,"coverage counts");
    $display("IME_UNIFIED_BANK_PASS complete_jobs=%0d completed_sads=%0d aborts=%0d all_launches=%0d compared=%0d horizontal_checks=%0d bubbles=%0d",
             complete_jobs,completed_checks,aborted_jobs,launches,checks,horizontal_checks,bubbles);
    $finish;
  end
  initial begin
    #1000000; $fatal(1,"IME bank watchdog");
  end
endmodule: TB_IME_UNIFIED_BANK
