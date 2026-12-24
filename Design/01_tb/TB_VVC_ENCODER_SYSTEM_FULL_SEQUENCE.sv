/// Full system pixel-driven testbench, adapted from TB_VVC_ENCODER_PIXEL_12C.
// CTU V2 / PART V2 migration: original AXI512, reference AXI256, bitstream AXI128.
// Filterless integration: compare actual DDR writes to the accepted Recon producer.
// All protocol samples at posedge before NBA.
// Host stimulus after #1. Nominal behavioral DDR; not a physical DDR model.
// FULL_SEQUENCE: +FRAMES=1..60 +YUV_FILE=<10-bit planar LE YUV420>
//                [+START_FRAME=0] [+STRICT_SEQUENCE_COVERAGE]
// Source frame selection is independent of the zero-based encoded picture ID.
// Frames are streamed into a one-picture cache; existing test modes unchanged.
`timescale 1ns/1ps
`define CLOSURE_PREP U_DUT.u_encoder.u_datapath.u_datapath.u_encoder.u_encoder.u_system.u_syntax
`define CLOSURE_BRIDGE U_DUT.u_encoder.u_datapath.u_datapath.u_encoder.u_encoder.u_system.u_syntax.U_CABAC_BRIDGE
`define DV_RECON U_DUT.u_encoder.u_datapath.u_datapath.u_encoder.u_encoder.u_system.u_prediction_recon.u_datapath.u_recon
`define DV_SYNTAX U_DUT.u_encoder.u_datapath.u_datapath.u_encoder.u_encoder.u_system.u_syntax.U_CABAC_BRIDGE.U_TOP.u_system
`define DV_INTRA U_DUT.u_encoder.u_datapath.u_datapath.u_encoder.u_encoder.u_system.u_prediction_recon.u_prediction.u_intra_prediction
module TB_VVC_ENCODER_SYSTEM;
  // Observe the actual integrated Intra instance; never override or drive it.
  longint unsigned intra_jobs, intra_b1_in, intra_b1_out, intra_b2_in, intra_b2_out;
  longint unsigned intra_compat_beats;
  longint unsigned prev_jobs, prev_b1_in, prev_b1_out, prev_b2_in, prev_b2_out, prev_compat;
  always @(posedge i_clk) begin
    if (!i_resetn) begin
      intra_jobs <= 0;
      intra_b1_in <= 0; intra_b1_out <= 0;
      intra_b2_in <= 0; intra_b2_out <= 0;
      intra_compat_beats <= 0;
    end else begin
      if (`DV_INTRA.I_JOB_VALID && `DV_INTRA.O_JOB_READY) intra_jobs <= intra_jobs+1;
      if (`DV_INTRA.w_pred_buf_in_valid && `DV_INTRA.w_pred_buf_in_ready) intra_b1_in <= intra_b1_in+1;
      if (`DV_INTRA.w_pred_buf_valid && `DV_INTRA.w_pred_buf_out_ready) intra_b1_out <= intra_b1_out+1;
      if (`DV_INTRA.w_pdpc_buf_in_valid && `DV_INTRA.w_pdpc_buf_in_ready) intra_b2_in <= intra_b2_in+1;
      if (`DV_INTRA.w_pdpc_buf_valid && `DV_INTRA.w_pdpc_buf_out_ready) intra_b2_out <= intra_b2_out+1;
      if (`DV_INTRA.O_PRED_VALID && `DV_INTRA.I_PRED_READY) intra_compat_beats <= intra_compat_beats+1;
      if (`DV_INTRA.w_abort) $fatal(1,"Integrated Intra unexpected abort");
    end
  end

  task check_intra_picture;
    // A real P picture need not select an Intra CU. Always check drain and
    // counter integrity; fixture-specific positive coverage is optional.
    if (intra_jobs<prev_jobs || intra_b1_in<prev_b1_in ||
        intra_b1_out<prev_b1_out || intra_b2_in<prev_b2_in ||
        intra_b2_out<prev_b2_out || intra_compat_beats<prev_compat ||
        intra_b1_in-prev_b1_in != intra_b1_out-prev_b1_out ||
        intra_b2_in-prev_b2_in != intra_b2_out-prev_b2_out ||
        !`DV_INTRA.w_pred_buf_empty || !`DV_INTRA.w_pdpc_buf_empty ||
        ((pic==0 || strict_coverage || intra_records!=0) &&
         (intra_jobs==prev_jobs || intra_b1_in==prev_b1_in ||
          intra_b2_in==prev_b2_in)) ||
        (pic==0 && intra_compat_beats<=prev_compat))
      $fatal(1,"Integrated Intra coverage/drain mismatch pic=%0d",pic);
    if (sequence_mode && !strict_coverage && intra_records==0 && pic!=0)
      $display("DV_SEQUENCE_COVERAGE pic=%0d no selected Intra CU",pic);
    $display("ENCODER_INTRA_PICTURE_PASS pic=%0d jobs=%0d b1_in=%0d b1_out=%0d b2_in=%0d b2_out=%0d compat=%0d",
      pic,intra_jobs-prev_jobs,intra_b1_in-prev_b1_in,intra_b1_out-prev_b1_out,
      intra_b2_in-prev_b2_in,intra_b2_out-prev_b2_out,intra_compat_beats-prev_compat);
    prev_jobs=intra_jobs; prev_b1_in=intra_b1_in; prev_b1_out=intra_b1_out;
    prev_b2_in=intra_b2_in; prev_b2_out=intra_b2_out; prev_compat=intra_compat_beats;
  endtask
  logic i_clk;
  logic i_resetn;
  logic i_abort;
  logic i_picture_start_valid;
  logic o_picture_start_ready;
  logic [15:0] i_picture_id;
  logic i_picture_is_i;
  logic o_desc_valid;
  logic i_desc_ready;
  logic [63:0] o_desc_base;
  logic [31:0] o_desc_byte_count;
  logic [31:0] o_desc_nal_count;
  logic [15:0] o_desc_picture_id;
  logic o_desc_slot;
  logic i_release_valid;
  logic i_release_slot;
  logic o_release_ready;
  logic [1:0] o_owned_slots;
  logic o_error;
  logic [3:0] o_error_code;
  logic o_busy;
  logic [3:0] o_state;
  logic i_axi_arready;
  logic i_axi_rvalid;
  logic [255:0] i_axi_rdata;
  logic [3:0] i_axi_rid;
  logic [1:0] i_axi_rresp;
  logic i_axi_rlast;
  logic i_axi_awready;
  logic i_axi_wready;
  logic i_axi_bvalid;
  logic [3:0] i_axi_bid;
  logic [1:0] i_axi_bresp;
  logic i_original_axi_arready;
  logic [3:0] i_original_axi_rid;
  logic [511:0] i_original_axi_rdata;
  logic [1:0] i_original_axi_rresp;
  logic i_original_axi_rlast;
  logic i_original_axi_rvalid;
  logic o_encoder_busy;
  logic [8:0] o_completed_ctus;
  logic [31:0] o_picture_cycles;
  logic [4:0] o_control_state;
  logic o_cu_retired;
  logic o_final_is_inter;
  logic o_cu_admit_valid;
  logic [8:0] o_cu_admit_ctu_id;
  logic [5:0] o_cu_admit_width;
  logic [5:0] o_cu_admit_height;
  logic [7:0] o_cu_admit_valid_width;
  logic [7:0] o_cu_admit_valid_height;
  logic o_ctu_retired;
  logic [15:0] o_ctu_retired_id;
  logic o_record_valid;
  logic [1:0] o_record_class;
  logic [255:0] o_record_data;
  logic [15:0] o_record_ctu_id;
  logic [7:0] o_record_cu_id;
  logic [127:0] o_record_transform;
  logic o_syntax_error;
  logic o_partition_interpreter_error;
  logic o_partition_error;
  logic o_filter_ctu_done;
  logic [31:0] o_reference_base_y;
  logic [31:0] o_reference_base_cb;
  logic [31:0] o_reference_base_cr;
  logic [31:0] o_current_frame_base;
  logic [17:0] o_filtered_block_count;
  logic o_loop_error;
  logic o_axi_arvalid;
  logic [31:0] o_axi_araddr;
  logic [3:0] o_axi_arid;
  logic [7:0] o_axi_arlen;
  logic [2:0] o_axi_arsize;
  logic [1:0] o_axi_arburst;
  logic o_axi_arlock;
  logic [3:0] o_axi_arcache;
  logic [2:0] o_axi_arprot;
  logic [3:0] o_axi_arqos;
  logic o_axi_rready;
  logic o_axi_awvalid;
  logic [31:0] o_axi_awaddr;
  logic [3:0] o_axi_awid;
  logic [7:0] o_axi_awlen;
  logic [2:0] o_axi_awsize;
  logic [1:0] o_axi_awburst;
  logic o_axi_awlock;
  logic [3:0] o_axi_awcache;
  logic [2:0] o_axi_awprot;
  logic [3:0] o_axi_awqos;
  logic o_axi_wvalid;
  logic [255:0] o_axi_wdata;
  logic [31:0] o_axi_wstrb;
  logic o_axi_wlast;
  logic o_axi_bready;
  logic o_reference_configured;
  logic o_reference_axi_error;
  logic o_input_error;
  logic [3:0] o_original_axi_arid;
  logic [31:0] o_original_axi_araddr;
  logic [7:0] o_original_axi_arlen;
  logic [2:0] o_original_axi_arsize;
  logic [1:0] o_original_axi_arburst;
  logic o_original_axi_arvalid;
  logic o_original_axi_rready;
  logic o_cabac_slice_start_ready;
  logic [15:0] o_cabac_slice_invalid_id;
  logic o_cabac_reset_required;
  logic [15:0] o_cabac_error_code;
  logic o_record_is_event;
  logic o_cabac_node_query_valid;
  logic [63:0] o_cabac_node_query_token;
  logic [15:0] o_cabac_node_query_ctu_id;
  logic o_cabac_cu_query_valid;
  logic [255:0] o_cabac_cu_query_header;
  logic [127:0] o_cabac_cu_query_transform;
  logic o_cabac_trace_bin_value;
  logic [8:0] o_cabac_trace_bin_ctx;
  logic o_reference_valid;
  logic [15:0] o_reference_id;
  logic o_cabac_slice_finished;
  logic o_cabac_slice_invalid;
  logic o_cabac_trace_bin_accept;
  logic [1:0] o_cabac_trace_bin_mode;
  logic o_trace_nal_accept;
  logic [7:0] o_trace_nal_data;
  logic o_trace_nal_last;
  logic o_trace_au_last;
  logic [4:0] o_trace_nal_type;
  logic o_trace_stats_accept;
  logic [31:0] o_trace_bin_count;
  logic [31:0] o_trace_payload_bytes;
  logic o_buffer_full;
  logic o_output_busy;
  logic o_output_quiescent;
  logic [3:0] o_output_error_code;
  logic [6:0] o_fifo_level;
  logic o_bitstream_axi_awvalid;
  logic i_bitstream_axi_awready;
  logic [63:0] o_bitstream_axi_awaddr;
  logic [7:0] o_bitstream_axi_awlen;
  logic [2:0] o_bitstream_axi_awsize;
  logic [1:0] o_bitstream_axi_awburst;
  logic o_bitstream_axi_awid;
  logic o_bitstream_axi_awlock;
  logic [3:0] o_bitstream_axi_awcache;
  logic [2:0] o_bitstream_axi_awprot;
  logic [3:0] o_bitstream_axi_awqos;
  logic o_bitstream_axi_wvalid;
  logic i_bitstream_axi_wready;
  logic [127:0] o_bitstream_axi_wdata;
  logic [15:0] o_bitstream_axi_wstrb;
  logic o_bitstream_axi_wlast;
  logic i_bitstream_axi_bvalid;
  logic o_bitstream_axi_bready;
  logic [1:0] i_bitstream_axi_bresp;
  logic i_bitstream_axi_bid;
  logic o_encoder_error;
  logic o_output_error;
  logic o_commit_permit;
  logic o_subsystem_abort;
  logic [15:0] o_active_id;
  logic o_active_is_i;
  logic o_cabac_slice_start;
  VVC_ENCODER_SYSTEM_TOP U_DUT (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_PICTURE_START_VALID(i_picture_start_valid),
    .O_PICTURE_START_READY(o_picture_start_ready),
    .I_PICTURE_ID(i_picture_id),
    .I_PICTURE_IS_I(i_picture_is_i),
    .O_DESC_VALID(o_desc_valid),
    .I_DESC_READY(i_desc_ready),
    .O_DESC_BASE(o_desc_base),
    .O_DESC_BYTE_COUNT(o_desc_byte_count),
    .O_DESC_NAL_COUNT(o_desc_nal_count),
    .O_DESC_PICTURE_ID(o_desc_picture_id),
    .O_DESC_SLOT(o_desc_slot),
    .I_RELEASE_VALID(i_release_valid),
    .I_RELEASE_SLOT(i_release_slot),
    .O_RELEASE_READY(o_release_ready),
    .O_OWNED_SLOTS(o_owned_slots),
    .O_ERROR(o_error),
    .O_ERROR_CODE(o_error_code),
    .O_BUSY(o_busy),
    .O_STATE(o_state),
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
    .O_ENCODER_BUSY(o_encoder_busy),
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
    .O_CABAC_SLICE_START_READY(o_cabac_slice_start_ready),
    .O_CABAC_SLICE_INVALID_ID(o_cabac_slice_invalid_id),
    .O_CABAC_RESET_REQUIRED(o_cabac_reset_required),
    .O_CABAC_ERROR_CODE(o_cabac_error_code),
    .O_RECORD_IS_EVENT(o_record_is_event),
    .O_CABAC_NODE_QUERY_VALID(o_cabac_node_query_valid),
    .O_CABAC_NODE_QUERY_TOKEN(o_cabac_node_query_token),
    .O_CABAC_NODE_QUERY_CTU_ID(o_cabac_node_query_ctu_id),
    .O_CABAC_CU_QUERY_VALID(o_cabac_cu_query_valid),
    .O_CABAC_CU_QUERY_HEADER(o_cabac_cu_query_header),
    .O_CABAC_CU_QUERY_TRANSFORM(o_cabac_cu_query_transform),
    .O_CABAC_TRACE_BIN_VALUE(o_cabac_trace_bin_value),
    .O_CABAC_TRACE_BIN_CTX(o_cabac_trace_bin_ctx),
    .O_REFERENCE_VALID(o_reference_valid),
    .O_REFERENCE_ID(o_reference_id),
    .O_CABAC_SLICE_FINISHED(o_cabac_slice_finished),
    .O_CABAC_SLICE_INVALID(o_cabac_slice_invalid),
    .O_CABAC_TRACE_BIN_ACCEPT(o_cabac_trace_bin_accept),
    .O_CABAC_TRACE_BIN_MODE(o_cabac_trace_bin_mode),
    .O_TRACE_NAL_ACCEPT(o_trace_nal_accept),
    .O_TRACE_NAL_DATA(o_trace_nal_data),
    .O_TRACE_NAL_LAST(o_trace_nal_last),
    .O_TRACE_AU_LAST(o_trace_au_last),
    .O_TRACE_NAL_TYPE(o_trace_nal_type),
    .O_TRACE_STATS_ACCEPT(o_trace_stats_accept),
    .O_TRACE_BIN_COUNT(o_trace_bin_count),
    .O_TRACE_PAYLOAD_BYTES(o_trace_payload_bytes),
    .O_BUFFER_FULL(o_buffer_full),
    .O_OUTPUT_BUSY(o_output_busy),
    .O_OUTPUT_QUIESCENT(o_output_quiescent),
    .O_OUTPUT_ERROR_CODE(o_output_error_code),
    .O_FIFO_LEVEL(o_fifo_level),
    .O_BITSTREAM_AXI_AWVALID(o_bitstream_axi_awvalid),
    .I_BITSTREAM_AXI_AWREADY(i_bitstream_axi_awready),
    .O_BITSTREAM_AXI_AWADDR(o_bitstream_axi_awaddr),
    .O_BITSTREAM_AXI_AWLEN(o_bitstream_axi_awlen),
    .O_BITSTREAM_AXI_AWSIZE(o_bitstream_axi_awsize),
    .O_BITSTREAM_AXI_AWBURST(o_bitstream_axi_awburst),
    .O_BITSTREAM_AXI_AWID(o_bitstream_axi_awid),
    .O_BITSTREAM_AXI_AWLOCK(o_bitstream_axi_awlock),
    .O_BITSTREAM_AXI_AWCACHE(o_bitstream_axi_awcache),
    .O_BITSTREAM_AXI_AWPROT(o_bitstream_axi_awprot),
    .O_BITSTREAM_AXI_AWQOS(o_bitstream_axi_awqos),
    .O_BITSTREAM_AXI_WVALID(o_bitstream_axi_wvalid),
    .I_BITSTREAM_AXI_WREADY(i_bitstream_axi_wready),
    .O_BITSTREAM_AXI_WDATA(o_bitstream_axi_wdata),
    .O_BITSTREAM_AXI_WSTRB(o_bitstream_axi_wstrb),
    .O_BITSTREAM_AXI_WLAST(o_bitstream_axi_wlast),
    .I_BITSTREAM_AXI_BVALID(i_bitstream_axi_bvalid),
    .O_BITSTREAM_AXI_BREADY(o_bitstream_axi_bready),
    .I_BITSTREAM_AXI_BRESP(i_bitstream_axi_bresp),
    .I_BITSTREAM_AXI_BID(i_bitstream_axi_bid),
    .O_ENCODER_ERROR(o_encoder_error),
    .O_OUTPUT_ERROR(o_output_error),
    .O_COMMIT_PERMIT(o_commit_permit),
    .O_SUBSYSTEM_ABORT(o_subsystem_abort),
    .O_ACTIVE_ID(o_active_id),
    .O_ACTIVE_IS_I(o_active_is_i),
    .O_CABAC_SLICE_START(o_cabac_slice_start)
  );

  wire o_cabac_byte_valid = U_DUT.w_cabac_byte_valid;
  wire i_cabac_byte_ready = U_DUT.w_cabac_byte_ready;
  wire [7:0] o_cabac_byte_data = U_DUT.w_cabac_byte_data;
  wire o_cabac_byte_last = U_DUT.w_cabac_byte_last;
  wire [15:0] o_cabac_byte_slice_id = U_DUT.w_cabac_byte_slice_id;
  // Byte-addressed planar surfaces: original 0x01000000; reference 0/0x00800000.
  // One original read burst, one reference read burst and independent AW/W.
  localparam int PARA_ORIGINAL_BASE = 'h01000000;
  localparam int PARA_BANK_BYTES = 'h00800000;
  localparam int PARA_CB_OFFSET = 'h003f5000;
  localparam int PARA_CR_OFFSET = 'h004f3000;
  localparam int PARA_Y_BYTES = 4147200;
  localparam int PARA_C_BYTES = 1036800;
  localparam int PARA_FRAME_ROWS = 777600;
  localparam int PARA_FRAME_BYTES = PARA_Y_BYTES+2*PARA_C_BYTES;
  localparam int PARA_FRAME_BEATS = PARA_FRAME_BYTES/64;
  localparam int PARA_MAX_SEQUENCE_FRAMES = 60;
  // AXI byte order, allocated only for FULL_SEQUENCE and reused each picture.
  logic [511:0] original_frame_cache[];
  integer cached_picture, start_frame;
  bit sequence_mode, strict_coverage;
  longint unsigned source_frame_index;
  longint unsigned sequence_bytes, sequence_cycles, sequence_first_cycle;
  longint unsigned sequence_ctus, sequence_inter_cus, sequence_cbf_cus;
  integer sequence_completed;
  // Heap allocated once; never copied as a whole or cleared on a clock edge.
  // One tag and four 64-bit lane validity bits per aligned 256-bit word.
  logic [255:0] ref_mem[];
  int ref_generation[];
  bit [3:0] ref_lane_valid[];
  // Full-frame pre-filter (now final) reconstruction shadow. Addressed by
  // physical plane offset; a generation tag prevents stale-picture reads.
  logic [63:0] direct_shadow[];
  int direct_generation[];
  integer direct_idx;
  logic [63:0] direct_word;
  integer pic, picture_limit;
  longint unsigned cycle_count, pic_start_cycle;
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
  bit original_seen [0:131071];
  integer original_ctu_beats [0:134];
  bit [255:0] cell_seen;
  bit [24575:0] recon_seen;
  integer recon_count, recon_comp_count[0:2], cu_area;
  integer ox, oy, op, os, oo, oc, ow, oi;
  integer rx, ry, rp, ri, rw, rh, rbase;
  bit pending_residual, pending_recon;
  logic [63:0] residual_shadow;
  logic [39:0] recon_expected;
  integer sum_sample, node_w, node_h, node_y;

  integer hx,hy,hw,hh,ci;
  integer integer_mv_count, fractional_mv_count;

  bit [3:0] lane_mask;
  logic [511:0] orig_payload;
  logic [255:0] ref_payload, write_line;
  initial i_clk=0;
  always #5 i_clk=~i_clk;
  assign i_original_axi_arready = i_resetn && !orig_pending && !i_original_axi_rvalid && (lfsr[2:0] != 0);
  assign i_axi_arready = i_resetn && !ref_pending && !i_axi_rvalid && (lfsr[5:3] != 0);
  assign i_axi_awready = i_resetn && !aw_pending && !i_axi_bvalid && (lfsr[8:6] != 0);
  assign i_axi_wready = i_resetn && !w_pending && !i_axi_bvalid && (lfsr[11:9] != 0);

  assign i_original_axi_rresp = 2'b00;
  assign i_axi_rresp = 2'b00;
  assign i_axi_bresp = 2'b00;
  // A translated deterministic texture. Samples are calculated from the
  // AXI address, not from CU decisions; all three planes are 10-bit.
  // Load exactly one complete frame BEFORE asserting picture start.
  // Do not seek per AXI beat. A truncated frame or invalid sample is fatal.
  task load_sequence_frame;
    integer rc;
    logic [511:0] file_beat, axi_beat;
    source_frame_index=64'(start_frame)+64'(pic);
    cached_picture=-1;
    for(int j=0;j<PARA_FRAME_BEATS;j++) begin
      rc=$fread(file_beat,yuv_fd);
      if(rc!=64)
        $fatal(1,"DV input short frame source=%0d byte_offset=%0d read=%0d",
          source_frame_index,j*64,rc);
      for(int lane=0;lane<64;lane++)
        axi_beat[lane*8+:8]=file_beat[511-lane*8-:8];
      for(int lane=0;lane<32;lane++)
        if($isunknown(axi_beat[lane*16+:16]) || axi_beat[lane*16+:16]>1023)
          $fatal(1,"DV invalid 10-bit sample source=%0d sample=%0d",
            source_frame_index,j*32+lane);
      original_frame_cache[j]=axi_beat;
    end
    cached_picture=pic;
    $display("DV_SEQUENCE_INPUT_READY pic=%0d source_frame=%0d bytes=%0d",
      pic,source_frame_index,PARA_FRAME_BYTES);
  endtask

  task make_original_beat(input logic [31:0] addr, output logic [511:0] data);
    integer off, rel, plane, stride, sx, sy, sample, file_offset, rc;
    logic [511:0] file_beat;
    begin
      data = '0;
      if (yuv_fd!=0) begin
        off=int'(addr)-PARA_ORIGINAL_BASE;
        if (off>=0 && off+64<=PARA_Y_BYTES) file_offset=off;
        else if (off>=PARA_CB_OFFSET && off+64<=PARA_CB_OFFSET+PARA_C_BYTES)
          file_offset=PARA_Y_BYTES+off-PARA_CB_OFFSET;
        else if (off>=PARA_CR_OFFSET && off+64<=PARA_CR_OFFSET+PARA_C_BYTES)
          file_offset=PARA_Y_BYTES+PARA_C_BYTES+off-PARA_CR_OFFSET;
        else $fatal(1,"YUV read out of plane addr=%h",addr);
        if (sequence_mode) begin
          if (cached_picture!=pic || file_offset%64!=0 ||
              file_offset<0 || file_offset+64>PARA_FRAME_BYTES)
            $fatal(1,"DV original frame cache invalid pic=%0d offset=%0d",pic,file_offset);
          data=original_frame_cache[file_offset/64];
        end else begin
          rc=$fseek(yuv_fd,pic*(PARA_Y_BYTES+2*PARA_C_BYTES)+file_offset,0);
          if (rc!=0) $fatal(1,"YUV seek failed");
          rc=$fread(file_beat,yuv_fd);
          if (rc!=64) $fatal(1,"YUV short read");
          // $fread packs file bytes most-significant first; AXI byte 0 is LSB.
          for (int lane=0;lane<64;lane=lane+1) data[lane*8 +: 8]=file_beat[511-lane*8 -: 8];
          for (int lane=0;lane<32;lane=lane+1)
            if (data[lane*16 +: 16]>1023) $fatal(1,"YUV sample not 10-bit");
        end
      end else for (int lane=0; lane<32; lane=lane+1) begin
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
      if (pic==0 || !o_reference_valid || o_reference_id!=16'(pic-1))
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
        foreach (original_seen[j]) original_seen[j]=0;
        foreach (original_ctu_beats[j]) original_ctu_beats[j]=0;
      end
      if (o_original_axi_arvalid && i_original_axi_arready) begin
        if (o_original_axi_arsize!=6 || o_original_axi_arburst!=1 || o_original_axi_araddr[5:0]!=0 ||
            (int'(o_original_axi_araddr[11:0])+(int'(o_original_axi_arlen)+1)*64)>4096)
          $fatal(1,"original AR geometry addr=%h len=%0d",o_original_axi_araddr,o_original_axi_arlen);
        // V2 fetch issues exactly one burst per valid component CTU row.
        oo=int'(o_original_axi_araddr)-PARA_ORIGINAL_BASE;
        op=0; os=3840; ow=128;
        if (oo>=PARA_CB_OFFSET && oo<PARA_CB_OFFSET+PARA_C_BYTES) begin
          op=1; os=1920; ow=64; oo=oo-PARA_CB_OFFSET;
        end else if (oo>=PARA_CR_OFFSET && oo<PARA_CR_OFFSET+PARA_C_BYTES) begin
          op=2; os=1920; ow=64; oo=oo-PARA_CR_OFFSET;
        end else if (oo<0 || oo>=PARA_Y_BYTES)
          $fatal(1,"DV original AR outside active planes addr=%h",o_original_axi_araddr);
        if ((oo%os)%(2*ow)!=0 || o_original_axi_arlen!=((op==0)?3:1))
          $fatal(1,"DV original row geometry addr=%h len=%0d plane=%0d",o_original_axi_araddr,o_original_axi_arlen,op);
        orig_pending<=1; orig_addr<=o_original_axi_araddr;
        orig_left<={1'b0,o_original_axi_arlen}+9'd1; orig_id<=o_original_axi_arid;
      end
      if (i_original_axi_rvalid && o_original_axi_rready) begin
        // Independent coordinate and uniqueness accounting for accepted AXI beats.
        oo=int'(orig_addr)-PARA_ORIGINAL_BASE;
        op=0; os=3840;
        if (oo>=PARA_CB_OFFSET && oo<PARA_CB_OFFSET+PARA_C_BYTES) begin op=1; os=1920; oo=oo-PARA_CB_OFFSET; end
        else if (oo>=PARA_CR_OFFSET && oo<PARA_CR_OFFSET+PARA_C_BYTES) begin op=2; os=1920; oo=oo-PARA_CR_OFFSET; end
        else if (oo<0 || oo>=PARA_Y_BYTES) $fatal(1,"DV original invalid addr=%h",orig_addr);
        ox=(oo%os)/2; oy=oo/os; ow=(op==0)?128:64;
        oc=(oy/ow)*15+ox/ow;
        oi=(int'(orig_addr)-PARA_ORIGINAL_BASE)/64;
        if (oc<0 || oc>=135 || oi<0 || oi>=131072 || (ox%ow)+32>ow ||
            original_seen[oi] || $isunknown(i_original_axi_rdata))
          $fatal(1,"DV original duplicate/range ctu=%0d addr=%h",oc,orig_addr);
        // Response contents are generated from the independent input file/pattern.
        // Re-read only in strict mode? compare independently to the same source.
        make_original_beat(orig_addr,orig_payload);
        if (i_original_axi_rdata!==orig_payload || i_original_axi_rid!==orig_id || i_original_axi_rlast!==(orig_left==1))
          $fatal(1,"DV original payload mismatch addr=%h",orig_addr);
        original_seen[oi]=1; original_ctu_beats[oc]++;
        orig_words=orig_words+1;
        i_original_axi_rvalid<=0;
        if (orig_left==1) orig_pending<=0;
        else begin orig_left<=orig_left-1; orig_addr<=orig_addr+64; end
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
        if (direct_generation[write_off/8] !== pic+1 ||
            write_data[write_lane*64+:64] !== direct_shadow[write_off/8])
          $fatal(1,"FILTERLESS DDR mismatch pic=%0d addr=%h actual=%h expected=%h",
            pic,write_address,write_data[write_lane*64+:64],direct_shadow[write_off/8]);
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
  // Track the production admission/descriptor lifecycle across picture starts.
  // Zero-based CU ordinal, independent of the hardware's 16-bit tag.
  integer tu_global_cus, tu_desc_components;
  logic [15:0] tu_expected_base;
  logic [8:0] tu_expected_ctu;
  logic [7:0] tu_expected_cu;
  always @(posedge i_clk) begin
    if (!i_resetn) begin
      tu_global_cus=0; tu_desc_components=3;
      tu_expected_base=0; tu_expected_ctu=0; tu_expected_cu=0;
    end else if (scenario=="FULL_IPP" || sequence_mode) begin
      if (`CLOSURE_PREP.I_CU_ADMIT_VALID && `CLOSURE_PREP.O_ADMISSION_READY) begin
        if (tu_desc_components!=3 || `CLOSURE_PREP.I_CU_ADMIT_TU_BASE !== 16'(3*(tu_global_cus%21845)))
          $fatal(1,"DV TU base mismatch ordinal=%0d actual=%h",tu_global_cus,`CLOSURE_PREP.I_CU_ADMIT_TU_BASE);
        tu_expected_base=16'(3*(tu_global_cus%21845));
        tu_expected_ctu=`CLOSURE_PREP.I_CU_ADMIT_CTU_ID;
        tu_expected_cu=`CLOSURE_PREP.I_CU_ADMIT_CU_ID;
        tu_desc_components=0;
        if(tu_global_cus>0 && tu_global_cus%21845==0)
          $display("DV_TU_ID_WRAP_PASS ordinal=%0d pic=%0d ctu=%0d base=0000",tu_global_cus,pic,tu_expected_ctu);
        tu_global_cus=tu_global_cus+1;
      end
      if (`CLOSURE_PREP.w_join_desc_valid && `CLOSURE_PREP.w_join_desc_ready) begin
        if(tu_desc_components>=3 ||
           `CLOSURE_PREP.w_join_desc_component !== 2'(tu_desc_components) ||
           `CLOSURE_PREP.w_join_desc_tu_id !== (tu_expected_base+16'(tu_desc_components)) ||
           `CLOSURE_PREP.w_join_desc_ctu_id !== {7'd0,tu_expected_ctu} ||
           `CLOSURE_PREP.w_join_desc_cu_id !== {8'd0,tu_expected_cu})
          $fatal(1,"DV TU descriptor identity ordinal=%0d comp=%0d",tu_global_cus-1,tu_desc_components);
        tu_desc_components=tu_desc_components+1;
      end
      if(o_ctu_retired && tu_desc_components!=3) $fatal(1,"DV TU retirement incomplete");
    end
  end
  // Compare real producer metadata against the semantic replay. The
  // controller processes one CTU at a time; only one CTU is buffered here.
  always @(posedge i_clk) begin
    if (!i_resetn || (i_picture_start_valid && o_picture_start_ready)) begin
      ctus=0; filter_ctus=0; cu_commits=0; cu_retires=0; cu_records=0; inter_cus=0;
      node_records=0; node_total=0; intra_records=0; ctu_begin_count=0; ctu_end_count=0;
      slice_ends=0; byte_count=0; last_count=0; bin_count=0; cbf_cus=0;
      cell_seen='0; recon_seen='0; recon_count=0; cu_area=0;
      pending_residual=0; pending_recon=0;
      foreach (recon_comp_count[j]) recon_comp_count[j]=0;
      integer_mv_count=0; fractional_mv_count=0;
      node_wr=0; node_rd=0; cu_wr=0; cu_rd=0;
      cu_seen='0; cu_sent='0; cu_closed='0; intra_seen='0; stalled_byte=0; held_byte='0;
      desc_count=0; coeff_count=0; coeff_total=0; groups_checked=0; desc_end=0; group_pending=0;
    end else begin
      if (!fault_test && (o_error || o_cabac_reset_required || o_cabac_slice_invalid || o_syntax_error ||
          o_partition_error || o_partition_interpreter_error || o_loop_error ||
          o_reference_axi_error || o_input_error))
        $fatal(1,"encoder fault pic=%0d ctu=%0d ctrl=%0d cabac=%h profile=%b syntax=%b partition=%b interpreter=%b loop=%b ref_axi=%b input=%b",
          pic,ctus,o_control_state,o_cabac_error_code,U_DUT.u_encoder.w_profile_error,o_syntax_error,o_partition_error,
          o_partition_interpreter_error,o_loop_error,o_reference_axi_error,o_input_error);
      if (o_output_error || o_encoder_error || o_subsystem_abort)
        $fatal(1,"DV system fault pic=%0d ctu=%0d system=%0d output=%0d",pic,ctus,o_error_code,o_output_error_code);
      if (`DV_SYNTAX.u_transform.O_DESC_VALID &&
          (`DV_SYNTAX.u_transform.w_mts_present || `DV_SYNTAX.u_transform.r_mts_allowed))
        $fatal(1,"DV unexpected MTS syntax path");
      if (`DV_RECON.I_RES_VALID && `DV_RECON.O_RES_READY) begin
        if(pending_residual || pending_recon || $isunknown(`DV_RECON.I_RES_DATA))
          $fatal(1,"DV inverse residual ownership");
        residual_shadow=`DV_RECON.I_RES_DATA; pending_residual=1;
      end
      if (`DV_RECON.I_PRED_RD_DATA_VALID) begin
        if(!pending_residual || pending_recon || `DV_RECON.I_PRED_RD_LANE_VALID!==4'hf ||
            $isunknown(`DV_RECON.I_PRED_RD_DATA))
          $fatal(1,"DV prediction response ownership");
        for(int j=0;j<4;j++) begin
          if (`DV_RECON.I_PRED_RD_DATA[j*16+:16]>1023) $fatal(1,"DV prediction outside 10-bit range");
          sum_sample=int'($unsigned(`DV_RECON.I_PRED_RD_DATA[j*16+:16]))+
                     int'($signed(residual_shadow[j*16+:16]));
          recon_expected[j*10+:10]=10'((sum_sample<0)?0:((sum_sample>1023)?1023:sum_sample));
        end
        pending_residual=0; pending_recon=1;
      end
      if (`DV_RECON.w_recon_valid && `DV_RECON.w_recon_ready) begin
        if(!pending_recon || `DV_RECON.w_recon_sample!==recon_expected)
          $fatal(1,"DV reconstructed Clip10 mismatch ctu=%0d expected=%h actual=%h",ctus,recon_expected,`DV_RECON.w_recon_sample);
        pending_recon=0;
        rp=int'(`DV_RECON.w_recon_component_id);
        rx=int'(`DV_RECON.w_recon_x_base); ry=int'(`DV_RECON.w_recon_y);
        if (rp>2 || $isunknown({`DV_RECON.w_recon_component_id,`DV_RECON.w_recon_x_base,
            `DV_RECON.w_recon_y,`DV_RECON.w_recon_sample,`DV_RECON.w_recon_lane_valid}) ||
            `DV_RECON.w_recon_lane_valid!=4'hf)
          $fatal(1,"DV reconstruction malformed");
        rw=(rp==0)?128:64; rh=(ctus<120)?rw:((rp==0)?56:28);
        rbase=(rp==0)?0:((rp==1)?16384:20480);
        if (rx+3>=rw || ry>=rh) $fatal(1,"DV reconstruction coordinate ctu=%0d comp=%0d x=%0d y=%0d",ctus,rp,rx,ry);
        if (rx%4!=0) $fatal(1,"FILTERLESS unaligned reconstructed word");
        direct_idx=((rp==0 ? 0 : rp==1 ? PARA_CB_OFFSET : PARA_CR_OFFSET) +
          ((ctus/15)*(rp==0 ? 128 : 64)+ry)*(rp==0 ? 3840 : 1920) +
          ((ctus%15)*(rp==0 ? 128 : 64)+rx)*2)/8;
        if (direct_idx<0 || direct_idx>=778304 || direct_generation[direct_idx]===pic+1)
          $fatal(1,"FILTERLESS producer shadow duplicate/bounds");
        direct_word='0;
        for (int j=0;j<4;j++) direct_word[16*j+:10]=recon_expected[10*j+:10];
        direct_shadow[direct_idx]=direct_word;
        direct_generation[direct_idx]=pic+1;
        for (int j=0;j<4;j++) begin
          ri=rbase+ry*rw+rx+j;
          if (recon_seen[ri]) $fatal(1,"DV duplicate reconstructed sample ctu=%0d comp=%0d index=%0d",ctus,rp,ri);
          recon_seen[ri]=1; recon_count++; recon_comp_count[rp]++;
        end
      end
      if (`CLOSURE_PREP.w_join_desc_valid && `CLOSURE_PREP.w_join_desc_ready) begin
        if (desc_count>=768 || coeff_count!=desc_end || `CLOSURE_PREP.w_join_desc_ctu_id!=16'(ctus) ||
            `CLOSURE_PREP.w_join_desc_tu_sequence!=11'(desc_count)) $fatal(1,"producer TU descriptor sequence");
        if (`CLOSURE_PREP.w_join_desc_mts_idx!==0 || `CLOSURE_PREP.w_join_desc_mts_syntax_present!==0)
          $fatal(1,"DV unexpected MTS producer descriptor");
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
            `CLOSURE_BRIDGE.w_group_rsp_slice_id!=16'(pic) || `CLOSURE_BRIDGE.w_group_rsp_prescan!==group_pre ||
            `CLOSURE_BRIDGE.w_group_meta_valid!==!group_pre ||
            `CLOSURE_BRIDGE.w_group_levels!==expected_levels || `CLOSURE_BRIDGE.w_group_sig_inc!==expected_sig ||
            `CLOSURE_BRIDGE.w_group_level_inc!==expected_level || `CLOSURE_BRIDGE.w_group_sum_abs!==expected_sum)
          $fatal(1,"group payload mismatch pic=%0d ctu=%0d cu=%0d component=%0d group=%0d",pic,ctus,group_cu,group_comp,group_idx);
        group_pending=0; groups_checked=groups_checked+1;
      end
      if (!fault_test && o_cabac_node_query_valid && !U_DUT.u_encoder.w_profile_node[0])
        $fatal(1,"profile node rejected ctu=%0d token=%h",o_cabac_node_query_ctu_id,o_cabac_node_query_token);
      if (!fault_test && o_cabac_cu_query_valid && !U_DUT.u_encoder.w_profile_cu[0])
        $fatal(1,"profile CU rejected header=%h transform=%h",o_cabac_cu_query_header,o_cabac_cu_query_transform);
      if (o_cabac_node_query_valid && U_DUT.u_encoder.w_profile_node[0]) begin
        if (node_wr>=2555 || o_cabac_node_query_ctu_id!=16'(ctus)) $fatal(1,"node producer ownership");
        node_w=4 << o_cabac_node_query_token[21:19];
        node_h=4 << o_cabac_node_query_token[18:16];
        node_y=4*int'(o_cabac_node_query_token[26:22]);
        if ((node_w>32 || node_h>32 ||
            (ctus>=120 && node_y+node_h>56)) &&
            o_cabac_node_query_token[43] && o_cabac_node_query_token[7:5]!=1)
          $fatal(1,"DV A2-BQT forced QT violated ctu=%0d token=%h",ctus,o_cabac_node_query_token);
        node_mem[node_wr]=o_cabac_node_query_token;
        node_mode_mem[node_wr]=U_DUT.u_encoder.w_profile_node;
        node_wr=node_wr+1; node_total=node_total+1;
      end
      if (o_cabac_cu_query_valid && U_DUT.u_encoder.w_profile_cu[0]) begin
        cu_idx=int'(o_cabac_cu_query_header[76:69]);
        if (cu_seen[cu_idx] || o_cabac_cu_query_header[85:77]!=9'(ctus)) $fatal(1,"CU producer ownership");
        hx=int'(o_cabac_cu_query_header[68:62]); hy=int'(o_cabac_cu_query_header[61:55]);
        hw=int'(o_cabac_cu_query_header[54:49]); hh=int'(o_cabac_cu_query_header[48:43]);
        if (!(hw inside {8,16,32}) || !(hh inside {8,16,32}) || hx%8 || hy%8 ||
            hx+hw>128 || hy+hh>((ctus<120)?128:56) ||
            o_cabac_cu_query_transform[18:16]!==0 || U_DUT.u_encoder.w_profile_cu[6]!==0)
          $fatal(1,"DV CU geometry/profile ctu=%0d cu=%0d x=%0d y=%0d w=%0d h=%0d",ctus,cu_idx,hx,hy,hw,hh);
        for(int y=hy/8;y<(hy+hh)/8;y++)
          for(int x=hx/8;x<(hx+hw)/8;x++) begin
            ci=y*16+x;
            if(cell_seen[ci]) $fatal(1,"DV overlapping CU cell ctu=%0d cell=%0d",ctus,ci);
            cell_seen[ci]=1; cu_area++;
          end
        cu_seen[cu_idx]=1;
        header_mem[cu_idx]=o_cabac_cu_query_header[255:19];
        transform_mem[cu_idx]=o_cabac_cu_query_transform;
        profile_mem[cu_idx]=U_DUT.u_encoder.w_profile_cu;
        if (!o_cabac_cu_query_header[25]) intra_mem[cu_idx]=`CLOSURE_PREP.r_semantic_data;
        cu_wr=cu_wr+1; cu_commits=cu_commits+1;
        if (o_cabac_cu_query_header[25]) begin
          inter_cus++;
          if (o_cabac_cu_query_header[142:139]==0 && o_cabac_cu_query_header[124:121]==0)
            integer_mv_count++;
          else fractional_mv_count++;
        end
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
        if (cu_area!=((ctus<120)?256:112) ||
            recon_count!=((ctus<120)?24576:10752) ||
            recon_comp_count[0]!=((ctus<120)?16384:7168) ||
            recon_comp_count[1]!=((ctus<120)?4096:1792) ||
            recon_comp_count[2]!=((ctus<120)?4096:1792) ||
            original_ctu_beats[ctus]!=((ctus<120)?768:336) ||
            pending_residual || pending_recon || cu_retires!=cu_records || (pic==0 && inter_cus!=0))
          $fatal(1,"DV CTU coverage ctu=%0d cells=%0d recon=%0d original=%0d cu_retire=%0d records=%0d",ctus,cu_area,recon_count,original_ctu_beats[ctus],cu_retires,cu_records);
        $display("DV_CTU_COVERAGE_PASS id=%0d cells=%0d recon=%0d original_beats=%0d coeff_words=%0d groups_total=%0d",ctus,cu_area,recon_count,original_ctu_beats[ctus],coeff_count,groups_checked);
        cell_seen='0; recon_seen='0; recon_count=0; cu_area=0;
        foreach (recon_comp_count[j]) recon_comp_count[j]=0;
        ctus=ctus+1;
        node_wr=0; node_rd=0; cu_wr=0; cu_rd=0;
        cu_seen='0; cu_sent='0; cu_closed='0; intra_seen='0;
        desc_count=0; coeff_count=0; desc_end=0;
        $display("DV_CTU_PASS pic=%0d ctus=%0d cus=%0d bins=%0d cycle=%0d",pic,ctus,cu_records,bin_count,cycle_count);
      end
      if (o_filter_ctu_done) begin
        if (write_rows != (filter_ctus<120 ? (filter_ctus+1)*6144 :
              120*6144+(filter_ctus-119)*2688))
          $fatal(1,"FILTERLESS CTU writeback count ctu=%0d rows=%0d",filter_ctus,write_rows);
        $display("FILTERLESS_CTU_WRITEBACK_PASS id=%0d cumulative_rows=%0d",filter_ctus,write_rows);
        filter_ctus=filter_ctus+1;
      end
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
        if ($isunknown(held_byte) || o_cabac_byte_slice_id!=16'(pic) || last_count!=0) $fatal(1,"byte ownership/last");
        byte_count=byte_count+1;
        if (o_cabac_byte_last) last_count=last_count+1;
        if (trace_fd!=0) $fdisplay(trace_fd,"O %0d %02h %0d",pic,o_cabac_byte_data,o_cabac_byte_last);
      end
      // Reference publication may precede external picture-done acceptance.
      if (o_reference_valid && o_reference_id==16'(pic) && (!o_cabac_slice_finished || last_count!=1 || write_rows!=PARA_FRAME_ROWS))
        $fatal(1,"premature reference commit");
    end
  end

  // Bitstream memory region: one active AU, two logical slots; host captures
  // before release. Queue up to 16 W beats independently of AW.
  // TB capture cap defaults to 8 MiB, may be increased up to the physical 64 MiB.
  bit [7:0] bs_mem[], nal_shadow[];
  logic [127:0] bs_wdata[0:15];
  logic [15:0] bs_wstrb[0:15];
  bit bs_wlast[0:15];
  bit bs_aw_pending;
  logic [63:0] bs_addr, bs_base;
  logic bs_id;
  integer bs_len, bs_wcount, bs_count, nal_count, nal_bytes, au_last_count, bs_b_count;
  integer cap_bytes, bs_idx;
  bit bs_seen_base, bs_seen_partial;
  bit bs_slot, private_commit_seen;
  logic [48:0] held_orig_ar, held_ref_ar, held_ref_aw;
  logic [288:0] held_ref_w;
  bit stall_orig_ar, stall_ref_ar, stall_ref_aw, stall_ref_w;
  logic [77:0] held_bs_aw;
  logic [144:0] held_bs_w;
  bit stall_bs_aw, stall_bs_w;
  longint unsigned host_start_cycle, host_end_cycle, previous_end_cycle, total_gap;
  bit host_started, host_completed;
  integer picture_csv, bit_fd, recon_fd, short_fd;
  integer target_ctus, timeout_cycles, no_progress_limit;
  longint unsigned last_progress_cycle;
  integer last_progress_sum, progress_sum;
  integer total_integer_mv, total_fractional_mv;
  string scenario, out_dir;
  bit [4:0] nal_types[0:7];

  assign i_bitstream_axi_awready=i_resetn && !bs_aw_pending && !i_bitstream_axi_bvalid;
  assign i_bitstream_axi_wready=i_resetn && bs_wcount<16 && (!bs_aw_pending || bs_wcount<bs_len) && !i_bitstream_axi_bvalid;
  assign i_bitstream_axi_bresp=2'b00;

  always @(posedge i_clk) begin
    if (!i_resetn) begin
      bs_aw_pending<=0; bs_wcount<=0; i_bitstream_axi_bvalid<=0; i_bitstream_axi_bid<=0;
      bs_count=0; nal_bytes=0; nal_count=0; au_last_count=0; bs_b_count=0;
      bs_seen_base=0; bs_seen_partial=0; private_commit_seen=0;
      stall_bs_aw=0; stall_bs_w=0;
      stall_orig_ar=0; stall_ref_ar=0; stall_ref_aw=0; stall_ref_w=0;
      host_started=0; host_completed=0; host_start_cycle=0; host_end_cycle=0;
    end else begin
      if (i_picture_start_valid && o_picture_start_ready) begin
        if(bs_aw_pending || bs_wcount!=0 || i_bitstream_axi_bvalid) $fatal(1,"DV bitstream outstanding at start");
        bs_count=0; nal_bytes=0; nal_count=0; au_last_count=0; bs_b_count=0;
        bs_seen_base=0; bs_seen_partial=0; private_commit_seen=0;
        host_started=1; host_completed=0; host_start_cycle=cycle_count;
      end
      if(o_trace_nal_accept) begin
        if(!host_started || host_completed || au_last_count!=0 || nal_bytes>=cap_bytes ||
           $isunknown({o_trace_nal_data,o_trace_nal_type,o_trace_nal_last,o_trace_au_last}))
          $fatal(1,"DV NAL stream ownership or TB capture capacity");
        nal_shadow[nal_bytes]=o_trace_nal_data; nal_bytes++;
        if(o_trace_nal_last) begin
          if(nal_count>=8) $fatal(1,"DV excess NALs");
          nal_types[nal_count]=o_trace_nal_type; nal_count++;
        end
        if(o_trace_au_last) begin
          if(!o_trace_nal_last) $fatal(1,"DV AU last without NAL last");
          au_last_count++;
        end
      end
      if(stall_orig_ar && (!o_original_axi_arvalid ||
        {o_original_axi_araddr,o_original_axi_arid,o_original_axi_arlen,o_original_axi_arsize,o_original_axi_arburst}!==held_orig_ar))
        $fatal(1,"DV original AR changed under stall");
      if(stall_ref_ar && (!o_axi_arvalid ||
        {o_axi_araddr,o_axi_arid,o_axi_arlen,o_axi_arsize,o_axi_arburst}!==held_ref_ar))
        $fatal(1,"DV reference AR changed under stall");
      if(stall_ref_aw && (!o_axi_awvalid ||
        {o_axi_awaddr,o_axi_awid,o_axi_awlen,o_axi_awsize,o_axi_awburst}!==held_ref_aw))
        $fatal(1,"DV reference AW changed under stall");
      if(stall_ref_w && (!o_axi_wvalid ||
        {o_axi_wlast,o_axi_wstrb,o_axi_wdata}!==held_ref_w))
        $fatal(1,"DV reference W changed under stall");
      stall_orig_ar=o_original_axi_arvalid && !i_original_axi_arready;
      stall_ref_ar=o_axi_arvalid && !i_axi_arready;
      stall_ref_aw=o_axi_awvalid && !i_axi_awready;
      stall_ref_w=o_axi_wvalid && !i_axi_wready;
      held_orig_ar={o_original_axi_araddr,o_original_axi_arid,o_original_axi_arlen,o_original_axi_arsize,o_original_axi_arburst};
      held_ref_ar={o_axi_araddr,o_axi_arid,o_axi_arlen,o_axi_arsize,o_axi_arburst};
      held_ref_aw={o_axi_awaddr,o_axi_awid,o_axi_awlen,o_axi_awsize,o_axi_awburst};
      held_ref_w={o_axi_wlast,o_axi_wstrb,o_axi_wdata};
      if(stall_bs_aw && (!o_bitstream_axi_awvalid ||
        {o_bitstream_axi_awaddr,o_bitstream_axi_awlen,o_bitstream_axi_awsize,o_bitstream_axi_awburst,o_bitstream_axi_awid}!==held_bs_aw))
        $fatal(1,"DV bitstream AW changed under stall");
      if(stall_bs_w && (!o_bitstream_axi_wvalid ||
          {o_bitstream_axi_wlast,o_bitstream_axi_wstrb,o_bitstream_axi_wdata}!==held_bs_w))
        $fatal(1,"DV bitstream W changed under stall");
      stall_bs_aw=o_bitstream_axi_awvalid && !i_bitstream_axi_awready;
      stall_bs_w=o_bitstream_axi_wvalid && !i_bitstream_axi_wready;
      held_bs_aw={o_bitstream_axi_awaddr,o_bitstream_axi_awlen,o_bitstream_axi_awsize,o_bitstream_axi_awburst,o_bitstream_axi_awid};
      held_bs_w={o_bitstream_axi_wlast,o_bitstream_axi_wstrb,o_bitstream_axi_wdata};
      if(o_bitstream_axi_awvalid && i_bitstream_axi_awready) begin
        if(o_bitstream_axi_awsize!=4 || o_bitstream_axi_awburst!=1 ||
           o_bitstream_axi_awaddr[3:0]!=0 || o_bitstream_axi_awlen>=16 ||
           int'(o_bitstream_axi_awaddr[11:0])+(int'(o_bitstream_axi_awlen)+1)*16>4096 ||
           o_bitstream_axi_awid!=0)
          $fatal(1,"DV bitstream AW protocol addr=%h",o_bitstream_axi_awaddr);
        if(!bs_seen_base) begin
          if(o_bitstream_axi_awaddr!=64'h04000000 && o_bitstream_axi_awaddr!=64'h08000000)
            $fatal(1,"DV bitstream first AW base");
          bs_base=o_bitstream_axi_awaddr; bs_slot=(bs_base==64'h08000000);
          if(o_owned_slots[bs_slot]) $fatal(1,"DV write to host-owned slot");
          bs_seen_base=1;
        end
        if(bs_seen_partial || o_bitstream_axi_awaddr!=bs_base+64'(bs_count))
          $fatal(1,"DV bitstream AW discontinuity addr=%h bytes=%0d",o_bitstream_axi_awaddr,bs_count);
        bs_aw_pending<=1; bs_addr<=o_bitstream_axi_awaddr;
        bs_len<=int'(o_bitstream_axi_awlen)+1; bs_id<=o_bitstream_axi_awid;
      end
      if(o_bitstream_axi_wvalid && i_bitstream_axi_wready) begin
        bs_wdata[bs_wcount]<=o_bitstream_axi_wdata;
        bs_wstrb[bs_wcount]<=o_bitstream_axi_wstrb;
        bs_wlast[bs_wcount]<=o_bitstream_axi_wlast;
        bs_wcount<=bs_wcount+1;
      end
      if(bs_aw_pending && bs_wcount>bs_len) $fatal(1,"DV bitstream excess W beats");
      if(bs_aw_pending && bs_wcount==bs_len && !i_bitstream_axi_bvalid) begin
        for(int j=0;j<bs_len;j++) begin
          if(bs_wlast[j] !== (j==bs_len-1) || bs_wstrb[j]==0 ||
              $isunknown({bs_wdata[j],bs_wstrb[j],bs_wlast[j]}))
            $fatal(1,"DV bitstream W protocol");
          for(int k=0;k<16;k++) begin
            if(bs_wstrb[j][k]) begin
              if(bs_seen_partial || bs_count>=cap_bytes || bs_count>=nal_bytes ||
                  bs_addr+64'(j*16+k)!=bs_base+64'(bs_count) ||
                  bs_wdata[j][8*k+:8]!==nal_shadow[bs_count])
                $fatal(1,"DV DDR/NAL byte mismatch or capture limit offset=%0d",bs_count);
              bs_mem[bs_count]=bs_wdata[j][8*k+:8]; bs_count++;
            end else begin
              if(j!=bs_len-1) $fatal(1,"DV nonfinal partial strobe");
              bs_seen_partial=1;
            end
          end
        end
        bs_aw_pending<=0; bs_wcount<=0;
        i_bitstream_axi_bvalid<=1; i_bitstream_axi_bid<=bs_id;
      end
      if(i_bitstream_axi_bvalid && o_bitstream_axi_bready) begin
        i_bitstream_axi_bvalid<=0; bs_b_count++;
      end
      if(o_commit_permit) begin
        if(!bs_seen_base || bs_count!=nal_bytes || au_last_count!=1 || bs_b_count==0 ||
           bs_aw_pending || bs_wcount!=0 || i_bitstream_axi_bvalid)
          $fatal(1,"DV premature commit permit");
        private_commit_seen=1;
      end
      if(o_reference_valid && o_reference_id==i_picture_id && !private_commit_seen)
        $fatal(1,"DV reference published before bitstream commit");
      if(o_desc_valid && !host_completed) begin
        if(!host_started || !private_commit_seen || !o_reference_valid || o_reference_id!=i_picture_id ||
           o_desc_picture_id!=i_picture_id || o_desc_base!=bs_base || o_desc_byte_count!=bs_count ||
           o_desc_nal_count!=nal_count || o_desc_slot!=bs_slot || au_last_count!=1)
          $fatal(1,"DV descriptor/commit mismatch");
        host_end_cycle=cycle_count; host_completed=1;
      end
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
      wait_cycles++;
      if(wait_cycles>100000) $fatal(1,"DV host start timeout");
    end while(!o_picture_start_ready);
    #1;
    i_picture_start_valid=0;
    if(!host_started) $fatal(1,"DV start counter missing");
  endtask

  task capture_recon_plane(input integer offset, input integer nbytes);
    integer idx, ln, addr;
    logic [15:0] samp;
    logic [255:0] capture_line;
    for(int j=0;j<nbytes;j+=2) begin
      addr=int'(o_reference_base_y)+offset+j;
      idx=addr/32; ln=(addr%32)/8;
      if(ref_generation[idx]!==pic+1 || !ref_lane_valid[idx][ln])
        $fatal(1,"DV recon capture unwritten addr=%h",addr);
      capture_line=ref_mem[idx];
      samp=capture_line[(addr%32)*8+:16];
      if($isunknown(samp) || samp>1023) $fatal(1,"DV recon capture sample invalid");
      $fwrite(recon_fd,"%c%c",samp[7:0],samp[15:8]);
    end
  endtask

  task check_full_picture;
    if(!host_completed || !o_desc_valid || o_completed_ctus!=135 || ctus!=135 ||
        filter_ctus!=135 || !o_reference_valid || o_reference_id!=16'(pic) ||
        o_reference_base_y!=32'((pic%2)*PARA_BANK_BYTES) ||
        o_reference_base_cb!=o_reference_base_y+PARA_CB_OFFSET ||
        o_reference_base_cr!=o_reference_base_y+PARA_CR_OFFSET ||
        o_filtered_block_count!=194400 || !o_cabac_slice_finished || last_count!=1 ||
        byte_count==0 || bin_count==0 || ctu_begin_count!=135 || ctu_end_count!=135 ||
        slice_ends!=1 || node_records!=node_total || cu_commits!=cu_records ||
        cu_retires!=cu_records || intra_records!=cu_records-inter_cus ||
        write_rows!=PARA_FRAME_ROWS || write_y!=518400 || write_cb!=129600 || write_cr!=129600 ||
        coeff_total!=777600 || ((strict_coverage || cbf_cus!=0) && groups_checked==0) ||
        orig_words!=97200 ||
        (pic==0 && (ref_words!=0 || inter_cus!=0)) ||
        (pic!=0 && ((strict_coverage && (ref_words==0 || inter_cus==0)) ||
                    (inter_cus!=0 && ref_words==0))) ||
        orig_pending || ref_pending || aw_pending || w_pending || i_axi_bvalid ||
        i_axi_rvalid || i_original_axi_rvalid ||
        bs_aw_pending || bs_wcount!=0 || i_bitstream_axi_bvalid ||
        (pic==0 && (nal_count!=3 || nal_types[0]!=15 || nal_types[1]!=16 || nal_types[2]!=8)) ||
        (pic!=0 && (nal_count!=1 || nal_types[0]!=0)))
      $fatal(1,"DV full picture acceptance pic=%0d ctus=%0d blocks=%0d records=%0d inter=%0d bytes=%0d",
        pic,ctus,o_filtered_block_count,cu_records,inter_cus,bs_count);
    if(strict_coverage && cbf_cus==0) $fatal(1,"DV coverage no nonzero residual");
    if(sequence_mode && !strict_coverage && (cbf_cus==0 || (pic!=0 && inter_cus==0)))
      $display("DV_SEQUENCE_COVERAGE pic=%0d cbf_cus=%0d inter_cus=%0d ref_words=%0d (content-dependent coverage)",
        pic,cbf_cus,inter_cus,ref_words);
    check_intra_picture();
    if(host_end_cycle<=host_start_cycle) $fatal(1,"DV bad picture timestamp");
    for(int j=0;j<bs_count;j++) $fwrite(bit_fd,"%c",bs_mem[j]);
    capture_recon_plane(0,PARA_Y_BYTES);
    capture_recon_plane(PARA_CB_OFFSET,PARA_C_BYTES);
    capture_recon_plane(PARA_CR_OFFSET,PARA_C_BYTES);
    $fdisplay(picture_csv,"%0d,%s,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0h,%0d",
      pic,(pic==0)?"I":"P",host_start_cycle,host_end_cycle,host_end_cycle-host_start_cycle,
      (pic==0)?0:host_start_cycle-previous_end_cycle,bs_count,nal_count,integer_mv_count,fractional_mv_count,o_desc_base,o_desc_slot);
    if(sequence_mode) begin
      if(pic==0) sequence_first_cycle=host_start_cycle;
      sequence_bytes+=bs_count;
      sequence_cycles+=host_end_cycle-host_start_cycle;
      sequence_ctus+=ctus;
      sequence_inter_cus+=inter_cus;
      sequence_cbf_cus+=cbf_cus;
      // Preserve completed output even if a later picture fails.
      $fflush(picture_csv); $fflush(bit_fd); $fflush(recon_fd);
      if(trace_fd) $fflush(trace_fd);
    end
    previous_end_cycle=host_end_cycle;
    total_integer_mv+=integer_mv_count; total_fractional_mv+=fractional_mv_count;
    $display("DV_PICTURE_CAPTURE_PASS pic=%0d ctus=135 bytes=%0d cycles=%0d inter=%0d integer_mv=%0d fractional_mv=%0d",
      pic,bs_count,host_end_cycle-host_start_cycle,inter_cus,integer_mv_count,fractional_mv_count);
    // Handshake public descriptor before releasing its slot.
    i_release_slot=o_desc_slot;
    i_desc_ready=1; tick(); i_desc_ready=0;
    i_release_valid=1;
    for(int j=0;j<100000;j++) begin
      @(posedge i_clk);
      if(o_release_ready) begin #1; i_release_valid=0; break; end
      #1;
    end
    if(i_release_valid) $fatal(1,"DV release timeout");
    tick();
    if(sequence_mode) begin
      sequence_completed++;
      $display("DV_SEQUENCE_PROGRESS completed=%0d/%0d source_frame=%0d total_bytes=%0d",
        sequence_completed,picture_limit,source_frame_index,sequence_bytes);
    end
  endtask

  initial begin
    integer rc, file_bytes, frames_arg;
    longint unsigned required_end;
    logic [511:0] file_probe;
    ref_mem=new[524288]; ref_generation=new[524288]; ref_lane_valid=new[524288];
    direct_shadow=new[778304]; direct_generation=new[778304];
    i_resetn=0; i_abort=0; i_picture_start_valid=0; i_picture_id=0; i_picture_is_i=1;
    i_desc_ready=0; i_release_valid=0; i_release_slot=0;
    picture_csv=0; bit_fd=0; recon_fd=0; short_fd=0;
    pic=0; picture_limit=1; trace_fd=0; yuv_fd=0; fault_test=0; hold_original=0;
    scenario="FIRST_CTU"; out_dir="."; target_ctus=1;
    sequence_mode=0; strict_coverage=1; start_frame=0; cached_picture=-1;
    sequence_completed=0; sequence_bytes=0; sequence_cycles=0;
    sequence_first_cycle=0; sequence_ctus=0; sequence_inter_cus=0; sequence_cbf_cus=0;
    timeout_cycles=500000000; no_progress_limit=10000000; cap_bytes=8388608;
    total_integer_mv=0; total_fractional_mv=0; previous_end_cycle=0;
    if($value$plusargs("TEST=%s",scenario)) begin end
    if($value$plusargs("OUT_DIR=%s",out_dir)) begin end
    if($value$plusargs("MAX_CYCLES=%d",timeout_cycles)) begin end
    if($value$plusargs("NO_PROGRESS_CYCLES=%d",no_progress_limit)) begin end
    if($value$plusargs("CAP_BYTES=%d",cap_bytes)) begin end
    if(cap_bytes<16 || cap_bytes>67108864 || timeout_cycles<=0 || no_progress_limit<=0)
      $fatal(1,"DV invalid testbench limits");
    bs_mem=new[cap_bytes]; nal_shadow=new[cap_bytes];
    case(scenario)
      "FIRST_CTU": target_ctus=1;
      "MULTI_CTU": target_ctus=3;
      "ROW_BOUNDARY": target_ctus=16;
      "FULL_I": target_ctus=135;
      "FULL_IPP": begin target_ctus=135; picture_limit=3; end
      "FULL_SEQUENCE": begin
        target_ctus=135; sequence_mode=1;
        if(!$value$plusargs("FRAMES=%d",frames_arg))
          $fatal(1,"DV FULL_SEQUENCE requires +FRAMES=1..%0d",PARA_MAX_SEQUENCE_FRAMES);
        if(frames_arg<1 || frames_arg>PARA_MAX_SEQUENCE_FRAMES)
          $fatal(1,"DV FRAMES outside supported TB range 1..%0d",PARA_MAX_SEQUENCE_FRAMES);
        picture_limit=frames_arg;
        if($value$plusargs("START_FRAME=%d",start_frame)) begin end
        if(start_frame<0) $fatal(1,"DV START_FRAME must be nonnegative");
        strict_coverage=$test$plusargs("STRICT_SEQUENCE_COVERAGE");
        original_frame_cache=new[PARA_FRAME_BEATS];
      end
      default: $fatal(1,"DV unsupported TEST=%s",scenario);
    endcase
    if(!sequence_mode && ($test$plusargs("FRAMES=") || $test$plusargs("START_FRAME=")))
      $fatal(1,"DV FRAMES and START_FRAME are only for FULL_SEQUENCE");
    if($value$plusargs("YUV_FILE=%s",yuv_path)) begin
      yuv_fd=$fopen(yuv_path,"rb");
      if(yuv_fd==0) $fatal(1,"DV cannot open input %s",yuv_path);
      if(sequence_mode) begin
        // No exact-length restriction: a longer source is allowed.
        // Before a lengthy run, check the last required beat when the
        // selected range fits a portable signed 32-bit $fseek offset.
        required_end=(64'(start_frame)+64'(picture_limit))*PARA_FRAME_BYTES;
        if(required_end<=64'd2147483647) begin
          rc=$fseek(yuv_fd,int'(required_end-64),0);
          if(rc!=0) $fatal(1,"DV input range seek failed");
          rc=$fread(file_probe,yuv_fd);
          if(rc!=64) $fatal(1,"DV input too short required_end_byte=%0d",required_end);
          rc=$fseek(yuv_fd,0,0);
          if(rc!=0) $fatal(1,"DV input rewind failed");
        end else
          $display("DV_SEQUENCE_INPUT size precheck skipped for >2GiB offset; each frame is checked");
        // Relative frame seeks avoid multiplying into a 32-bit seek offset.
        for(int skip=0;skip<start_frame;skip++) begin
          rc=$fseek(yuv_fd,PARA_FRAME_BYTES,1);
          if(rc!=0) $fatal(1,"DV START_FRAME seek failed frame=%0d",skip);
        end
        // Fail before the first picture for a short input at the selected start.
        load_sequence_frame();
      end else begin
        rc=$fseek(yuv_fd,0,2); file_bytes=$ftell(yuv_fd);
        if(rc!=0 || file_bytes!=picture_limit*PARA_FRAME_BYTES)
          $fatal(1,"DV input length mismatch got=%0d",file_bytes);
        rc=$fseek(yuv_fd,0,0);
        if(rc!=0) $fatal(1,"DV input rewind");
      end
    end else if(target_ctus==135) $fatal(1,"DV full test requires YUV_FILE");
    if($test$plusargs("TRACE")) begin
      trace_fd=$fopen({out_dir,"/semantic_trace.txt"},"w");
      if(trace_fd==0) $fatal(1,"DV trace open failed");
    end
    if(target_ctus==135) begin
      picture_csv=$fopen({out_dir,"/picture_statistics.csv"},"w");
      bit_fd=$fopen({out_dir,"/encoded.266"},"wb");
      recon_fd=$fopen({out_dir,"/rtl_recon.yuv"},"wb");
      if(!picture_csv || !bit_fd || !recon_fd) $fatal(1,"DV output open failed; create OUT_DIR first");
      $fdisplay(picture_csv,"picture_id,picture_type,start_cycle,end_cycle,cycles,gap_before_cycles,au_bytes,nal_count,integer_mv_cus,fractional_mv_cus,desc_base_hex,desc_slot");
    end else begin
      short_fd=$fopen({out_dir,"/short_statistics.csv"},"w");
      if(!short_fd) $fatal(1,"DV output open failed");
      $fdisplay(short_fd,"scenario,ctus,cu_records,bins,coeff_words,groups,elapsed_cycles,picture_fps,compression");
    end
    $display("DV_TB_AXI512_START scenario=%s target=%0d seed=5bcd1234 cap=%0d",scenario,target_ctus,cap_bytes);
    if(sequence_mode)
      $display("DV_SEQUENCE_CONFIG frames=%0d source_start=%0d strict_coverage=%0d",
        picture_limit,start_frame,strict_coverage);
    prev_jobs=0; prev_b1_in=0; prev_b1_out=0; prev_b2_in=0; prev_b2_out=0; prev_compat=0;
    repeat(5) tick(); i_resetn=1; repeat(3) tick(); 
    if (`DV_INTRA.PARA_NATIVE_LANES!=8 ||
        `DV_INTRA.U_PRED_TO_PDPC_BUFFER.PARA_PAYLOAD_WD!=146 ||
        `DV_INTRA.U_PDPC_TO_OUTPUT_BUFFER.PARA_PAYLOAD_WD!=154 ||
        $bits(`DV_INTRA.O_PRED_DATA)!=40)
      $fatal(1,"Wrong integrated Intra build");
    $display("ENCODER_INTRA_BUILD lanes=%0d b1=%0d b2=%0d compat_width=%0d",
      `DV_INTRA.PARA_NATIVE_LANES,`DV_INTRA.U_PRED_TO_PDPC_BUFFER.PARA_PAYLOAD_WD,
      `DV_INTRA.U_PDPC_TO_OUTPUT_BUFFER.PARA_PAYLOAD_WD,$bits(`DV_INTRA.O_PRED_DATA));
    if(U_DUT.PARA_MTS_MODE!=0 || U_DUT.u_encoder.PARA_MTS_MODE!=0) $fatal(1,"DV wrong profile");
    for(pic=0;pic<picture_limit;pic++) begin
      if(sequence_mode && cached_picture!=pic) load_sequence_frame();
      i_picture_id=16'(pic); i_picture_is_i=(pic==0); i_picture_start_valid=1;
      accept_picture();
      pic_start_cycle=host_start_cycle;
      last_progress_cycle=cycle_count; last_progress_sum=-1;
      while((target_ctus!=135 && (ctus<target_ctus || filter_ctus<target_ctus)) || (target_ctus==135 && !host_completed)) begin
        tick();
        progress_sum=orig_words+ref_words+write_rows+cu_retires+node_records+cu_records+bin_count+coeff_total+recon_count+nal_bytes+bs_count;
        if(progress_sum!=last_progress_sum) begin last_progress_cycle=cycle_count; last_progress_sum=progress_sum; end
        if((cycle_count-pic_start_cycle)>timeout_cycles || (cycle_count-last_progress_cycle)>no_progress_limit)
          $fatal(1,"DV watchdog pic=%0d ctu=%0d sys=%0d ctrl=%0d bins=%0d records=%0d orig=%0d",
            pic,ctus,o_state,o_control_state,bin_count,cu_records,orig_words);
        if(target_ctus!=135 && (o_desc_valid || o_reference_valid || o_cabac_slice_finished || slice_ends || au_last_count))
          $fatal(1,"DV prefix unexpectedly completed slice/picture");
      end
      if(target_ctus!=135) begin
        if(ctus!=target_ctus || filter_ctus!=target_ctus || write_rows!=target_ctus*6144 ||
            o_filtered_block_count!=18'(target_ctus*1536) || ctu_begin_count!=ctus || ctu_end_count!=ctus ||
            coeff_total!=ctus*6144 || groups_checked==0 || bin_count==0 ||
            cu_commits!=cu_records || cu_retires!=cu_records || inter_cus!=0 ||
            cbf_cus==0 || node_total!=node_records || !host_started || host_completed)
          $fatal(1,"DV short acceptance ctus=%0d records=%0d bins=%0d groups=%0d",ctus,cu_records,bin_count,groups_checked);
        $fdisplay(short_fd,"%s,%0d,%0d,%0d,%0d,%0d,%0d,N/A,N/A",
          scenario,ctus,cu_records,bin_count,coeff_total,groups_checked,cycle_count-pic_start_cycle);
        $fclose(short_fd);
        if(trace_fd) $fclose(trace_fd);
        if(yuv_fd) $fclose(yuv_fd);
        $display("DV01_SHORT_PASS scenario=%s ctus=%0d cus=%0d bins=%0d coeff_words=%0d groups=%0d cycles=%0d",
          scenario,ctus,cu_records,bin_count,coeff_total,groups_checked,cycle_count-pic_start_cycle);
        $finish;
      end else check_full_picture();
    end
    if((scenario=="FULL_IPP" || (sequence_mode && strict_coverage && picture_limit>1)) &&
        (total_integer_mv==0 || total_fractional_mv==0))
      $fatal(1,"DV03 coverage integer=%0d fractional=%0d",total_integer_mv,total_fractional_mv);
    if(sequence_mode) begin
      if(sequence_completed!=picture_limit || sequence_ctus!=64'(picture_limit)*135 ||
          tu_desc_components!=3)
        $fatal(1,"DV sequence lifecycle incomplete");
      $display("DV_SEQUENCE_CAPTURE_PASS frames=%0d ctus=%0d source_start=%0d raw_storage_bytes=%0d au_bytes=%0d picture_cycles=%0d span_cycles=%0d inter_cus=%0d cbf_cus=%0d integer_mv=%0d fractional_mv=%0d",
        sequence_completed,sequence_ctus,start_frame,64'(sequence_completed)*PARA_FRAME_BYTES,
        sequence_bytes,sequence_cycles,previous_end_cycle-sequence_first_cycle,
        sequence_inter_cus,sequence_cbf_cus,total_integer_mv,total_fractional_mv);
    end
    $fclose(picture_csv); $fclose(bit_fd); $fclose(recon_fd);
    if(trace_fd) $fclose(trace_fd);
    if(yuv_fd) $fclose(yuv_fd);
    $display("DV_CAPTURE_PASS scenario=%s pictures=%0d -- decoder checker still required",scenario,picture_limit);
    $finish;
  end
endmodule: TB_VVC_ENCODER_SYSTEM
`undef CLOSURE_PREP
`undef CLOSURE_BRIDGE
`undef DV_RECON
`undef DV_SYNTAX

`undef DV_INTRA
