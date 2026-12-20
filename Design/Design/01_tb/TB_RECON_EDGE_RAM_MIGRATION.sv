`timescale 1ns/1ps
module TB_RECON_EDGE_RAM_MIGRATION;
  logic I_CLK = 0;
  always #5 I_CLK = ~I_CLK;
  logic I_RESETN=0;
  logic I_WR_EN=0, I_RD_EN=0;
  logic [1:0] I_WR_COMPONENT_ID=0, I_RD_COMPONENT_ID=0;
  logic [9:0] I_WR_ADDR=0, I_RD_ADDR=0;
  logic [63:0] I_WR_DATA=0;
  logic [3:0] I_WR_SAMPLE_EN=0;
  logic [1:0] valid_new, valid_old;
  logic [63:0] data_new [0:1], data_old [0:1];
  logic [63:0] model [0:1][0:2][0:1023];
  logic [63:0] expected [0:1];
  bit [1:0] known_output = '0;
  int cycles=0, reads=0, writes=0, collisions=0;
  // Fixed nonzero seed; deterministic XSim-compatible xorshift32.
  // All shifts are on unsigned 32-bit vectors, no simulator RNG calls.
  logic [31:0] rng_state = 32'h4b202617;
  function automatic logic [31:0] next_rng(input logic [31:0] state);
    logic [31:0] x;
    begin
      x = state;
      x = x ^ (x << 13);
      x = x ^ (x >> 17);
      x = x ^ (x << 5);
      next_rng = x;
    end
  endfunction
  function automatic int mapped(input logic [1:0] comp, input logic [9:0] addr);
    return comp == 0 ? int'(addr) : (int'(addr) & 255);
  endfunction
  function automatic logic [63:0] pattern(input int comp, addr, tag);
    return {16'(tag ^ addr),16'(comp*321+addr+tag),16'(addr*7-tag),16'(tag*13+comp)};
  endfunction
  H_EDGE_RAM u_new0 (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN),
    .I_WR_EN(I_WR_EN), .I_WR_COMPONENT_ID(I_WR_COMPONENT_ID),
    .I_WR_ADDR(I_WR_ADDR), .I_WR_DATA(I_WR_DATA),
    .I_WR_SAMPLE_EN(I_WR_SAMPLE_EN),
    .I_RD_EN(I_RD_EN), .I_RD_COMPONENT_ID(I_RD_COMPONENT_ID), .I_RD_ADDR(I_RD_ADDR),
    .O_RD_VALID(valid_new[0]), .O_RD_DATA(data_new[0])
  );
  H_EDGE_RAM_LEGACY u_old0 (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN),
    .I_WR_EN(I_WR_EN), .I_WR_COMPONENT_ID(I_WR_COMPONENT_ID),
    .I_WR_ADDR(I_WR_ADDR), .I_WR_DATA(I_WR_DATA),
    .I_WR_SAMPLE_EN(I_WR_SAMPLE_EN),
    .I_RD_EN(I_RD_EN), .I_RD_COMPONENT_ID(I_RD_COMPONENT_ID), .I_RD_ADDR(I_RD_ADDR),
    .O_RD_VALID(valid_old[0]), .O_RD_DATA(data_old[0])
  );
  V_EDGE_RAM u_new1 (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN),
    .I_WR_EN(I_WR_EN), .I_WR_COMPONENT_ID(I_WR_COMPONENT_ID),
    .I_WR_ADDR(I_WR_ADDR), .I_WR_DATA(I_WR_DATA),
    
    .I_RD_EN(I_RD_EN), .I_RD_COMPONENT_ID(I_RD_COMPONENT_ID), .I_RD_ADDR(I_RD_ADDR),
    .O_RD_VALID(valid_new[1]), .O_RD_DATA(data_new[1])
  );
  V_EDGE_RAM_LEGACY u_old1 (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN),
    .I_WR_EN(I_WR_EN), .I_WR_COMPONENT_ID(I_WR_COMPONENT_ID),
    .I_WR_ADDR(I_WR_ADDR), .I_WR_DATA(I_WR_DATA),
    
    .I_RD_EN(I_RD_EN), .I_RD_COMPONENT_ID(I_RD_COMPONENT_ID), .I_RD_ADDR(I_RD_ADDR),
    .O_RD_VALID(valid_old[1]), .O_RD_DATA(data_old[1])
  );

  // Inputs are driven just after a previous rising edge; observe requests
  // at the next rising edge, then compare registered outputs after NBA.
  task automatic step;
    bit want_valid;
    @(posedge I_CLK);
    cycles++;
    want_valid = I_RESETN && I_RD_EN && I_RD_COMPONENT_ID != 3;
    if (I_RD_EN && I_RD_COMPONENT_ID != 3) begin
      reads++;
      for (int i=0;i<2;i++) begin
        expected[i] = model[i][I_RD_COMPONENT_ID][mapped(I_RD_COMPONENT_ID,I_RD_ADDR)];
        known_output[i] = 1;
      end
    end
    if (I_WR_EN && I_WR_COMPONENT_ID != 3) begin
      writes++;
      if (I_RD_EN && I_RD_COMPONENT_ID == I_WR_COMPONENT_ID &&
          mapped(I_RD_COMPONENT_ID,I_RD_ADDR)==mapped(I_WR_COMPONENT_ID,I_WR_ADDR)) collisions++;
      for (int i=0;i<2;i++)
        for (int j=0;j<4;j++)
          if ((i==1) || I_WR_SAMPLE_EN[j])
            model[i][I_WR_COMPONENT_ID][mapped(I_WR_COMPONENT_ID,I_WR_ADDR)][16*j+:16] = I_WR_DATA[16*j+:16];
    end
    #1;
    for (int i=0;i<2;i++) begin
      if (valid_new[i] !== want_valid || valid_old[i] !== want_valid)
        $fatal(1,"valid mismatch cycle=%0d inst=%0d new=%b old=%b exp=%b",cycles,i,valid_new[i],valid_old[i],want_valid);
      if (known_output[i] && (data_new[i] !== expected[i] || data_old[i] !== expected[i]))
        $fatal(1,"data mismatch cycle=%0d inst=%0d comp=%0d addr=%0d mask=%h new=%h old=%h expected=%h",cycles,i,I_RD_COMPONENT_ID,I_RD_ADDR,I_WR_SAMPLE_EN,data_new[i],data_old[i],expected[i]);
    end
  endtask

  initial begin
    step(); step(); I_RESETN=1;
    // Fully initialize every legal allocated word, no comparison of unwritten data.
    I_WR_EN=1; I_WR_SAMPLE_EN=4'hf;
    for (int c=0;c<3;c++)
      for (int a=0;a<(c==0?1024:256);a++) begin
        I_WR_COMPONENT_ID=2'(c); I_WR_ADDR=10'(a);
        I_WR_DATA=pattern(c,a,16'hc3a5); step();
      end
    I_WR_EN=0; I_RD_EN=1;
    for (int c=0;c<3;c++)
      for (int a=0;a<(c==0?1024:256);a++) begin
        I_RD_COMPONENT_ID=2'(c); I_RD_ADDR=10'(a); step();
      end
    // All 16 masks, first/last locations, chroma aliases, plane switching.
    I_WR_EN=1;
    for (int c=0;c<3;c++)
      for (int a=0;a<2;a++)
        for (int m=0;m<16;m++) begin
          I_WR_COMPONENT_ID=2'(c); I_RD_COMPONENT_ID=2'(c);
          I_WR_ADDR=a==0?'0:'1; I_RD_ADDR=I_WR_ADDR;
          I_WR_SAMPLE_EN=4'(m); I_WR_DATA=pattern(c,a,m); step();
          I_WR_EN=0; step(); I_WR_EN=1;
        end
    for (int q=0;q<12000;q++) begin
      rng_state=next_rng(rng_state); I_WR_EN=(rng_state[1:0]!=2'b00);
      rng_state=next_rng(rng_state); I_RD_EN=(rng_state[1:0]!=2'b00);
      rng_state=next_rng(rng_state); I_WR_COMPONENT_ID=rng_state[1:0];
      rng_state=next_rng(rng_state); I_RD_COMPONENT_ID=rng_state[1:0];
      rng_state=next_rng(rng_state); I_WR_ADDR=rng_state[9:0];
      rng_state=next_rng(rng_state); I_RD_ADDR=rng_state[9:0];
      if (q%5==0) begin I_RD_COMPONENT_ID=I_WR_COMPONENT_ID; I_RD_ADDR=I_WR_ADDR; end
      rng_state=next_rng(rng_state); I_WR_DATA[63:32]=rng_state;
      rng_state=next_rng(rng_state); I_WR_DATA[31:0]=rng_state;
      rng_state=next_rng(rng_state); I_WR_SAMPLE_EN=rng_state[3:0];
      I_RESETN=(q%211!=0); step();
    end
    I_RESETN=1; I_WR_EN=0; I_RD_EN=1;
    for (int c=0;c<3;c++)
      for (int a=0;a<(c==0?1024:256);a++) begin
        I_RD_COMPONENT_ID=2'(c); I_RD_ADDR=10'(a); step();
      end
    I_RD_EN=0; step(); step();
    if (collisions<96) $fatal(1,"coverage collision");
    $display("RECON_EDGE_RAM_MIGRATION_PASS cycles=%0d reads=%0d writes=%0d collisions=%0d",cycles,reads,writes,collisions);
    $finish;
  end
  initial begin #1000000; $fatal(1,"watchdog"); end
endmodule: TB_RECON_EDGE_RAM_MIGRATION
