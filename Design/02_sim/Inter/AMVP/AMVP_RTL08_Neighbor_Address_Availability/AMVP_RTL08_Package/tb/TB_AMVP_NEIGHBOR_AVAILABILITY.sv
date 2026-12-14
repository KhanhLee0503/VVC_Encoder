//-----------------------------------------------------------
// Description: Exhaustive in-scope CU geometry + all five
// candidates, and independent availability/handshake checks.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_AMVP_NEIGHBOR_AVAILABILITY;
  import AMVP_PKG::*;
  logic clk=0;
  always #5 clk=~clk;
  logic signed [11:0] cu_x=0, cu_y=0, neighbor_x, neighbor_y;
  logic [5:0] cu_w=8, cu_h=8;
  logic [2:0] gen_id=0;
  logic id_valid;
  logic rsp_valid=0, rsp_ready, entry_valid=0, entry_inter=0;
  logic [2:0] rsp_id=0, cand_id;
  logic signed [17:0] mv_x=0, mv_y=0, out_x, out_y;
  logic cand_valid, cand_ready=0, available;
  logic test_pass=0;
  int placements=0, geometry_checks=0, status_checks=0, transfers=0;
  int signed_x_neg=0, signed_y_neg=0, right_oob=0, bottom_oob=0;
  int stall_checks=0;
  int unsigned rng_state=32'h82c05319;

  AMVP_NEIGHBOR_ADDR_GEN U_ADDR (
    .I_CU_X(cu_x), .I_CU_Y(cu_y), .I_CU_WIDTH(cu_w), .I_CU_HEIGHT(cu_h),
    .I_CAND_ID(gen_id), .O_CAND_ID_VALID(id_valid),
    .O_NEIGHBOR_X(neighbor_x), .O_NEIGHBOR_Y(neighbor_y)
  );
  AMVP_AVAILABILITY_CHECKER U_CHECK (
    .I_RSP_VALID(rsp_valid), .O_RSP_READY(rsp_ready), .I_RSP_CAND_ID(rsp_id),
    .I_ENTRY_VALID(entry_valid), .I_ENTRY_IS_INTER(entry_inter),
    .I_MV_X(mv_x), .I_MV_Y(mv_y), .O_CAND_VALID(cand_valid),
    .I_CAND_READY(cand_ready), .O_CAND_ID(cand_id), .O_CAND_AVAILABLE(available),
    .O_MV_X(out_x), .O_MV_Y(out_y)
  );
  task automatic tick;
    @(posedge clk); #1;
  endtask
  function automatic int unsigned next_rng();
    rng_state=32'd1664525*rng_state+32'd1013904223;
    return rng_state;
  endfunction
  task automatic check_coordinate(input int x,y,w,h,id);
    int ex,ey;
    // Reference arithmetic is full integer pixel space, independent of RTL widths.
    case(id)
      0: begin ex=x-1; ey=y+h; end
      1: begin ex=x-1; ey=y+h-1; end
      2: begin ex=x+w; ey=y-1; end
      3: begin ex=x+w-1; ey=y-1; end
      4: begin ex=x-1; ey=y-1; end
      default: begin ex=0; ey=0; end
    endcase
    cu_x=12'(x); cu_y=12'(y); cu_w=6'(w); cu_h=6'(h); gen_id=3'(id);
    tick();
    if(id_valid !== (id<5) || int'($signed(neighbor_x)) !== ex || int'($signed(neighbor_y)) !== ey)
      $fatal(1,"Geometry mismatch CU=(%0d,%0d,%0d,%0d) id=%0d exp=(%0d,%0d) got=(%0d,%0d)",x,y,w,h,id,ex,ey,neighbor_x,neighbor_y);
    if(id<5) begin
      geometry_checks++;
      if(ex==-1) signed_x_neg++;
      if(ey==-1) signed_y_neg++;
      if(ex==1920) right_oob++;
      if(ey==1080) bottom_oob++;
    end
  endtask
  task automatic check_status(input bit rv,ev,ei,cr,input int id,x,y);
    bit exp_avail;
    logic signed [17:0] exp_x,exp_y;
    rsp_valid=rv; entry_valid=ev; entry_inter=ei; cand_ready=cr;
    rsp_id=3'(id); mv_x=18'(x); mv_y=18'(y);
    exp_avail=rv && ev && ei;
    exp_x=exp_avail?18'(x):18'b0;
    exp_y=exp_avail?18'(y):18'b0;
    tick();
    if(rsp_ready!==cr || cand_valid!==rv || available!==exp_avail ||
       cand_id!==(rv?3'(id):3'b000) || out_x!==exp_x || out_y!==exp_y)
      $fatal(1,"Availability/handshake mismatch rv=%0b ev=%0b ei=%0b ready=%0b id=%0d x=%0d y=%0d",rv,ev,ei,cr,id,x,y);
    status_checks++;
  endtask
  always @(posedge clk) begin
    if(rsp_valid && rsp_ready) transfers++;
    if((rsp_valid && rsp_ready)!==(cand_valid && cand_ready))
      $fatal(1,"Checker changed transaction handshake");
  end
  initial begin : REGRESSION
    int h_limit;
    int unsigned u,v;
    repeat(2) tick();
    // Enumerate all 8-grid-aligned placements in all 135 CTUs.
    for(int r=0;r<9;r++) begin
      h_limit=(r==8)?56:128;
      for(int c=0;c<15;c++)
        for(int w=8;w<=32;w=w*2)
          for(int h=8;h<=32;h=h*2)
            for(int ly=0;ly+h<=h_limit;ly+=8)
              for(int lx=0;lx+w<=128;lx+=8) begin
                placements++;
                for(int id=0;id<5;id++) check_coordinate(c*128+lx,r*128+ly,w,h,id);
              end
    end
    if(placements!=243540 || geometry_checks!=1217700 || signed_x_neg==0 || signed_y_neg==0 || right_oob==0 || bottom_oob==0)
      $fatal(1,"Incomplete geometry coverage");
    for(int id=5;id<8;id++) check_coordinate(1888,1048,32,32,id);
    $display("PASS: exhaustive %0d CU placements, %0d candidate coordinates and reserved IDs",placements,geometry_checks);
    // Truth table: independently exercise combinational inputs, including
    // invalid+INTER and nonzero invalid MV, not a streaming producer trace.
    for(int id=0;id<5;id++)
      for(int state=0;state<16;state++) begin
        check_status(state[3],state[2],state[1],state[0],id,0,0);
        check_status(state[3],state[2],state[1],state[0],id,-131072,131071);
        check_status(state[3],state[2],state[1],state[0],id,84,-40);
        check_status(state[3],state[2],state[1],state[0],id,131068,-131072);
      end
    // Random raw input vectors, no rounding/clipping by availability logic.
    for(int i=0;i<10000;i++) begin
      u=next_rng(); v=next_rng();
      check_status(u[31],u[30],u[29],u[28],int'(u[27:20])%5,int'($signed(u[17:0])),int'($signed(v[17:0])));
    end
    $display("PASS: availability truth table, signed MV extremes, zero MV, invalid masking, random vectors");
    // Protocol-compliant trace: upstream holds the response while stalled.
    rsp_valid=0; cand_ready=0; tick();
    for(int id=0;id<5;id++) begin
      rsp_id=3'(id); rsp_valid=1; cand_ready=0;
      entry_valid=1; entry_inter=(id%2==0); mv_x=-18'sd84; mv_y=18'sd40;
      repeat(7) begin
        tick(); stall_checks++;
        if(rsp_ready || !cand_valid || cand_id!==3'(id) || available!==entry_inter ||
           out_x!==(entry_inter?-18'sd84:18'sd0) || out_y!==(entry_inter?18'sd40:18'sd0))
          $fatal(1,"Stalled candidate changed");
      end
      cand_ready=1; tick();
      rsp_valid=0; tick();
    end
    if(status_checks!=10320 || stall_checks!=35) $fatal(1,"Missing status/stall checks");
    $display("PASS: direct ready/valid, held available/unavailable responses, no extra clock");
    $display("COUNTS: placements=%0d geometry=%0d statuses=%0d stalls=%0d transfers=%0d",placements,geometry_checks,status_checks,stall_checks,transfers);
    $display("BOUNDS: x_neg=%0d y_neg=%0d right=%0d bottom=%0d",signed_x_neg,signed_y_neg,right_oob,bottom_oob);
    test_pass=1;
    $display("AMVP_RTL08_STANDALONE_ALL_TESTS_PASS");
    $finish;
  end
  initial begin
    #30000000;
    $fatal(1,"RTL08 standalone watchdog timeout");
  end
endmodule: TB_AMVP_NEIGHBOR_AVAILABILITY
