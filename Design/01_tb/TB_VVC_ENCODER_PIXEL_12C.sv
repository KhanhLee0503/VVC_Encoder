//-----------------------------------------------------------
// Description: Full pixel-driven I/P/P regression, real Encoder RTL.
//-----------------------------------------------------------
`timescale 1ns/1ps
`define CLOSURE_PREP U_DUT.u_datapath.u_datapath.u_encoder.u_encoder.u_system.u_syntax
`define CLOSURE_BRIDGE U_DUT.u_datapath.u_datapath.u_encoder.u_encoder.u_system.u_syntax.U_CABAC_BRIDGE
module TB_VVC_ENCODER_PIXEL_12C;
  logic i_clk;
  logic i_resetn;
  logic i_picture_start_valid;
  logic [15:0]    i_picture_id;
  logic i_picture_is_i;
  logic i_picture_done_ready;
  logic i_record_ready;
  logic i_axi_arready;
  logic i_axi_rvalid;
  logic [255:0]   i_axi_rdata;
  logic [3:0]     i_axi_rid;
  logic [1:0]     i_axi_rresp;
  logic i_axi_rlast;
  logic i_axi_awready;
  logic i_axi_wready;
  logic i_axi_bvalid;
  logic [3:0]     i_axi_bid;
  logic [1:0]     i_axi_bresp;
  logic i_original_axi_arready;
  logic [3:0]     i_original_axi_rid;
  logic [127:0]   i_original_axi_rdata;
  logic [1:0]     i_original_axi_rresp;
  logic i_original_axi_rlast;
  logic i_original_axi_rvalid;
  logic o_picture_start_ready;
  logic o_picture_done_valid;
  logic [15:0]    o_picture_done_id;
  logic o_busy;
  logic o_error;
  logic [8:0]     o_completed_ctus;
  logic [31:0]    o_picture_cycles;
  logic [4:0]     o_control_state;
  logic o_cu_retired;
  logic o_final_is_inter;
  logic o_cu_admit_valid;
  logic [8:0]     o_cu_admit_ctu_id;
  logic [5:0]     o_cu_admit_width;
  logic [5:0]     o_cu_admit_height;
  logic [7:0]     o_cu_admit_valid_width;
  logic [7:0]     o_cu_admit_valid_height;
  logic o_ctu_retired;
  logic [15:0]    o_ctu_retired_id;
  logic o_record_valid;
  logic [1:0]     o_record_class;
  logic [255:0]   o_record_data;
  logic [15:0]    o_record_ctu_id;
  logic [7:0]     o_record_cu_id;
  logic [127:0]   o_record_transform;
  logic o_syntax_error;
  logic o_partition_interpreter_error;
  logic o_partition_error;
  logic o_filter_ctu_done;
  logic o_reference_valid;
  logic [15:0]    o_reference_id;
  logic [31:0]    o_reference_base_y;
  logic [31:0]    o_reference_base_cb;
  logic [31:0]    o_reference_base_cr;
  logic [31:0]    o_current_frame_base;
  logic [17:0]    o_filtered_block_count;
  logic o_loop_error;
  logic o_axi_arvalid;
  logic [31:0]    o_axi_araddr;
  logic [3:0]     o_axi_arid;
  logic [7:0]     o_axi_arlen;
  logic [2:0]     o_axi_arsize;
  logic [1:0]     o_axi_arburst;
  logic o_axi_arlock;
  logic [3:0]     o_axi_arcache;
  logic [2:0]     o_axi_arprot;
  logic [3:0]     o_axi_arqos;
  logic o_axi_rready;
  logic o_axi_awvalid;
  logic [31:0]    o_axi_awaddr;
  logic [3:0]     o_axi_awid;
  logic [7:0]     o_axi_awlen;
  logic [2:0]     o_axi_awsize;
  logic [1:0]     o_axi_awburst;
  logic o_axi_awlock;
  logic [3:0]     o_axi_awcache;
  logic [2:0]     o_axi_awprot;
  logic [3:0]     o_axi_awqos;
  logic o_axi_wvalid;
  logic [255:0]   o_axi_wdata;
  logic [31:0]    o_axi_wstrb;
  logic o_axi_wlast;
  logic o_axi_bready;
  logic o_reference_configured;
  logic o_reference_axi_error;
  logic o_input_error;
  logic [3:0]     o_original_axi_arid;
  logic [31:0]    o_original_axi_araddr;
  logic [7:0]     o_original_axi_arlen;
  logic [2:0]     o_original_axi_arsize;
  logic [1:0]     o_original_axi_arburst;
  logic o_original_axi_arvalid;
  logic o_original_axi_rready;
  logic i_cabac_init_sel;
  logic i_cabac_profile_verified;
  logic [2:0] i_cabac_node_mode;
  logic [9:0] i_cabac_cu_profile;
  logic i_cabac_byte_ready;
  logic o_cabac_slice_start_ready;
  logic o_cabac_slice_finished;
  logic o_cabac_slice_invalid;
  logic [15:0] o_cabac_slice_invalid_id;
  logic o_cabac_reset_required;
  logic [15:0] o_cabac_error_code;
  logic o_cabac_byte_valid;
  logic [7:0] o_cabac_byte_data;
  logic o_cabac_byte_last;
  logic [15:0] o_cabac_byte_slice_id;
  logic o_record_is_event;
  logic o_cabac_node_query_valid;
  logic [63:0] o_cabac_node_query_token;
  logic [15:0] o_cabac_node_query_ctu_id;
  logic o_cabac_cu_query_valid;
  logic [255:0] o_cabac_cu_query_header;
  logic [127:0] o_cabac_cu_query_transform;
  logic o_cabac_trace_bin_accept;
  logic o_cabac_trace_bin_value;
  logic [1:0] o_cabac_trace_bin_mode;
  logic [8:0] o_cabac_trace_bin_ctx;
  logic i_cabac_abort;
  VVC_ENCODER_TOP #(.PARA_INTERNAL_PROFILE(1)) U_DUT (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_PICTURE_START_VALID(i_picture_start_valid),
    .I_PICTURE_ID(i_picture_id),
    .I_PICTURE_IS_I(i_picture_is_i),
    .I_PICTURE_DONE_READY(i_picture_done_ready),
    .I_RECORD_READY(i_record_ready),
    .I_AXI_ARREADY(i_axi_arready),
    .I_AXI_RVALID(i_axi_rvalid),
    .I_AXI_RDATA(i_axi_rdata),
    .I_AXI_RID(i_axi_rid),
    .I_AXI_RRESP(i_axi_rresp),
    .I_AXI_RLAST(i_axi_rlast),
    .I_AXI_AWREADY(i_axi_awready),
    .I_AXI_WREADY(i_axi_wready),
    .I_AXI_BVALID(i_axi_bvalid),
    .I_AXI_BID(i_axi_bid),
    .I_AXI_BRESP(i_axi_bresp),
    .I_ORIGINAL_AXI_ARREADY(i_original_axi_arready),
    .I_ORIGINAL_AXI_RID(i_original_axi_rid),
    .I_ORIGINAL_AXI_RDATA(i_original_axi_rdata),
    .I_ORIGINAL_AXI_RRESP(i_original_axi_rresp),
    .I_ORIGINAL_AXI_RLAST(i_original_axi_rlast),
    .I_ORIGINAL_AXI_RVALID(i_original_axi_rvalid),
    .O_PICTURE_START_READY(o_picture_start_ready),
    .O_PICTURE_DONE_VALID(o_picture_done_valid),
    .O_PICTURE_DONE_ID(o_picture_done_id),
    .O_BUSY(o_busy),
    .O_ERROR(o_error),
    .O_COMPLETED_CTUS(o_completed_ctus),
    .O_PICTURE_CYCLES(o_picture_cycles),
    .O_CONTROL_STATE(o_control_state),
    .O_CU_RETIRED(o_cu_retired),
    .O_FINAL_IS_INTER(o_final_is_inter),
    .O_CU_ADMIT_VALID(o_cu_admit_valid),
    .O_CU_ADMIT_CTU_ID(o_cu_admit_ctu_id),
    .O_CU_ADMIT_WIDTH(o_cu_admit_width),
    .O_CU_ADMIT_HEIGHT(o_cu_admit_height),
    .O_CU_ADMIT_VALID_WIDTH(o_cu_admit_valid_width),
    .O_CU_ADMIT_VALID_HEIGHT(o_cu_admit_valid_height),
    .O_CTU_RETIRED(o_ctu_retired),
    .O_CTU_RETIRED_ID(o_ctu_retired_id),
    .O_RECORD_VALID(o_record_valid),
    .O_RECORD_CLASS(o_record_class),
    .O_RECORD_DATA(o_record_data),
    .O_RECORD_CTU_ID(o_record_ctu_id),
    .O_RECORD_CU_ID(o_record_cu_id),
    .O_RECORD_TRANSFORM(o_record_transform),
    .O_SYNTAX_ERROR(o_syntax_error),
    .O_PARTITION_INTERPRETER_ERROR(o_partition_interpreter_error),
    .O_PARTITION_ERROR(o_partition_error),
    .O_FILTER_CTU_DONE(o_filter_ctu_done),
    .O_REFERENCE_VALID(o_reference_valid),
    .O_REFERENCE_ID(o_reference_id),
    .O_REFERENCE_BASE_Y(o_reference_base_y),
    .O_REFERENCE_BASE_CB(o_reference_base_cb),
    .O_REFERENCE_BASE_CR(o_reference_base_cr),
    .O_CURRENT_FRAME_BASE(o_current_frame_base),
    .O_FILTERED_BLOCK_COUNT(o_filtered_block_count),
    .O_LOOP_ERROR(o_loop_error),
    .O_AXI_ARVALID(o_axi_arvalid),
    .O_AXI_ARADDR(o_axi_araddr),
    .O_AXI_ARID(o_axi_arid),
    .O_AXI_ARLEN(o_axi_arlen),
    .O_AXI_ARSIZE(o_axi_arsize),
    .O_AXI_ARBURST(o_axi_arburst),
    .O_AXI_ARLOCK(o_axi_arlock),
    .O_AXI_ARCACHE(o_axi_arcache),
    .O_AXI_ARPROT(o_axi_arprot),
    .O_AXI_ARQOS(o_axi_arqos),
    .O_AXI_RREADY(o_axi_rready),
    .O_AXI_AWVALID(o_axi_awvalid),
    .O_AXI_AWADDR(o_axi_awaddr),
    .O_AXI_AWID(o_axi_awid),
    .O_AXI_AWLEN(o_axi_awlen),
    .O_AXI_AWSIZE(o_axi_awsize),
    .O_AXI_AWBURST(o_axi_awburst),
    .O_AXI_AWLOCK(o_axi_awlock),
    .O_AXI_AWCACHE(o_axi_awcache),
    .O_AXI_AWPROT(o_axi_awprot),
    .O_AXI_AWQOS(o_axi_awqos),
    .O_AXI_WVALID(o_axi_wvalid),
    .O_AXI_WDATA(o_axi_wdata),
    .O_AXI_WSTRB(o_axi_wstrb),
    .O_AXI_WLAST(o_axi_wlast),
    .O_AXI_BREADY(o_axi_bready),
    .O_REFERENCE_CONFIGURED(o_reference_configured),
    .O_REFERENCE_AXI_ERROR(o_reference_axi_error),
    .O_INPUT_ERROR(o_input_error),
    .O_ORIGINAL_AXI_ARID(o_original_axi_arid),
    .O_ORIGINAL_AXI_ARADDR(o_original_axi_araddr),
    .O_ORIGINAL_AXI_ARLEN(o_original_axi_arlen),
    .O_ORIGINAL_AXI_ARSIZE(o_original_axi_arsize),
    .O_ORIGINAL_AXI_ARBURST(o_original_axi_arburst),
    .O_ORIGINAL_AXI_ARVALID(o_original_axi_arvalid),
    .O_ORIGINAL_AXI_RREADY(o_original_axi_rready),
    .I_CABAC_INIT_SEL(i_cabac_init_sel),
    .I_CABAC_PROFILE_VERIFIED(i_cabac_profile_verified),
    .I_CABAC_NODE_MODE(i_cabac_node_mode),
    .I_CABAC_CU_PROFILE(i_cabac_cu_profile),
    .I_CABAC_BYTE_READY(i_cabac_byte_ready),
    .O_CABAC_SLICE_START_READY(o_cabac_slice_start_ready),
    .O_CABAC_SLICE_FINISHED(o_cabac_slice_finished),
    .O_CABAC_SLICE_INVALID(o_cabac_slice_invalid),
    .O_CABAC_SLICE_INVALID_ID(o_cabac_slice_invalid_id),
    .O_CABAC_RESET_REQUIRED(o_cabac_reset_required),
    .O_CABAC_ERROR_CODE(o_cabac_error_code),
    .O_CABAC_BYTE_VALID(o_cabac_byte_valid),
    .O_CABAC_BYTE_DATA(o_cabac_byte_data),
    .O_CABAC_BYTE_LAST(o_cabac_byte_last),
    .O_CABAC_BYTE_SLICE_ID(o_cabac_byte_slice_id),
    .O_RECORD_IS_EVENT(o_record_is_event),
    .O_CABAC_NODE_QUERY_VALID(o_cabac_node_query_valid),
    .O_CABAC_NODE_QUERY_TOKEN(o_cabac_node_query_token),
    .O_CABAC_NODE_QUERY_CTU_ID(o_cabac_node_query_ctu_id),
    .O_CABAC_CU_QUERY_VALID(o_cabac_cu_query_valid),
    .O_CABAC_CU_QUERY_HEADER(o_cabac_cu_query_header),
    .O_CABAC_CU_QUERY_TRANSFORM(o_cabac_cu_query_transform),
    .O_CABAC_TRACE_BIN_ACCEPT(o_cabac_trace_bin_accept),
    .O_CABAC_TRACE_BIN_VALUE(o_cabac_trace_bin_value),
    .O_CABAC_TRACE_BIN_MODE(o_cabac_trace_bin_mode),
    .O_CABAC_TRACE_BIN_CTX(o_cabac_trace_bin_ctx),
    .I_CABAC_ABORT(i_cabac_abort)
  );
  // Byte-addressed planar surfaces: original 0x01000000; reference 0/0x00800000.
  // One original read burst, one reference read burst and independent AW/W.
  localparam int PARA_ORIGINAL_BASE = 'h01000000;
  localparam int PARA_BANK_BYTES = 'h00800000;
  localparam int PARA_CB_OFFSET = 'h003f5000;
  localparam int PARA_CR_OFFSET = 'h004f3000;
  localparam int PARA_Y_BYTES = 4147200;
  localparam int PARA_C_BYTES = 1036800;
  localparam int PARA_FRAME_ROWS = 777600;
  // Heap allocated once; never copied as a whole or cleared on a clock edge.
  // One tag and four 64-bit lane validity bits per aligned 256-bit word.
  logic [255:0] ref_mem[];
  int ref_generation[];
  bit [3:0] ref_lane_valid[];
  integer pic, cycle_count, pic_start_cycle, picture_limit;
  integer orig_words, ref_words, write_rows, write_y, write_cb, write_cr;
  integer ctus, filter_ctus, cu_commits, cu_retires, cu_records, inter_cus;
  integer node_records, node_total, intra_records, ctu_begin_count, ctu_end_count;
  integer slice_ends, byte_count, last_count, bin_count, cbf_cus;
  integer node_wr, node_rd, cu_wr, cu_rd;
  logic [63:0] node_mem [0:2554];
  logic [2:0] node_mode_mem [0:2554];
  logic [236:0] header_mem [0:255];
  logic [127:0] transform_mem [0:255];
  logic [9:0] profile_mem [0:255];
  bit [255:0] cu_seen, cu_sent, cu_closed, intra_seen;
  logic [44:0] intra_mem [0:255];
  // Independent producer shadow, one CTU only. No read of DUT coefficient RAM.
  logic [63:0] coeff_shadow [0:6143];
  integer desc_base [0:767], desc_w [0:767], desc_h [0:767];
  integer desc_cu [0:767], desc_comp [0:767];
  integer desc_count, coeff_count, coeff_total, groups_checked, desc_end;
  integer group_desc, group_cu, group_comp, group_idx, group_x, group_y;
  integer group_ctu;
  bit group_pending, group_pre;
  logic [255:0] expected_levels;
  logic [63:0] expected_sig;
  logic [79:0] expected_level;
  logic [95:0] expected_sum;
  logic orig_pending, ref_pending, aw_pending, w_pending;
  logic [31:0] orig_addr, ref_addr, aw_addr;
  logic [8:0] orig_left, ref_left;
  logic [3:0] orig_id, ref_id, aw_id;
  logic [255:0] write_data;
  logic [31:0] write_strb;
  logic stalled_byte;
  logic [24:0] held_byte;
  logic [31:0] lfsr;
  integer trace_fd, yuv_fd;
  string yuv_path;
  logic fault_test, hold_original;
  integer write_idx, write_off, write_lane, write_address, write_base;
  integer cu_idx;
  bit [3:0] lane_mask;
  logic [127:0] orig_payload;
  logic [255:0] ref_payload, write_line;
  initial i_clk=0;
  always #5 i_clk=~i_clk;
  assign i_original_axi_arready = i_resetn && !orig_pending && !i_original_axi_rvalid && (lfsr[2:0] != 0);
  assign i_axi_arready = i_resetn && !ref_pending && !i_axi_rvalid && (lfsr[5:3] != 0);
  assign i_axi_awready = i_resetn && !aw_pending && !i_axi_bvalid && (lfsr[8:6] != 0);
  assign i_axi_wready = i_resetn && !w_pending && !i_axi_bvalid && (lfsr[11:9] != 0);
  assign i_cabac_byte_ready = i_resetn && (lfsr[14:12] != 0);
  assign i_original_axi_rresp = 2'b00;
  assign i_axi_rresp = 2'b00;
  assign i_axi_bresp = 2'b00;
  // A translated deterministic texture. Samples are calculated from the
  // AXI address, not from CU decisions; all three planes are 10-bit.
  task make_original_beat(input logic [31:0] addr, output logic [127:0] data);
    integer off, rel, plane, stride, sx, sy, sample, file_offset, rc;
    logic [127:0] file_beat;
    begin
      data = '0;
      if (yuv_fd!=0) begin
        off=int'(addr)-PARA_ORIGINAL_BASE;
        if (off>=0 && off+16<=PARA_Y_BYTES) file_offset=off;
        else if (off>=PARA_CB_OFFSET && off+16<=PARA_CB_OFFSET+PARA_C_BYTES)
          file_offset=PARA_Y_BYTES+off-PARA_CB_OFFSET;
        else if (off>=PARA_CR_OFFSET && off+16<=PARA_CR_OFFSET+PARA_C_BYTES)
          file_offset=PARA_Y_BYTES+PARA_C_BYTES+off-PARA_CR_OFFSET;
        else $fatal(1,"YUV read out of plane addr=%h",addr);
        rc=$fseek(yuv_fd,pic*(PARA_Y_BYTES+2*PARA_C_BYTES)+file_offset,0);
        if (rc!=0) $fatal(1,"YUV seek failed");
        rc=$fread(file_beat,yuv_fd);
        if (rc!=16) $fatal(1,"YUV short read");
        // $fread packs file bytes most-significant first; AXI byte 0 is LSB.
        for (int lane=0;lane<16;lane=lane+1) data[lane*8 +: 8]=file_beat[127-lane*8 -: 8];
        for (int lane=0;lane<8;lane=lane+1)
          if (data[lane*16 +: 16]>1023) $fatal(1,"YUV sample not 10-bit");
      end else for (int lane=0; lane<8; lane=lane+1) begin
        off = int'(addr) - PARA_ORIGINAL_BASE + 2*lane;
        plane=0; stride=1920; rel=off;
        if (off>=PARA_CB_OFFSET && off<PARA_CB_OFFSET+PARA_C_BYTES) begin
          plane=1; stride=960; rel=off-PARA_CB_OFFSET;
        end else if (off>=PARA_CR_OFFSET && off<PARA_CR_OFFSET+PARA_C_BYTES) begin
          plane=2; stride=960; rel=off-PARA_CR_OFFSET;
        end else if (off<0 || off>=PARA_Y_BYTES) begin
          $fatal(1,"original read out of active planes addr=%h lane=%0d",addr,lane);
        end
        sx=(rel/2)%stride; sy=(rel/2)/stride;
        sample=256+((((sx+pic*2)/16)+(sy/16)*3+plane*5)&31)*12+((sx+pic*2)%8);
        data[lane*16 +: 16]=16'(sample);
      end
    end
  endtask
  task make_reference_beat(input logic [31:0] addr, output logic [255:0] data);
    integer base, off, idx, chunk;
    logic [255:0] line_data;
    bit [3:0] line_mask;
    begin
      data='0;
      if (pic==0 || !o_reference_valid || o_reference_id!=16'(99+pic))
        $fatal(1,"reference read without prior picture");
      base=((pic-1)%2)*PARA_BANK_BYTES;
      if (addr<32'(base) || addr>=32'(base+PARA_BANK_BYTES))
        $fatal(1,"reference address wrong bank addr=%h base=%h",addr,base);
      idx=int'(addr>>5);
      line_data=ref_mem[idx]; line_mask=ref_lane_valid[idx];
      for (int lane=0;lane<4;lane=lane+1) begin
        off=int'(addr)-base+8*lane;
        chunk=lane;
        if ((off>=0 && off<PARA_Y_BYTES) ||
            (off>=PARA_CB_OFFSET && off<PARA_CB_OFFSET+PARA_C_BYTES) ||
            (off>=PARA_CR_OFFSET && off<PARA_CR_OFFSET+PARA_C_BYTES)) begin
          if (ref_generation[idx]!==pic || line_mask[chunk]!==1'b1)
            $fatal(1,"reference read of unwritten pixels addr=%h lane=%0d generation=%0d expected=%0d",addr,lane,ref_generation[idx],pic);
          data[lane*64 +: 64]=line_data[lane*64 +: 64];
        end
      end
    end
  endtask
  always @(posedge i_clk) begin
    if (!i_resetn) begin
      lfsr <= 32'h5bcd1234;
      cycle_count <= 0;
      orig_pending <= 0; ref_pending <= 0;
      aw_pending <= 0; w_pending <= 0;
      i_original_axi_rvalid <= 0; i_original_axi_rdata <= 0;
      i_original_axi_rid <= 0; i_original_axi_rlast <= 0;
      i_axi_rvalid <= 0; i_axi_rdata <= 0; i_axi_rid <= 0; i_axi_rlast <= 0;
      i_axi_bvalid <= 0; i_axi_bid <= 0;
      orig_words=0; ref_words=0; write_rows=0; write_y=0; write_cb=0; write_cr=0;
    end else begin
      lfsr <= {lfsr[30:0],lfsr[31]^lfsr[21]^lfsr[1]^lfsr[0]};
      cycle_count <= cycle_count+1;
      if (i_picture_start_valid && o_picture_start_ready) begin
        if (orig_pending || ref_pending || aw_pending || w_pending || i_axi_bvalid || i_axi_rvalid || i_original_axi_rvalid)
          $fatal(1,"AXI outstanding at picture start");
        orig_words=0; ref_words=0; write_rows=0; write_y=0; write_cb=0; write_cr=0;
      end
      if (o_original_axi_arvalid && i_original_axi_arready) begin
        if (o_original_axi_arsize!=4 || o_original_axi_arburst!=1 || o_original_axi_araddr[3:0]!=0 ||
            (int'(o_original_axi_araddr[11:0])+(int'(o_original_axi_arlen)+1)*16)>4096)
          $fatal(1,"original AR geometry addr=%h len=%0d",o_original_axi_araddr,o_original_axi_arlen);
        orig_pending<=1; orig_addr<=o_original_axi_araddr;
        orig_left<={1'b0,o_original_axi_arlen}+9'd1; orig_id<=o_original_axi_arid;
      end
      if (i_original_axi_rvalid && o_original_axi_rready) begin
        orig_words=orig_words+1;
        i_original_axi_rvalid<=0;
        if (orig_left==1) orig_pending<=0;
        else begin orig_left<=orig_left-1; orig_addr<=orig_addr+16; end
      end else if (!i_original_axi_rvalid && orig_pending && !hold_original && lfsr[16:15]!=0) begin
        make_original_beat(orig_addr,orig_payload);
        i_original_axi_rdata<=orig_payload; i_original_axi_rid<=orig_id;
        i_original_axi_rlast<=(orig_left==1); i_original_axi_rvalid<=1;
      end
      if (o_axi_arvalid && i_axi_arready) begin
        if (o_axi_arsize!=5 || o_axi_arburst!=1 || o_axi_araddr[4:0]!=0 ||
            (int'(o_axi_araddr[11:0])+(int'(o_axi_arlen)+1)*32)>4096)
          $fatal(1,"reference AR geometry addr=%h len=%0d",o_axi_araddr,o_axi_arlen);
        ref_pending<=1; ref_addr<=o_axi_araddr; ref_id<=o_axi_arid;
        ref_left<={1'b0,o_axi_arlen}+9'd1;
      end
      if (i_axi_rvalid && o_axi_rready) begin
        ref_words=ref_words+1; i_axi_rvalid<=0;
        if (ref_left==1) ref_pending<=0;
        else begin ref_left<=ref_left-1; ref_addr<=ref_addr+32; end
      end else if (!i_axi_rvalid && ref_pending && lfsr[18:17]!=0) begin
        make_reference_beat(ref_addr,ref_payload);
        i_axi_rdata<=ref_payload; i_axi_rid<=ref_id;
        i_axi_rlast<=(ref_left==1); i_axi_rvalid<=1;
      end
      if (o_axi_awvalid && i_axi_awready) begin
        if (o_axi_awlen!=0 || o_axi_awsize!=5 || o_axi_awburst!=1 || o_axi_awaddr[4:0]!=0)
          $fatal(1,"write AW geometry");
        aw_pending<=1; aw_addr<=o_axi_awaddr; aw_id<=o_axi_awid;
      end
      if (o_axi_wvalid && i_axi_wready) begin
        if (!o_axi_wlast) $fatal(1,"write WLAST");
        w_pending<=1; write_data<=o_axi_wdata; write_strb<=o_axi_wstrb;
      end
      if (i_axi_bvalid && o_axi_bready) i_axi_bvalid<=0;
      if (aw_pending && w_pending && !i_axi_bvalid && lfsr[20:19]!=0) begin
        write_base=(pic%2)*PARA_BANK_BYTES;
        write_idx=int'(aw_addr>>5);
        if (aw_addr<32'(write_base) || aw_addr>=32'(write_base+PARA_BANK_BYTES) ||
            write_idx<0 || write_idx>=524288) $fatal(1,"write wrong bank addr=%h",aw_addr);
        write_lane=-1;
        unique casez (write_strb)
          32'h000000ff: write_lane=0;
          32'h0000ff00: write_lane=1;
          32'h00ff0000: write_lane=2;
          32'hff000000: write_lane=3;
          default: $fatal(1,"write strobe %h",write_strb);
        endcase
        write_address=int'(aw_addr)+write_lane*8;
        write_off=write_address-write_base;
        if (write_off>=0 && write_off+8<=PARA_Y_BYTES) write_y=write_y+1;
        else if (write_off>=PARA_CB_OFFSET && write_off+8<=PARA_CB_OFFSET+PARA_C_BYTES) write_cb=write_cb+1;
        else if (write_off>=PARA_CR_OFFSET && write_off+8<=PARA_CR_OFFSET+PARA_C_BYTES) write_cr=write_cr+1;
        else $fatal(1,"write outside active samples addr=%h",write_address);
        lane_mask=(ref_generation[write_idx]===pic+1) ? ref_lane_valid[write_idx] : 4'd0;
        if (lane_mask[write_lane]) $fatal(1,"duplicate write addr=%h",write_address);
        for (int lane=0;lane<4;lane=lane+1)
          if ($isunknown(write_data[write_lane*64+lane*16 +: 16]) ||
              write_data[write_lane*64+lane*16 +: 16]>1023) $fatal(1,"reconstructed sample range");
        write_line=ref_mem[write_idx];
        write_line[write_lane*64 +: 64]=write_data[write_lane*64 +: 64];
        ref_mem[write_idx]=write_line;
        ref_generation[write_idx]=pic+1;
        lane_mask[write_lane]=1;
        ref_lane_valid[write_idx]=lane_mask;
        write_rows=write_rows+1;
        aw_pending<=0; w_pending<=0; i_axi_bvalid<=1; i_axi_bid<=aw_id;
      end
    end
  end
  // Compute the expected group directly from the producer's column-major
  // words, without using the DUT scan-map or context-metadata datapaths.
  task shadow_level(input integer d,x,y, output integer v);
    integer addr;
    logic [63:0] word_data;
    begin
      v=0;
      if (x>=0 && y>=0 && x<desc_w[d] && y<desc_h[d]) begin
        addr=desc_base[d]+x*(desc_h[d]/4)+y/4;
        if (addr<0 || addr>=coeff_count) $fatal(1,"coefficient shadow bounds");
        word_data=coeff_shadow[addr];
        v=int'($signed(word_data[(y%4)*16 +: 16]));
      end
    end
  endtask
  task build_expected_group;
    integer gx,gy,ordinal,group_w,group_h,x,y,k,v,a,sa,sp,nz,sg,lv,di,dx,dy;
    begin
      expected_levels=0; expected_sig=0; expected_level=0; expected_sum=0;
      group_w=desc_w[group_desc]/4; group_h=desc_h[group_desc]/4;
      ordinal=0; gx=-1; gy=-1;
      for (int d=0;d<group_w+group_h-1;d=d+1) begin
        for (int lx=0;lx<group_w;lx=lx+1) begin
          if (d-lx>=0 && d-lx<group_h) begin
            if (ordinal==group_idx) begin gx=lx; gy=d-lx; end
            ordinal=ordinal+1;
          end
        end
      end
      if (gx!=group_x || gy!=group_y) $fatal(1,"group scan coordinate mismatch");
      k=0;
      for (int d=0;d<7;d=d+1) begin
        for (int lx=0;lx<4;lx=lx+1) begin
          if (d-lx>=0 && d-lx<4) begin
            x=gx*4+lx; y=gy*4+d-lx;
            shadow_level(group_desc,x,y,v);
            expected_levels[k*16 +: 16]=16'(v);
            if (!group_pre) begin
              sa=0; sp=0; nz=0;
              for (int n=0;n<5;n=n+1) begin
                dx=0; dy=0;
                unique casez (n)
                  0: dx=1;
                  1: dx=2;
                  2: begin dx=1; dy=1; end
                  3: dy=1;
                  4: dy=2;
                  default: begin end
                endcase
                shadow_level(group_desc,x+dx,y+dy,v);
                a=(v<0)?-v:v;
                sa=sa+a; sp=sp+((a>=4)?(4+(a%2)):a); nz=nz+(a!=0);
              end
              di=x+y; sg=(sp+1)/2; if (sg>3) sg=3;
              if (di<2) sg=sg+4;
              if (group_comp==0 && di<5) sg=sg+4;
              lv=sp-nz; if (lv>4) lv=4; lv=lv+1;
              if (group_comp!=0) lv=lv+((di==0)?5:0);
              else lv=lv+((di==0)?15:((di<3)?10:((di<10)?5:0)));
              expected_sig[k*4 +: 4]=4'(sg);
              expected_level[k*5 +: 5]=5'(lv);
              expected_sum[k*6 +: 6]=6'((sa>51)?51:sa);
            end
            k=k+1;
          end
        end
      end
      if (k!=16) $fatal(1,"local scan count");
    end
  endtask
  // Compare real producer metadata against the semantic replay. The
  // controller processes one CTU at a time; only one CTU is buffered here.
  always @(posedge i_clk) begin
    if (!i_resetn || (i_picture_start_valid && o_picture_start_ready)) begin
      ctus=0; filter_ctus=0; cu_commits=0; cu_retires=0; cu_records=0; inter_cus=0;
      node_records=0; node_total=0; intra_records=0; ctu_begin_count=0; ctu_end_count=0;
      slice_ends=0; byte_count=0; last_count=0; bin_count=0; cbf_cus=0;
      node_wr=0; node_rd=0; cu_wr=0; cu_rd=0;
      cu_seen='0; cu_sent='0; cu_closed='0; intra_seen='0; stalled_byte=0; held_byte='0;
      desc_count=0; coeff_count=0; coeff_total=0; groups_checked=0; desc_end=0; group_pending=0;
    end else begin
      if (!fault_test && (o_error || o_cabac_reset_required || o_cabac_slice_invalid || o_syntax_error ||
          o_partition_error || o_partition_interpreter_error || o_loop_error ||
          o_reference_axi_error || o_input_error))
        $fatal(1,"encoder fault pic=%0d ctu=%0d ctrl=%0d cabac=%h profile=%b syntax=%b partition=%b interpreter=%b loop=%b ref_axi=%b input=%b",
          pic,ctus,o_control_state,o_cabac_error_code,U_DUT.w_profile_error,o_syntax_error,o_partition_error,
          o_partition_interpreter_error,o_loop_error,o_reference_axi_error,o_input_error);
      if (`CLOSURE_PREP.w_join_desc_valid && `CLOSURE_PREP.w_join_desc_ready) begin
        if (desc_count>=768 || coeff_count!=desc_end || `CLOSURE_PREP.w_join_desc_ctu_id!=16'(ctus) ||
            `CLOSURE_PREP.w_join_desc_tu_sequence!=11'(desc_count)) $fatal(1,"producer TU descriptor sequence");
        desc_base[desc_count]=coeff_count;
        desc_w[desc_count]=4 << `CLOSURE_PREP.w_join_desc_width_size;
        desc_h[desc_count]=4 << `CLOSURE_PREP.w_join_desc_height_size;
        desc_cu[desc_count]=int'(`CLOSURE_PREP.w_join_desc_cu_id);
        desc_comp[desc_count]=int'(`CLOSURE_PREP.w_join_desc_component);
        desc_end=coeff_count+desc_w[desc_count]*desc_h[desc_count]/4;
        desc_count=desc_count+1;
      end
      if (`CLOSURE_PREP.w_join_data_valid && `CLOSURE_PREP.w_join_data_ready) begin
        if (coeff_count>=6144 || coeff_count>=desc_end || $isunknown(`CLOSURE_PREP.I_STORE_DATA) ||
            `CLOSURE_PREP.I_STORE_TU_LAST!==(coeff_count+1==desc_end)) $fatal(1,"producer coefficient stream");
        coeff_shadow[coeff_count]=`CLOSURE_PREP.I_STORE_DATA;
        coeff_count=coeff_count+1; coeff_total=coeff_total+1;
      end
      if (`CLOSURE_BRIDGE.w_group_req_valid && `CLOSURE_BRIDGE.w_group_req_ready) begin
        group_cu=int'(`CLOSURE_BRIDGE.w_group_cu_id); group_comp=int'(`CLOSURE_BRIDGE.w_group_component);
        group_idx=int'(`CLOSURE_BRIDGE.w_group_index); group_x=int'(`CLOSURE_BRIDGE.w_group_x);
        group_y=int'(`CLOSURE_BRIDGE.w_group_y); group_ctu=int'(`CLOSURE_BRIDGE.w_group_ctu_id);
        group_pre=`CLOSURE_BRIDGE.w_group_prescan;
        if (group_pending || !cu_seen[group_cu] || group_comp>2 || group_ctu!=ctus) $fatal(1,"group request ownership");
        group_desc=int'(header_mem[group_cu][85:75])+group_comp;
        if (group_desc<0 || group_desc>=desc_count || desc_cu[group_desc]!=group_cu ||
            desc_comp[group_desc]!=group_comp || coeff_count!=desc_end) $fatal(1,"group descriptor mismatch");
        build_expected_group(); group_pending=1;
      end
      if (`CLOSURE_BRIDGE.w_group_rsp_valid && `CLOSURE_BRIDGE.w_group_rsp_ready) begin
        if (!group_pending || `CLOSURE_BRIDGE.w_group_rsp_error ||
            `CLOSURE_BRIDGE.w_group_rsp_ctu_id!=16'(group_ctu) || `CLOSURE_BRIDGE.w_group_rsp_cu_id!=8'(group_cu) ||
            `CLOSURE_BRIDGE.w_group_rsp_component!=2'(group_comp) || `CLOSURE_BRIDGE.w_group_rsp_index!=6'(group_idx) ||
            `CLOSURE_BRIDGE.w_group_rsp_slice_id!=16'(100+pic) || `CLOSURE_BRIDGE.w_group_rsp_prescan!==group_pre ||
            `CLOSURE_BRIDGE.w_group_meta_valid!==!group_pre ||
            `CLOSURE_BRIDGE.w_group_levels!==expected_levels || `CLOSURE_BRIDGE.w_group_sig_inc!==expected_sig ||
            `CLOSURE_BRIDGE.w_group_level_inc!==expected_level || `CLOSURE_BRIDGE.w_group_sum_abs!==expected_sum)
          $fatal(1,"group payload mismatch pic=%0d ctu=%0d cu=%0d component=%0d group=%0d",pic,ctus,group_cu,group_comp,group_idx);
        group_pending=0; groups_checked=groups_checked+1;
      end
      if (!fault_test && o_cabac_node_query_valid && !U_DUT.w_profile_node[0])
        $fatal(1,"profile node rejected ctu=%0d token=%h",o_cabac_node_query_ctu_id,o_cabac_node_query_token);
      if (!fault_test && o_cabac_cu_query_valid && !U_DUT.w_profile_cu[0])
        $fatal(1,"profile CU rejected header=%h transform=%h",o_cabac_cu_query_header,o_cabac_cu_query_transform);
      if (o_cabac_node_query_valid && U_DUT.w_profile_node[0]) begin
        if (node_wr>=2555 || o_cabac_node_query_ctu_id!=16'(ctus)) $fatal(1,"node producer ownership");
        node_mem[node_wr]=o_cabac_node_query_token;
        node_mode_mem[node_wr]=U_DUT.w_profile_node;
        node_wr=node_wr+1; node_total=node_total+1;
      end
      if (o_cabac_cu_query_valid && U_DUT.w_profile_cu[0]) begin
        cu_idx=int'(o_cabac_cu_query_header[76:69]);
        if (cu_seen[cu_idx] || o_cabac_cu_query_header[85:77]!=9'(ctus)) $fatal(1,"CU producer ownership");
        cu_seen[cu_idx]=1;
        header_mem[cu_idx]=o_cabac_cu_query_header[255:19];
        transform_mem[cu_idx]=o_cabac_cu_query_transform;
        profile_mem[cu_idx]=U_DUT.w_profile_cu;
        if (!o_cabac_cu_query_header[25]) intra_mem[cu_idx]=`CLOSURE_PREP.r_semantic_data;
        cu_wr=cu_wr+1; cu_commits=cu_commits+1;
        if (o_cabac_cu_query_header[25]) inter_cus=inter_cus+1;
        if (|o_cabac_cu_query_header[24:22]) cbf_cus=cbf_cus+1;
      end
      if (o_cu_retired) cu_retires=cu_retires+1;
      if (o_record_valid) begin
        if (trace_fd!=0) $fdisplay(trace_fd,"R %0d %0d %0d %0d %0d %064h %032h",pic,o_record_is_event,o_record_class,o_record_ctu_id,o_record_cu_id,o_record_data,o_record_transform);
        if (!o_record_is_event) begin
          if (o_record_class!=2 || o_record_ctu_id!=16'(ctus) || !cu_seen[o_record_cu_id] || header_mem[o_record_cu_id][6]!==1'b0 ||
              intra_seen[o_record_cu_id] || o_record_data[44:0]!==intra_mem[o_record_cu_id])
            $fatal(1,"intra record ownership");
          intra_seen[o_record_cu_id]=1; intra_records=intra_records+1;
        end else begin
          if (o_record_class!=0 || (o_record_data[2:0]!=5 && o_record_ctu_id!=16'(ctus))) $fatal(1,"record ownership");
          unique casez (o_record_data[2:0])
            3'd0: begin
              if (ctu_begin_count!=ctus) $fatal(1,"duplicate CTU_BEGIN");
              ctu_begin_count=ctu_begin_count+1;
            end
            3'd1: begin
              if (node_rd>=node_wr || o_record_data[66:3]!==node_mem[node_rd] ||
                  o_record_data[69:67]!==node_mode_mem[node_rd]) $fatal(1,"node replay mismatch pic=%0d ctu=%0d node=%0d",pic,ctus,node_rd);
              node_rd=node_rd+1; node_records=node_records+1;
            end
            3'd2: begin
              cu_idx=int'(o_record_cu_id);
              if (!cu_seen[cu_idx] || cu_sent[cu_idx] ||
                  o_record_data[255:19]!==header_mem[cu_idx] ||
                  o_record_data[12:3]!==profile_mem[cu_idx] || o_record_transform!==transform_mem[cu_idx])
                $fatal(1,"CU replay mismatch pic=%0d ctu=%0d cu=%0d",pic,ctus,cu_idx);
              if (intra_seen[cu_idx]!==!o_record_data[25]) $fatal(1,"intra record ordering");
              cu_sent[cu_idx]=1; cu_rd=cu_rd+1; cu_records=cu_records+1;
            end
            3'd3: begin
              if (!cu_sent[o_record_cu_id] || cu_closed[o_record_cu_id]) $fatal(1,"CU_END ownership");
              cu_closed[o_record_cu_id]=1;
            end
            3'd4: begin
              if (node_rd!=node_wr || cu_rd!=cu_wr || cu_seen!=cu_closed || ctu_end_count!=ctus || group_pending ||
                  desc_count!=cu_wr*3 || coeff_count!=desc_end || coeff_count!=((ctus<120)?6144:2688))
                $fatal(1,"CTU_END incomplete replay");
              ctu_end_count=ctu_end_count+1;
            end
            3'd5: begin
              if (o_record_ctu_id!=135 || ctus!=135 || slice_ends!=0) $fatal(1,"slice end lifecycle");
              slice_ends=slice_ends+1;
            end
            default: $fatal(1,"unknown event");
          endcase
        end
      end
      if (o_ctu_retired) begin
        if (o_ctu_retired_id!=16'(ctus) || node_wr==0 || cu_wr==0 || ctu_end_count!=ctus+1)
          $fatal(1,"CTU retirement mismatch");
        ctus=ctus+1;
        node_wr=0; node_rd=0; cu_wr=0; cu_rd=0;
        cu_seen='0; cu_sent='0; cu_closed='0; intra_seen='0;
        desc_count=0; coeff_count=0; desc_end=0;
        $display("CABAC_RTL12C_PIXEL_CTU_PASS pic=%0d ctus=%0d cus=%0d bins=%0d cycle=%0d",pic,ctus,cu_records,bin_count,cycle_count);
      end
      if (o_filter_ctu_done) filter_ctus=filter_ctus+1;
      if (o_cabac_trace_bin_accept) begin
        if ($isunknown({o_cabac_trace_bin_value,o_cabac_trace_bin_mode,o_cabac_trace_bin_ctx}) ||
            o_cabac_trace_bin_mode>1 || (o_cabac_trace_bin_mode==0 && o_cabac_trace_bin_ctx>=379)) $fatal(1,"bin trace range");
        bin_count=bin_count+1;
        if (trace_fd!=0) $fdisplay(trace_fd,"B %0d %0d %0d %0d",pic,o_cabac_trace_bin_value,o_cabac_trace_bin_mode,o_cabac_trace_bin_ctx);
      end
      if (stalled_byte && (!o_cabac_byte_valid || {o_cabac_byte_slice_id,o_cabac_byte_last,o_cabac_byte_data}!==held_byte))
        $fatal(1,"byte changed under stall");
      stalled_byte=o_cabac_byte_valid && !i_cabac_byte_ready;
      held_byte={o_cabac_byte_slice_id,o_cabac_byte_last,o_cabac_byte_data};
      if (o_cabac_byte_valid && i_cabac_byte_ready) begin
        if ($isunknown(held_byte) || o_cabac_byte_slice_id!=16'(100+pic) || last_count!=0) $fatal(1,"byte ownership/last");
        byte_count=byte_count+1;
        if (o_cabac_byte_last) last_count=last_count+1;
        if (trace_fd!=0) $fdisplay(trace_fd,"O %0d %02h %0d",pic,o_cabac_byte_data,o_cabac_byte_last);
      end
      // Reference publication may precede external picture-done acceptance.
      if (o_reference_valid && o_reference_id==16'(100+pic) && (!o_cabac_slice_finished || last_count!=1 || write_rows!=PARA_FRAME_ROWS))
        $fatal(1,"premature reference commit");
    end
  end
  task tick;
    @(posedge i_clk); #1;
  endtask
  task accept_picture;
    integer wait_cycles;
    wait_cycles=0;
    do begin
      @(posedge i_clk);
      wait_cycles=wait_cycles+1;
      if (wait_cycles>100000) $fatal(1,"picture start timeout pic=%0d ctrl=%0d profile=%b",pic,o_control_state,U_DUT.w_profile_verified);
    end while (!o_picture_start_ready);
    #1;
    i_picture_start_valid=0;
  endtask
  initial begin
    integer rc, file_bytes;
    ref_mem=new[524288]; ref_generation=new[524288]; ref_lane_valid=new[524288];
    i_resetn=0; i_picture_start_valid=0; i_picture_id=0; i_picture_is_i=1;
    i_picture_done_ready=0; i_record_ready=0; i_cabac_abort=0;
    // Deliberately no external profile responses. Internal authority must
    // derive all node/CU presence values from the actual producer queries.
    i_cabac_init_sel=0; i_cabac_profile_verified=0; i_cabac_node_mode=0; i_cabac_cu_profile=0;
    pic=0; picture_limit=3; trace_fd=0; yuv_fd=0; fault_test=0; hold_original=0;
    if ($test$plusargs("I_ONLY")) picture_limit=1;
    if ($value$plusargs("YUV_FILE=%s",yuv_path)) begin
      yuv_fd=$fopen(yuv_path,"rb");
      if (yuv_fd==0) $fatal(1,"cannot open YUV_FILE %s",yuv_path);
      rc=$fseek(yuv_fd,0,2); file_bytes=$ftell(yuv_fd);
      if (rc!=0 || file_bytes<picture_limit*(PARA_Y_BYTES+2*PARA_C_BYTES)) $fatal(1,"YUV_FILE too short");
      rc=$fseek(yuv_fd,0,0);
      if (rc!=0) $fatal(1,"YUV_FILE rewind");
    end
    if ($test$plusargs("TRACE")) begin
      trace_fd=$fopen("pixel12c_trace.txt","w");
      if (trace_fd==0) $fatal(1,"trace open failed");
    end
    $display("CABAC_RTL12C_PIXEL_START pictures=%0d",picture_limit);
    repeat(5) tick(); i_resetn=1; repeat(3) tick();
    if ($test$plusargs("ABORT_AXI")) begin
      hold_original=1;
      i_picture_id=100; i_picture_is_i=1; i_picture_start_valid=1;
      accept_picture();
      for (int j=0;j<100000 && !orig_pending;j=j+1) tick();
      if (!orig_pending || i_original_axi_rvalid) $fatal(1,"abort setup did not acquire outstanding AR");
      fault_test=1; i_cabac_abort=1; tick(); i_cabac_abort=0;
      repeat(10) tick();
      if (!o_cabac_reset_required || !o_cabac_slice_invalid || o_picture_start_ready ||
          o_picture_done_valid || o_reference_valid) $fatal(1,"abort isolation");
      // Coordinated hard reset includes both simulated AXI endpoints.
      i_resetn=0; repeat(5) tick();
      hold_original=0; fault_test=0; i_resetn=1; repeat(3) tick();
      if (o_error || o_cabac_reset_required || o_reference_valid || !o_picture_start_ready || orig_pending)
        $fatal(1,"coordinated reset recovery");
      if (trace_fd!=0) $fclose(trace_fd);
      if (yuv_fd!=0) $fclose(yuv_fd);
      $display("CABAC_RTL12C_PIXEL_ABORT_PASS pending_ar=1 reset=1");
      $finish;
    end
    for (pic=0;pic<picture_limit;pic=pic+1) begin
      i_picture_id=16'(100+pic); i_picture_is_i=(pic==0);
      i_picture_start_valid=1;
      accept_picture(); pic_start_cycle=cycle_count;
      $display("CABAC_RTL12C_PIXEL_PICTURE_BEGIN pic=%0d",pic);
      while (!o_picture_done_valid) begin
        tick();
        if ((cycle_count-pic_start_cycle)%10000000==0)
          $display("CABAC_RTL12C_PIXEL_PROGRESS pic=%0d ctus=%0d cycles=%0d ctrl=%0d",pic,ctus,cycle_count-pic_start_cycle,o_control_state);
        if ((cycle_count-pic_start_cycle)>500000000) $fatal(1,"picture timeout pic=%0d ctu=%0d ctrl=%0d",pic,ctus,o_control_state);
      end
      if (o_picture_done_id!=16'(100+pic) || o_completed_ctus!=135 || ctus!=135 || filter_ctus!=135 ||
          !o_reference_valid || o_reference_id!=16'(100+pic) || o_reference_base_y!=32'((pic%2)*PARA_BANK_BYTES) ||
          o_filtered_block_count!=194400 || !o_cabac_slice_finished || last_count!=1 || byte_count==0 || bin_count==0 ||
          ctu_begin_count!=135 || ctu_end_count!=135 || slice_ends!=1 || node_records!=node_total ||
          cu_commits!=cu_records || cu_retires!=cu_records || intra_records!=cu_records-inter_cus ||
          write_rows!=PARA_FRAME_ROWS || write_y!=518400 || write_cb!=129600 || write_cr!=129600 ||
          coeff_total!=777600 || groups_checked==0 || orig_words==0 || (pic==0 && (ref_words!=0 || inter_cus!=0)) || (pic!=0 && ref_words==0) ||
          orig_pending || ref_pending || aw_pending || w_pending || i_axi_bvalid || i_axi_rvalid || i_original_axi_rvalid)
        $fatal(1,"picture completion mismatch pic=%0d ctus=%0d filter=%0d commits=%0d retires=%0d records=%0d inter=%0d writes=%0d ref=%0d bytes=%0d last=%0d",pic,ctus,filter_ctus,cu_commits,cu_retires,cu_records,inter_cus,write_rows,ref_words,byte_count,last_count);
      if (pic!=0 && inter_cus==0) $fatal(1,"COVERAGE: no selected inter CU in P picture");
      if (cbf_cus==0) $fatal(1,"COVERAGE: no nonzero residual CU");
      $display("CABAC_RTL12C_PIXEL_PICTURE_PASS pic=%0d ctus=%0d cus=%0d nodes=%0d inter=%0d residual_cus=%0d bins=%0d bytes=%0d orig_words=%0d ref_words=%0d writes=%0d coeff_words=%0d groups=%0d cycles=%0d",
        pic,ctus,cu_records,node_records,inter_cus,cbf_cus,bin_count,byte_count,orig_words,ref_words,write_rows,coeff_total,groups_checked,o_picture_cycles);
      repeat(3) tick();
      i_picture_done_ready=1; tick(); i_picture_done_ready=0;
      repeat(3) tick();
    end
    if (trace_fd!=0) $fclose(trace_fd);
    if (yuv_fd!=0) $fclose(yuv_fd);
    if (picture_limit==3) $display("CABAC_RTL12C_PIXEL_SEQUENCE_PASS pictures=3 ctus=405");
    else $display("CABAC_RTL12C_PIXEL_I_ONLY_PASS pictures=1 ctus=135");
    $finish;
  end
  initial begin
    #(64'd16000000000);
    $fatal(1,"pixel sequence global watchdog");
  end
endmodule: TB_VVC_ENCODER_PIXEL_12C
`undef CLOSURE_PREP
`undef CLOSURE_BRIDGE
