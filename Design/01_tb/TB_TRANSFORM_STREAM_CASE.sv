`timescale 1ns/1ps
// Compare actual 1D or 2D engine against unchanged renamed parent hierarchy.
module TB_TRANSFORM_STREAM_CASE #(
  parameter PARA_KIND = 0, // 0 F1D, 1 I1D, 2 F2D, 3 I2D
  localparam PARA_2D = PARA_KIND >= 2,
  localparam PARA_OUT_WD = PARA_2D ? 64 : 112,
  localparam PARA_JOBS = PARA_2D ? 32 : 64
)(
  input I_CLK,
  output logic O_DONE = 1'b0
);
  logic r_resetn=0, r_valid=0, r_ready=0;
  logic [63:0] r_data='0;
  logic [1:0] r_width='0, r_height='0, r_component='0;
  logic [15:0] r_id='0;
  logic r_start=0, r_last=0;
  wire w_in_ready,w_ref_in_ready,w_out_valid,w_ref_out_valid;
  wire [PARA_OUT_WD-1:0] w_data,w_ref_data;
  wire w_last,w_ref_last,w_start,w_ref_start;
  wire [15:0] w_id,w_ref_id;
  wire [31:0] w_meta,w_ref_meta;
  wire [7:0] w_status,w_ref_status;
  wire w_fault,w_ref_fault;
  int r_cycles=0, r_in_count=0,r_out_count=0,r_out_job=0,r_out_beat=0,r_stalls=0;
  int r_w[0:PARA_JOBS-1],r_h[0:PARA_JOBS-1],r_beats[0:PARA_JOBS-1];
  bit r_in_fire=0,r_held=0,r_force_stall=0;
  logic [PARA_OUT_WD-1:0] r_held_data;
  logic [31:0] r_held_meta;
  logic [17:0] r_held_markers;
  logic [31:0] r_rng=32'hB201DCA5+PARA_KIND;
  generate
    if (PARA_KIND == 0) begin: gen_kind_0
      assign w_start=1'b0; assign w_id='0; assign w_meta='0; assign w_status='0; assign w_fault=1'b0;
      TQ_DCT2_CORE u_dut (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_data),
        .O_DATA_VALID(w_out_valid),
        .I_TRANSFORM_SIZE(r_width),
        .I_DATA_READY(w_in_ready),
        .O_DATA_READY(r_ready),
        .O_DATA_LAST(w_last)
      );
      assign w_ref_start=1'b0; assign w_ref_id='0; assign w_ref_meta='0; assign w_ref_status='0; assign w_ref_fault=1'b0;
      TQ_DCT2_CORE_LEGACY u_ref (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_ref_data),
        .O_DATA_VALID(w_ref_out_valid),
        .I_TRANSFORM_SIZE(r_width),
        .I_DATA_READY(w_ref_in_ready),
        .O_DATA_READY(r_ready),
        .O_DATA_LAST(w_ref_last)
      );
    end else if (PARA_KIND == 1) begin: gen_kind_1
      assign w_start=1'b0; assign w_id='0; assign w_meta='0; assign w_status='0; assign w_fault=1'b0;
      TQ_IDCT2_CORE u_dut (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_data),
        .O_DATA_VALID(w_out_valid),
        .I_TRANSFORM_SIZE(r_width),
        .I_DATA_READY(w_in_ready),
        .O_DATA_READY(r_ready),
        .O_DATA_LAST(w_last)
      );
      assign w_ref_start=1'b0; assign w_ref_id='0; assign w_ref_meta='0; assign w_ref_status='0; assign w_ref_fault=1'b0;
      TQ_IDCT2_CORE_LEGACY u_ref (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_ref_data),
        .O_DATA_VALID(w_ref_out_valid),
        .I_TRANSFORM_SIZE(r_width),
        .I_DATA_READY(w_ref_in_ready),
        .O_DATA_READY(r_ready),
        .O_DATA_LAST(w_ref_last)
      );
    end else if (PARA_KIND == 2) begin: gen_kind_2
      wire [0:0] w_vector_last;
      wire [1:0] w_width;
      wire [1:0] w_height;
      wire [1:0] w_row_mode;
      wire [1:0] w_col_mode;
      wire [3:0] w_overflow;
      wire [0:0] w_row_sticky;
      wire [0:0] w_col_sticky;
      wire [1:0] w_buf0;
      wire [1:0] w_buf1;
      assign w_meta={19'b0,w_vector_last,w_width,w_height,w_row_mode,w_col_mode,w_overflow};
      assign w_status={2'b0,w_row_sticky,w_col_sticky,w_buf0,w_buf1}; assign w_fault=1'b0;
      TQ_PRIMARY_TRANSFORM_TOP u_dut (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_data),
        .O_DATA_VALID(w_out_valid),
        .I_DATA_READY(w_in_ready),
        .O_DATA_READY(r_ready),
        .I_TU_START(r_start),
        .I_TU_WIDTH_SIZE(r_width),
        .I_TU_HEIGHT_SIZE(r_height),
        .I_ROW_TRANSFORM_MODE(2'b00),
        .I_COLUMN_TRANSFORM_MODE(2'b00),
        .I_TU_ID(r_id),
        .O_DATA_LAST(w_vector_last),
        .O_TU_START(w_start),
        .O_TU_LAST(w_last),
        .O_TU_WIDTH_SIZE(w_width),
        .O_TU_HEIGHT_SIZE(w_height),
        .O_ROW_TRANSFORM_MODE(w_row_mode),
        .O_COLUMN_TRANSFORM_MODE(w_col_mode),
        .O_TU_ID(w_id),
        .O_COLUMN_OVERFLOW(w_overflow),
        .O_ROW_OVERFLOW_STICKY(w_row_sticky),
        .O_COLUMN_OVERFLOW_STICKY(w_col_sticky),
        .O_BUFFER_0_STATE(w_buf0),
        .O_BUFFER_1_STATE(w_buf1)
      );
      wire [0:0] w_ref_vector_last;
      wire [1:0] w_ref_width;
      wire [1:0] w_ref_height;
      wire [1:0] w_ref_row_mode;
      wire [1:0] w_ref_col_mode;
      wire [3:0] w_ref_overflow;
      wire [0:0] w_ref_row_sticky;
      wire [0:0] w_ref_col_sticky;
      wire [1:0] w_ref_buf0;
      wire [1:0] w_ref_buf1;
      assign w_ref_meta={19'b0,w_ref_vector_last,w_ref_width,w_ref_height,w_ref_row_mode,w_ref_col_mode,w_ref_overflow};
      assign w_ref_status={2'b0,w_ref_row_sticky,w_ref_col_sticky,w_ref_buf0,w_ref_buf1}; assign w_ref_fault=1'b0;
      TQ_PRIMARY_TRANSFORM_TOP_LEGACY u_ref (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_ref_data),
        .O_DATA_VALID(w_ref_out_valid),
        .I_DATA_READY(w_ref_in_ready),
        .O_DATA_READY(r_ready),
        .I_TU_START(r_start),
        .I_TU_WIDTH_SIZE(r_width),
        .I_TU_HEIGHT_SIZE(r_height),
        .I_ROW_TRANSFORM_MODE(2'b00),
        .I_COLUMN_TRANSFORM_MODE(2'b00),
        .I_TU_ID(r_id),
        .O_DATA_LAST(w_ref_vector_last),
        .O_TU_START(w_ref_start),
        .O_TU_LAST(w_ref_last),
        .O_TU_WIDTH_SIZE(w_ref_width),
        .O_TU_HEIGHT_SIZE(w_ref_height),
        .O_ROW_TRANSFORM_MODE(w_ref_row_mode),
        .O_COLUMN_TRANSFORM_MODE(w_ref_col_mode),
        .O_TU_ID(w_ref_id),
        .O_COLUMN_OVERFLOW(w_ref_overflow),
        .O_ROW_OVERFLOW_STICKY(w_ref_row_sticky),
        .O_COLUMN_OVERFLOW_STICKY(w_ref_col_sticky),
        .O_BUFFER_0_STATE(w_ref_buf0),
        .O_BUFFER_1_STATE(w_ref_buf1)
      );
    end else if (PARA_KIND == 3) begin: gen_kind_3
      wire [0:0] w_vector_last;
      wire [1:0] w_width;
      wire [1:0] w_height;
      wire [1:0] w_hor;
      wire [1:0] w_ver;
      wire [1:0] w_component;
      wire [0:0] w_busy;
      assign w_meta={21'b0,w_vector_last,w_width,w_height,w_hor,w_ver,w_component};
      assign w_status={7'b0,w_busy};
      TQ_INVERSE_TRANSFORM_TOP u_dut (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_data),
        .O_DATA_VALID(w_out_valid),
        .O_INPUT_READY(w_in_ready),
        .I_OUTPUT_READY(r_ready),
        .I_TU_START(r_start),
        .I_TU_LAST(r_last),
        .I_TU_ID(r_id),
        .I_TU_WIDTH(r_width),
        .I_TU_HEIGHT(r_height),
        .I_TRANSFORM_HOR(2'b00),
        .I_TRANSFORM_VER(2'b00),
        .I_COMPONENT(r_component),
        .O_TU_START(w_start),
        .O_TU_LAST(w_last),
        .O_VECTOR_LAST(w_vector_last),
        .O_TU_ID(w_id),
        .O_TU_WIDTH(w_width),
        .O_TU_HEIGHT(w_height),
        .O_COMPONENT(w_component),
        .O_TRANSFORM_HOR(w_hor),
        .O_TRANSFORM_VER(w_ver),
        .O_PROTOCOL_ERROR(w_fault),
        .O_BUSY(w_busy)
      );
      wire [0:0] w_ref_vector_last;
      wire [1:0] w_ref_width;
      wire [1:0] w_ref_height;
      wire [1:0] w_ref_hor;
      wire [1:0] w_ref_ver;
      wire [1:0] w_ref_component;
      wire [0:0] w_ref_busy;
      assign w_ref_meta={21'b0,w_ref_vector_last,w_ref_width,w_ref_height,w_ref_hor,w_ref_ver,w_ref_component};
      assign w_ref_status={7'b0,w_ref_busy};
      TQ_INVERSE_TRANSFORM_TOP_LEGACY u_ref (
        .I_CLK(I_CLK),
        .I_RESETN(r_resetn),
        .I_DATA(r_data),
        .I_DATA_VALID(r_valid),
        .O_DATA(w_ref_data),
        .O_DATA_VALID(w_ref_out_valid),
        .O_INPUT_READY(w_ref_in_ready),
        .I_OUTPUT_READY(r_ready),
        .I_TU_START(r_start),
        .I_TU_LAST(r_last),
        .I_TU_ID(r_id),
        .I_TU_WIDTH(r_width),
        .I_TU_HEIGHT(r_height),
        .I_TRANSFORM_HOR(2'b00),
        .I_TRANSFORM_VER(2'b00),
        .I_COMPONENT(r_component),
        .O_TU_START(w_ref_start),
        .O_TU_LAST(w_ref_last),
        .O_VECTOR_LAST(w_ref_vector_last),
        .O_TU_ID(w_ref_id),
        .O_TU_WIDTH(w_ref_width),
        .O_TU_HEIGHT(w_ref_height),
        .O_COMPONENT(w_ref_component),
        .O_TRANSFORM_HOR(w_ref_hor),
        .O_TRANSFORM_VER(w_ref_ver),
        .O_PROTOCOL_ERROR(w_ref_fault),
        .O_BUSY(w_ref_busy)
      );
    end
  endgenerate

  function automatic logic [31:0] next_random(input logic [31:0] v);
    v=v^(v<<13); v=v^(v>>17); v=v^(v<<5); return v;
  endfunction

  task automatic compare_now;
    if (w_in_ready !== w_ref_in_ready || w_out_valid !== w_ref_out_valid ||
        w_status !== w_ref_status || w_fault !== w_ref_fault || w_fault !== 1'b0)
      $fatal(1,"STREAM control kind=%0d cycle=%0d ready=%b/%b valid=%b/%b status=%h/%h fault=%b/%b",
             PARA_KIND,r_cycles,w_in_ready,w_ref_in_ready,w_out_valid,w_ref_out_valid,w_status,w_ref_status,w_fault,w_ref_fault);
    if (w_out_valid && (w_data !== w_ref_data || (^w_data === 1'bx) ||
        {w_start,w_last,w_id,w_meta} !== {w_ref_start,w_ref_last,w_ref_id,w_ref_meta}))
      $fatal(1,"STREAM data/metadata kind=%0d cycle=%0d got=%h ref=%h",PARA_KIND,r_cycles,w_data,w_ref_data);
  endtask

  task automatic tick;
    @(posedge I_CLK); r_cycles++; r_in_fire=0;
    if (r_resetn) begin
      compare_now();
      if (r_held && (!w_out_valid || w_data !== r_held_data ||
          w_meta !== r_held_meta || {w_start,w_last,w_id} !== r_held_markers))
        $fatal(1,"STREAM output changed during stall kind=%0d",PARA_KIND);
      r_in_fire=r_valid && w_in_ready;
      if (r_in_fire) r_in_count++;
      if (w_out_valid && r_ready) begin
        if (r_out_job>=PARA_JOBS) $fatal(1,"Unexpected extra STREAM output");
        if (w_last !== (r_out_beat==r_beats[r_out_job]-1))
          $fatal(1,"STREAM end marker kind=%0d job=%0d beat=%0d",PARA_KIND,r_out_job,r_out_beat);
        if (PARA_2D && (w_start !== (r_out_beat==0) || w_id !== 16'(r_out_job)))
          $fatal(1,"STREAM TU metadata kind=%0d job=%0d",PARA_KIND,r_out_job);
        r_out_count++;
        if (w_last) begin r_out_job++; r_out_beat=0; end
        else r_out_beat++;
      end
      r_held=w_out_valid&&!r_ready;
      if (r_held) begin
        r_stalls++; r_held_data=w_data; r_held_meta=w_meta;
        r_held_markers={w_start,w_last,w_id};
      end
    end else r_held=0;
    #1;
    if (r_resetn) compare_now();
    // Deterministic bursty backpressure. Keep independent from input VALID.
    r_ready=r_resetn && !r_force_stall && ((r_cycles%13)<6);
  endtask

  initial begin
    int expected;
    expected=0;
    for (int j=0;j<PARA_JOBS;j++) begin
      r_w[j]=j%4;
      r_h[j]=PARA_2D ? (j/4)%4 : 0;
      r_beats[j]=PARA_2D ? (4<<(r_w[j]+r_h[j])) : (1<<r_w[j]);
      expected+=r_beats[j];
    end
    repeat (3) tick();
    r_resetn=1;
    repeat (2) tick();
    for (int job=0;job<PARA_JOBS;job++) begin
      r_width=2'(r_w[job]); r_height=2'(r_h[job]);
      r_id=16'(job); r_component=2'(job%3);
      for (int beat=0;beat<r_beats[job];beat++) begin
        if ((beat+job)%5==0) begin r_valid=0; tick(); end
        r_start=(beat==0); r_last=(beat==r_beats[job]-1);
        for (int lane=0;lane<4;lane++) begin
          r_rng=next_random(r_rng);
          case (job%8)
            0: r_data[16*lane+:16]=16'h0000;
            1: r_data[16*lane+:16]=16'h03ff;
            2: r_data[16*lane+:16]=16'hfc01;
            3: r_data[16*lane+:16]=((beat+lane)%2) ? 16'hfc01 : 16'h03ff;
            default: r_data[16*lane+:16]=16'($signed(r_rng[10:0]));
          endcase
        end
        r_valid=1;
        do tick(); while (!r_in_fire);
        r_valid=0;
      end
    end
    r_start=0; r_last=0;
    while (r_out_job<PARA_JOBS) tick();
    repeat (32) tick();
    if (r_in_count!=expected || r_out_count!=expected || r_stalls==0)
      $fatal(1,"STREAM count mismatch kind=%0d in=%0d out=%0d expected=%0d stalls=%0d",PARA_KIND,r_in_count,r_out_count,expected,r_stalls);
    $display("TRANSFORM_STREAM_CASE_PASS kind=%0d jobs=%0d beats=%0d stalls=%0d cycles=%0d",PARA_KIND,PARA_JOBS,expected,r_stalls,r_cycles);
    O_DONE=1;
  end
endmodule: TB_TRANSFORM_STREAM_CASE
