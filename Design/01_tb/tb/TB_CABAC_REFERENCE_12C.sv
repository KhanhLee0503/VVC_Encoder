// Description: Generate reference bytes in a separate XSIM snapshot.
`timescale 1ns/1ps
module TB_CABAC_REFERENCE_12C;
  logic i_clk, i_resetn, i_abort, i_slice_is_i, i_cabac_init_sel;
  logic signed [7:0] i_slice_qp;
  logic ref_i_slice_start_valid;
  logic ref_o_slice_start_ready;
  logic ref_o_init_done;
  logic ref_i_bin_valid;
  logic ref_o_bin_ready;
  logic ref_i_bin_value;
  logic [1:0] ref_i_bin_mode;
  logic [8:0] ref_i_bin_ctx_idx;
  logic ref_o_bin_done;
  logic ref_i_slice_end_valid;
  logic ref_o_slice_end_ready;
  logic ref_o_slice_done;
  logic ref_o_busy;
  logic ref_o_error;
  logic [3:0] ref_o_error_code;
  logic [4:0] ref_o_control_state;
  logic ref_o_byte_valid;
  logic [7:0] ref_o_byte_data;
  logic ref_o_byte_last;
  logic [8:0] ref_o_state_range;
  logic [31:0] ref_o_state_low;
  logic [4:0] ref_o_state_bits_left;
  logic [7:0] ref_o_buffered_byte;
  logic [31:0] ref_o_pending_count;
  integer fd_replay, fd_byte, fd_manifest, fd_header;
  integer picture, exp_pic, exp_i, exp_qp, exp_init, exp_nb;
  integer replay_value, replay_mode, replay_ctx, ref_bytes, ref_last, total_bins;
  logic ref_enable;
  CABAC_CODING_CORE u_reference (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_SLICE_START_VALID(ref_i_slice_start_valid),
    .O_SLICE_START_READY(ref_o_slice_start_ready),
    .I_SLICE_IS_I(i_slice_is_i),
    .I_CABAC_INIT_SEL(i_cabac_init_sel),
    .I_SLICE_QP(i_slice_qp),
    .O_INIT_DONE(ref_o_init_done),
    .I_BIN_VALID(ref_i_bin_valid),
    .O_BIN_READY(ref_o_bin_ready),
    .I_BIN_VALUE(ref_i_bin_value),
    .I_BIN_MODE(ref_i_bin_mode),
    .I_BIN_CTX_IDX(ref_i_bin_ctx_idx),
    .O_BIN_DONE(ref_o_bin_done),
    .I_SLICE_END_VALID(ref_i_slice_end_valid),
    .O_SLICE_END_READY(ref_o_slice_end_ready),
    .O_SLICE_DONE(ref_o_slice_done),
    .O_BUSY(ref_o_busy),
    .O_ERROR(ref_o_error),
    .O_ERROR_CODE(ref_o_error_code),
    .O_CONTROL_STATE(ref_o_control_state),
    .O_BYTE_VALID(ref_o_byte_valid),
    .I_BYTE_READY(1'b1),
    .O_BYTE_DATA(ref_o_byte_data),
    .O_BYTE_LAST(ref_o_byte_last),
    .O_STATE_RANGE(ref_o_state_range),
    .O_STATE_LOW(ref_o_state_low),
    .O_STATE_BITS_LEFT(ref_o_state_bits_left),
    .O_BUFFERED_BYTE(ref_o_buffered_byte),
    .O_PENDING_COUNT(ref_o_pending_count)
  );


  initial i_clk=0;
  always #5 i_clk=~i_clk;
  // These tasks are called from one sequential stimulus process only.
  task tick;
    @(posedge i_clk);
    #1;
  endtask
  always @(posedge i_clk) begin
    if (i_resetn && ref_enable && ref_o_byte_valid) begin
      $fwrite(fd_byte,"%03h\n",{ref_o_byte_last,ref_o_byte_data});
      ref_bytes <= ref_bytes+1;
      if (ref_o_byte_last) ref_last <= ref_last+1;
    end
    if (i_resetn && ref_enable && ref_o_error)
      $fatal(1,"Reference core fault %h",ref_o_error_code);
  end
  initial begin
    $display("CABAC_RTL12C_REFERENCE_START");
    i_resetn=0; i_abort=0; i_slice_is_i=0; i_cabac_init_sel=0; i_slice_qp=0;
    ref_i_slice_start_valid=0; ref_i_bin_valid=0; ref_i_bin_value=0;
    ref_i_bin_mode=0; ref_i_bin_ctx_idx=0; ref_i_slice_end_valid=0;
    ref_enable=0; ref_bytes=0; ref_last=0; total_bins=0;
    fd_replay=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_bins.txt","r");
    if (fd_replay!=0) begin
      fd_header=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_replay_header.txt","r");
      fd_byte=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_reference_bytes.txt","w");
      fd_manifest=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_reference_manifest.txt","w");
    end
    else begin
      fd_replay=$fopen("vectors/integration12c_bins.txt","r");
      fd_header=$fopen("vectors/integration12c_replay_header.txt","r");
      fd_byte=$fopen("vectors/integration12c_reference_bytes.txt","w");
      fd_manifest=$fopen("vectors/integration12c_reference_manifest.txt","w");
    end
    if (fd_replay==0 || fd_header==0 || fd_byte==0 || fd_manifest==0)
      $fatal(1,"Cannot open reference replay files.");
    tick(); tick(); i_resetn=1; tick();
    for (picture=0;picture<2;picture++) begin
      if ($fscanf(fd_header,"%d %d %d %d %d",exp_pic,exp_i,exp_qp,exp_init,exp_nb)!=5 || exp_pic!=picture || exp_nb<=0)
        $fatal(1,"Invalid reference header.");
      i_slice_is_i=1'(exp_i); i_slice_qp=8'(exp_qp); i_cabac_init_sel=1'(exp_init);
      ref_bytes=0; ref_last=0; ref_enable=1;
      $display("CABAC_RTL12C_REFERENCE_PICTURE_BEGIN pic=%0d expected_bins=%0d",picture,exp_nb);
      while (!ref_o_slice_start_ready) tick();
      ref_i_slice_start_valid=1; tick(); ref_i_slice_start_valid=0;
      while (!ref_o_init_done) tick();
      for (integer j=0;j<exp_nb;j++) begin
        while (!ref_o_bin_ready) tick();
        if ($fscanf(fd_replay,"%d %d %d",replay_value,replay_mode,replay_ctx)!=3)
          $fatal(1,"Replay stream truncated.");
        ref_i_bin_value=1'(replay_value); ref_i_bin_mode=2'(replay_mode);
        ref_i_bin_ctx_idx=9'(replay_ctx); ref_i_bin_valid=1;
        tick(); ref_i_bin_valid=0;
        while (!ref_o_bin_done) tick();
      end
      while (!ref_o_slice_end_ready) tick();
      ref_i_slice_end_valid=1; tick(); ref_i_slice_end_valid=0;
      while (!ref_o_slice_done) tick();
      tick(); ref_enable=0;
      if (ref_last!=1 || ref_bytes==0) $fatal(1,"Reference LAST mismatch.");
      $fwrite(fd_manifest,"%d %d %d\n",picture,ref_bytes,ref_last);
      total_bins=total_bins+exp_nb;
      $display("CABAC_RTL12C_REFERENCE_PICTURE_PASS pic=%0d bytes=%0d",picture,ref_bytes);
    end
    if ($fscanf(fd_replay,"%d %d %d",replay_value,replay_mode,replay_ctx)==3 ||
        $fscanf(fd_header,"%d",exp_pic)==1 || total_bins!=27334)
      $fatal(1,"Extra reference rows or incorrect total.");
    $fwrite(fd_manifest,"-1 %d 2\n",total_bins);
    $fclose(fd_header); $fclose(fd_replay); $fclose(fd_byte); $fclose(fd_manifest);
    $display("CABAC_RTL12C_REFERENCE_PASS pictures=2 bin_count=%0d",total_bins);
    $finish;
  end
  initial begin
    #100000000;
    $fatal(1,"Reference watchdog timeout.");
  end
endmodule: TB_CABAC_REFERENCE_12C
