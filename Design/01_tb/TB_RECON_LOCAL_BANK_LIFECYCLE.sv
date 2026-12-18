`timescale 1ns/1ps
module TB_RECON_LOCAL_BANK_LIFECYCLE;
  logic  I_CLK = '0;
  logic  I_RESETN = '0;
  logic  I_CLEAR_ERROR = '0;
  logic  I_CTU_ALLOC_VALID = '0;
  logic  O_CTU_ALLOC_READY, old_O_CTU_ALLOC_READY;
  logic [9-1:0] I_CTU_ID = '0;
  logic [8-1:0] I_FRAME_ID = '0;
  logic [12:0] I_CTU_X_ORIGIN = '0;
  logic [12:0] I_CTU_Y_ORIGIN = '0;
  logic [7:0] I_CTU_VALID_WIDTH = '0;
  logic [7:0] I_CTU_VALID_HEIGHT = '0;
  logic  I_CTU_RECON_FINISH = '0;
  logic  O_WR_ACTIVE, old_O_WR_ACTIVE;
  logic  O_ACTIVE_WRITE_BANK_ID, old_O_ACTIVE_WRITE_BANK_ID;
  logic  I_WR_EN = '0;
  logic [1:0] I_WR_COMPONENT_ID = '0;
  logic [11:0] I_WR_ADDR = '0;
  logic [(4*16)-1:0] I_WR_DATA = '0;
  logic [3:0] I_WR_SAMPLE_EN = '0;
  logic  O_PREFETCH_DESC_VALID, old_O_PREFETCH_DESC_VALID;
  logic  I_PREFETCH_DESC_READY = '0;
  logic  O_PREFETCH_BANK_ID, old_O_PREFETCH_BANK_ID;
  logic [9-1:0] O_PREFETCH_CTU_ID, old_O_PREFETCH_CTU_ID;
  logic [8-1:0] O_PREFETCH_FRAME_ID, old_O_PREFETCH_FRAME_ID;
  logic [12:0] O_PREFETCH_CTU_X_ORIGIN, old_O_PREFETCH_CTU_X_ORIGIN;
  logic [12:0] O_PREFETCH_CTU_Y_ORIGIN, old_O_PREFETCH_CTU_Y_ORIGIN;
  logic [7:0] O_PREFETCH_VALID_WIDTH, old_O_PREFETCH_VALID_WIDTH;
  logic [7:0] O_PREFETCH_VALID_HEIGHT, old_O_PREFETCH_VALID_HEIGHT;
  logic  I_PREFETCH_RD_EN = '0;
  logic [1:0] I_PREFETCH_RD_COMPONENT_ID = '0;
  logic [11:0] I_PREFETCH_RD_ADDR = '0;
  logic  O_PREFETCH_RD_VALID, old_O_PREFETCH_RD_VALID;
  logic [(4*16)-1:0] O_PREFETCH_RD_DATA, old_O_PREFETCH_RD_DATA;
  logic  O_PREFETCH_RD_BANK_ID, old_O_PREFETCH_RD_BANK_ID;
  logic  I_PREFETCH_RELEASE_VALID = '0;
  logic  O_PREFETCH_RELEASE_READY, old_O_PREFETCH_RELEASE_READY;
  logic  I_PREFETCH_RELEASE_BANK_ID = '0;
  logic [9-1:0] I_PREFETCH_RELEASE_CTU_ID = '0;
  logic [8-1:0] I_PREFETCH_RELEASE_FRAME_ID = '0;
  logic [1:0] O_BANK0_STATE, old_O_BANK0_STATE;
  logic [1:0] O_BANK1_STATE, old_O_BANK1_STATE;
  logic  O_PREFETCH_ACTIVE, old_O_PREFETCH_ACTIVE;
  logic  O_ERROR, old_O_ERROR;
  always #5 I_CLK=~I_CLK;
  RECON_LOCAL_RAM_BANK_CTRL dut (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_CLEAR_ERROR(I_CLEAR_ERROR),
    .I_CTU_ALLOC_VALID(I_CTU_ALLOC_VALID),
    .O_CTU_ALLOC_READY(O_CTU_ALLOC_READY),
    .I_CTU_ID(I_CTU_ID),
    .I_FRAME_ID(I_FRAME_ID),
    .I_CTU_X_ORIGIN(I_CTU_X_ORIGIN),
    .I_CTU_Y_ORIGIN(I_CTU_Y_ORIGIN),
    .I_CTU_VALID_WIDTH(I_CTU_VALID_WIDTH),
    .I_CTU_VALID_HEIGHT(I_CTU_VALID_HEIGHT),
    .I_CTU_RECON_FINISH(I_CTU_RECON_FINISH),
    .O_WR_ACTIVE(O_WR_ACTIVE),
    .O_ACTIVE_WRITE_BANK_ID(O_ACTIVE_WRITE_BANK_ID),
    .I_WR_EN(I_WR_EN),
    .I_WR_COMPONENT_ID(I_WR_COMPONENT_ID),
    .I_WR_ADDR(I_WR_ADDR),
    .I_WR_DATA(I_WR_DATA),
    .I_WR_SAMPLE_EN(I_WR_SAMPLE_EN),
    .O_PREFETCH_DESC_VALID(O_PREFETCH_DESC_VALID),
    .I_PREFETCH_DESC_READY(I_PREFETCH_DESC_READY),
    .O_PREFETCH_BANK_ID(O_PREFETCH_BANK_ID),
    .O_PREFETCH_CTU_ID(O_PREFETCH_CTU_ID),
    .O_PREFETCH_FRAME_ID(O_PREFETCH_FRAME_ID),
    .O_PREFETCH_CTU_X_ORIGIN(O_PREFETCH_CTU_X_ORIGIN),
    .O_PREFETCH_CTU_Y_ORIGIN(O_PREFETCH_CTU_Y_ORIGIN),
    .O_PREFETCH_VALID_WIDTH(O_PREFETCH_VALID_WIDTH),
    .O_PREFETCH_VALID_HEIGHT(O_PREFETCH_VALID_HEIGHT),
    .I_PREFETCH_RD_EN(I_PREFETCH_RD_EN),
    .I_PREFETCH_RD_COMPONENT_ID(I_PREFETCH_RD_COMPONENT_ID),
    .I_PREFETCH_RD_ADDR(I_PREFETCH_RD_ADDR),
    .O_PREFETCH_RD_VALID(O_PREFETCH_RD_VALID),
    .O_PREFETCH_RD_DATA(O_PREFETCH_RD_DATA),
    .O_PREFETCH_RD_BANK_ID(O_PREFETCH_RD_BANK_ID),
    .I_PREFETCH_RELEASE_VALID(I_PREFETCH_RELEASE_VALID),
    .O_PREFETCH_RELEASE_READY(O_PREFETCH_RELEASE_READY),
    .I_PREFETCH_RELEASE_BANK_ID(I_PREFETCH_RELEASE_BANK_ID),
    .I_PREFETCH_RELEASE_CTU_ID(I_PREFETCH_RELEASE_CTU_ID),
    .I_PREFETCH_RELEASE_FRAME_ID(I_PREFETCH_RELEASE_FRAME_ID),
    .O_BANK0_STATE(O_BANK0_STATE),
    .O_BANK1_STATE(O_BANK1_STATE),
    .O_PREFETCH_ACTIVE(O_PREFETCH_ACTIVE),
    .O_ERROR(O_ERROR)
  );
  RECON_LOCAL_RAM_BANK_CTRL_LEGACY oracle (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_CLEAR_ERROR(I_CLEAR_ERROR),
    .I_CTU_ALLOC_VALID(I_CTU_ALLOC_VALID),
    .O_CTU_ALLOC_READY(old_O_CTU_ALLOC_READY),
    .I_CTU_ID(I_CTU_ID),
    .I_FRAME_ID(I_FRAME_ID),
    .I_CTU_X_ORIGIN(I_CTU_X_ORIGIN),
    .I_CTU_Y_ORIGIN(I_CTU_Y_ORIGIN),
    .I_CTU_VALID_WIDTH(I_CTU_VALID_WIDTH),
    .I_CTU_VALID_HEIGHT(I_CTU_VALID_HEIGHT),
    .I_CTU_RECON_FINISH(I_CTU_RECON_FINISH),
    .O_WR_ACTIVE(old_O_WR_ACTIVE),
    .O_ACTIVE_WRITE_BANK_ID(old_O_ACTIVE_WRITE_BANK_ID),
    .I_WR_EN(I_WR_EN),
    .I_WR_COMPONENT_ID(I_WR_COMPONENT_ID),
    .I_WR_ADDR(I_WR_ADDR),
    .I_WR_DATA(I_WR_DATA),
    .I_WR_SAMPLE_EN(I_WR_SAMPLE_EN),
    .O_PREFETCH_DESC_VALID(old_O_PREFETCH_DESC_VALID),
    .I_PREFETCH_DESC_READY(I_PREFETCH_DESC_READY),
    .O_PREFETCH_BANK_ID(old_O_PREFETCH_BANK_ID),
    .O_PREFETCH_CTU_ID(old_O_PREFETCH_CTU_ID),
    .O_PREFETCH_FRAME_ID(old_O_PREFETCH_FRAME_ID),
    .O_PREFETCH_CTU_X_ORIGIN(old_O_PREFETCH_CTU_X_ORIGIN),
    .O_PREFETCH_CTU_Y_ORIGIN(old_O_PREFETCH_CTU_Y_ORIGIN),
    .O_PREFETCH_VALID_WIDTH(old_O_PREFETCH_VALID_WIDTH),
    .O_PREFETCH_VALID_HEIGHT(old_O_PREFETCH_VALID_HEIGHT),
    .I_PREFETCH_RD_EN(I_PREFETCH_RD_EN),
    .I_PREFETCH_RD_COMPONENT_ID(I_PREFETCH_RD_COMPONENT_ID),
    .I_PREFETCH_RD_ADDR(I_PREFETCH_RD_ADDR),
    .O_PREFETCH_RD_VALID(old_O_PREFETCH_RD_VALID),
    .O_PREFETCH_RD_DATA(old_O_PREFETCH_RD_DATA),
    .O_PREFETCH_RD_BANK_ID(old_O_PREFETCH_RD_BANK_ID),
    .I_PREFETCH_RELEASE_VALID(I_PREFETCH_RELEASE_VALID),
    .O_PREFETCH_RELEASE_READY(old_O_PREFETCH_RELEASE_READY),
    .I_PREFETCH_RELEASE_BANK_ID(I_PREFETCH_RELEASE_BANK_ID),
    .I_PREFETCH_RELEASE_CTU_ID(I_PREFETCH_RELEASE_CTU_ID),
    .I_PREFETCH_RELEASE_FRAME_ID(I_PREFETCH_RELEASE_FRAME_ID),
    .O_BANK0_STATE(old_O_BANK0_STATE),
    .O_BANK1_STATE(old_O_BANK1_STATE),
    .O_PREFETCH_ACTIVE(old_O_PREFETCH_ACTIVE),
    .O_ERROR(old_O_ERROR)
  );

  int cycles=0, read_count=0;
  function automatic logic [63:0] pattern(input int id, input int comp, input int a);
    return {16'(id*31+a),16'(comp*93+id),16'(a*87+comp),16'(id*23+a*7)};
  endfunction
  task automatic step;
    @(posedge I_CLK);
    cycles++;
    #1;
    if ((O_CTU_ALLOC_READY !== old_O_CTU_ALLOC_READY)) $fatal(1,"O_CTU_ALLOC_READY mismatch cycle=%0d",cycles);
    if ((O_WR_ACTIVE !== old_O_WR_ACTIVE)) $fatal(1,"O_WR_ACTIVE mismatch cycle=%0d",cycles);
    if ((O_ACTIVE_WRITE_BANK_ID !== old_O_ACTIVE_WRITE_BANK_ID)) $fatal(1,"O_ACTIVE_WRITE_BANK_ID mismatch cycle=%0d",cycles);
    if ((O_PREFETCH_DESC_VALID !== old_O_PREFETCH_DESC_VALID)) $fatal(1,"O_PREFETCH_DESC_VALID mismatch cycle=%0d",cycles);
    if (O_PREFETCH_DESC_VALID && (O_PREFETCH_BANK_ID !== old_O_PREFETCH_BANK_ID)) $fatal(1,"O_PREFETCH_BANK_ID mismatch cycle=%0d",cycles);
    if (O_PREFETCH_DESC_VALID && (O_PREFETCH_CTU_ID !== old_O_PREFETCH_CTU_ID)) $fatal(1,"O_PREFETCH_CTU_ID mismatch cycle=%0d",cycles);
    if (O_PREFETCH_DESC_VALID && (O_PREFETCH_FRAME_ID !== old_O_PREFETCH_FRAME_ID)) $fatal(1,"O_PREFETCH_FRAME_ID mismatch cycle=%0d",cycles);
    if (O_PREFETCH_DESC_VALID && (O_PREFETCH_CTU_X_ORIGIN !== old_O_PREFETCH_CTU_X_ORIGIN)) $fatal(1,"O_PREFETCH_CTU_X_ORIGIN mismatch cycle=%0d",cycles);
    if (O_PREFETCH_DESC_VALID && (O_PREFETCH_CTU_Y_ORIGIN !== old_O_PREFETCH_CTU_Y_ORIGIN)) $fatal(1,"O_PREFETCH_CTU_Y_ORIGIN mismatch cycle=%0d",cycles);
    if (O_PREFETCH_DESC_VALID && (O_PREFETCH_VALID_WIDTH !== old_O_PREFETCH_VALID_WIDTH)) $fatal(1,"O_PREFETCH_VALID_WIDTH mismatch cycle=%0d",cycles);
    if (O_PREFETCH_DESC_VALID && (O_PREFETCH_VALID_HEIGHT !== old_O_PREFETCH_VALID_HEIGHT)) $fatal(1,"O_PREFETCH_VALID_HEIGHT mismatch cycle=%0d",cycles);
    if ((O_PREFETCH_RD_VALID !== old_O_PREFETCH_RD_VALID)) $fatal(1,"O_PREFETCH_RD_VALID mismatch cycle=%0d",cycles);
    if ((O_PREFETCH_RD_BANK_ID !== old_O_PREFETCH_RD_BANK_ID)) $fatal(1,"O_PREFETCH_RD_BANK_ID mismatch cycle=%0d",cycles);
    if ((O_PREFETCH_RELEASE_READY !== old_O_PREFETCH_RELEASE_READY)) $fatal(1,"O_PREFETCH_RELEASE_READY mismatch cycle=%0d",cycles);
    if ((O_BANK0_STATE !== old_O_BANK0_STATE)) $fatal(1,"O_BANK0_STATE mismatch cycle=%0d",cycles);
    if ((O_BANK1_STATE !== old_O_BANK1_STATE)) $fatal(1,"O_BANK1_STATE mismatch cycle=%0d",cycles);
    if ((O_PREFETCH_ACTIVE !== old_O_PREFETCH_ACTIVE)) $fatal(1,"O_PREFETCH_ACTIVE mismatch cycle=%0d",cycles);
    if ((O_ERROR !== old_O_ERROR)) $fatal(1,"O_ERROR mismatch cycle=%0d",cycles);

    if (O_PREFETCH_RD_VALID) begin
      read_count++;
      if (O_PREFETCH_RD_DATA !== old_O_PREFETCH_RD_DATA)
        $fatal(1,"BANK data mismatch cycle=%0d",cycles);
    end
  endtask
  task automatic allocate(input int id,bank);
    if (!O_CTU_ALLOC_READY) $fatal(1,"allocate blocked");
    I_CTU_ALLOC_VALID=1;
    I_CTU_ID=9'(id); I_FRAME_ID=8'd7;
    I_CTU_X_ORIGIN=13'((id%15)*128); I_CTU_Y_ORIGIN=13'((id/15)*128);
    I_CTU_VALID_WIDTH=128; I_CTU_VALID_HEIGHT=(id>=120?56:128);
    step(); I_CTU_ALLOC_VALID=0;
    if (!O_WR_ACTIVE || O_ACTIVE_WRITE_BANK_ID!==1'(bank)) $fatal(1,"allocation owner");
  endtask
  task automatic write_word(input int id,comp,a);
    I_WR_EN=1; I_WR_COMPONENT_ID=2'(comp); I_WR_ADDR=12'(a);
    I_WR_SAMPLE_EN=4'hf; I_WR_DATA=pattern(id,comp,a);
    step(); I_WR_EN=0;
  endtask
  task automatic seal;
    I_CTU_RECON_FINISH=1; step(); I_CTU_RECON_FINISH=0;
  endtask
  task automatic claim(input int id,bank);
    if (!O_PREFETCH_DESC_VALID || O_PREFETCH_CTU_ID!==9'(id) ||
        O_PREFETCH_BANK_ID!==1'(bank) || O_PREFETCH_FRAME_ID!==8'd7 ||
        O_PREFETCH_VALID_HEIGHT!==(id>=120?8'd56:8'd128))
      $fatal(1,"descriptor mismatch id=%0d bank=%0d",id,bank);
    I_PREFETCH_DESC_READY=1; step(); I_PREFETCH_DESC_READY=0;
    if (!O_PREFETCH_ACTIVE) $fatal(1,"claim inactive");
  endtask
  task automatic drive_read(input int comp,a);
    I_PREFETCH_RD_EN=1; I_PREFETCH_RD_COMPONENT_ID=2'(comp); I_PREFETCH_RD_ADDR=12'(a);
  endtask
  task automatic check_data(input int id,bank,comp,a);
    if (!O_PREFETCH_RD_VALID || O_PREFETCH_RD_BANK_ID!==1'(bank) ||
        O_PREFETCH_RD_DATA!==pattern(id,comp,a))
      $fatal(1,"prefetch data id=%0d bank=%0d comp=%0d addr=%0d",id,bank,comp,a);
  endtask
  task automatic release_bank(input int id,bank);
    I_PREFETCH_RELEASE_VALID=1; I_PREFETCH_RELEASE_BANK_ID=1'(bank);
    I_PREFETCH_RELEASE_CTU_ID=9'(id); I_PREFETCH_RELEASE_FRAME_ID=7;
    // Outstanding read must block release at its first drain edge.
    I_PREFETCH_RD_EN=0;
    @(posedge I_CLK);
    if (O_PREFETCH_RELEASE_READY) $fatal(1,"early release");
    #1;
    if (!O_PREFETCH_RELEASE_READY || O_PREFETCH_RD_VALID) $fatal(1,"release not drained");
    step(); I_PREFETCH_RELEASE_VALID=0;
    if (O_PREFETCH_ACTIVE) $fatal(1,"release failed");
  endtask
  initial begin
    step(); step(); I_RESETN=1; step();
    allocate(0,0);
    for (int c=0;c<3;c++) for (int a=0;a<4;a++) write_word(0,c,a);
    seal();
    repeat(3) step(); // descriptor held until ready
    claim(0,0);
    allocate(120,1);
    // Read bank0 and write bank1 on the same edges.
    for (int c=0;c<3;c++) for (int a=0;a<4;a++) begin
      drive_read(c,a); write_word(120,c,a); check_data(0,0,c,a);
    end
    // Seal bank1 while bank0 response still active.
    I_PREFETCH_RD_EN=0; seal();
    drive_read(2,3); step(); check_data(0,0,2,3);
    release_bank(0,0);
    claim(120,1);
    allocate(121,0);
    for (int c=0;c<3;c++) for (int a=0;a<4;a++) begin
      drive_read(c,a); write_word(121,c,a); check_data(120,1,c,a);
    end
    I_PREFETCH_RD_EN=0; seal();
    drive_read(2,3); step(); check_data(120,1,2,3);
    release_bank(120,1);
    claim(121,0);
    for (int c=0;c<3;c++) for (int a=0;a<4;a++) begin
      drive_read(c,a); step(); check_data(121,0,c,a);
    end
    release_bank(121,0);
    if (O_ERROR || O_BANK0_STATE!=0 || O_BANK1_STATE!=0) $fatal(1,"ownership not free");
    // Illegal read when no prefetch, then clear bounded error.
    drive_read(0,0); step(); I_PREFETCH_RD_EN=0;
    if (!O_ERROR || O_PREFETCH_RD_VALID) $fatal(1,"illegal read not rejected");
    I_CLEAR_ERROR=1; step(); I_CLEAR_ERROR=0; step();
    if (O_ERROR || !O_CTU_ALLOC_READY) $fatal(1,"clear error failed");
    allocate(2,0); write_word(2,0,0); seal(); claim(2,0);
    I_PREFETCH_RELEASE_VALID=1; I_PREFETCH_RELEASE_BANK_ID=0;
    I_PREFETCH_RELEASE_CTU_ID=3; I_PREFETCH_RELEASE_FRAME_ID=7;
    step(); I_PREFETCH_RELEASE_VALID=0;
    if (!O_ERROR || O_PREFETCH_RELEASE_READY) $fatal(1,"bad release accepted");
    I_RESETN=0; step(); I_RESETN=1; step();
    if (O_ERROR || O_BANK0_STATE!=0 || O_BANK1_STATE!=0) $fatal(1,"reset failed");
    if (read_count<38) $fatal(1,"read coverage");
    $display("RECON_LOCAL_BANK_LIFECYCLE_PASS cycles=%0d reads=%0d",cycles,read_count);
    $finish;
  end
  initial begin #100000; $fatal(1,"watchdog"); end
endmodule: TB_RECON_LOCAL_BANK_LIFECYCLE
