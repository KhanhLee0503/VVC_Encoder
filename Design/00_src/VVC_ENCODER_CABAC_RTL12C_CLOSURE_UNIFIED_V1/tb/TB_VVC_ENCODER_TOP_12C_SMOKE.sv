`timescale 1ns/1ps
module TB_VVC_ENCODER_TOP_12C_SMOKE;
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
  VVC_ENCODER_TOP #(.PARA_INTERNAL_PROFILE(0)) U_DUT (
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
  initial i_clk=0;
  always #5 i_clk=~i_clk;
  task tick;
    @(posedge i_clk); #1;
  endtask
  initial begin
    i_resetn = '0;
    i_picture_start_valid = '0;
    i_picture_id = '0;
    i_picture_is_i = '0;
    i_picture_done_ready = '0;
    i_record_ready = '0;
    i_axi_arready = '0;
    i_axi_rvalid = '0;
    i_axi_rdata = '0;
    i_axi_rid = '0;
    i_axi_rresp = '0;
    i_axi_rlast = '0;
    i_axi_awready = '0;
    i_axi_wready = '0;
    i_axi_bvalid = '0;
    i_axi_bid = '0;
    i_axi_bresp = '0;
    i_original_axi_arready = '0;
    i_original_axi_rid = '0;
    i_original_axi_rdata = '0;
    i_original_axi_rresp = '0;
    i_original_axi_rlast = '0;
    i_original_axi_rvalid = '0;
    i_cabac_init_sel = '0;
    i_cabac_profile_verified = '0;
    i_cabac_node_mode = '0;
    i_cabac_cu_profile = '0;
    i_cabac_byte_ready = '0;
    i_cabac_abort = '0;
    $display("CABAC_RTL12C_ENCODER_SMOKE_START");
    tick(); tick(); i_resetn=1; tick();
    if (o_picture_start_ready) $fatal(1,"profile must gate picture start");
    i_cabac_profile_verified=1; i_picture_is_i=1; i_picture_id=16'd10;
    i_cabac_node_mode=3'b001; i_cabac_cu_profile=10'b1110000001;
    i_cabac_byte_ready=1; i_picture_done_ready=1;
    repeat(3) tick();
    if (!o_picture_start_ready || o_error) $fatal(1,"full top idle");
    i_picture_start_valid=1;
    @(posedge i_clk);
    if (!o_picture_start_ready) $fatal(1,"atomic picture start");
    #1; i_picture_start_valid=0;
    repeat(4) tick();
    if (!o_busy || o_picture_done_valid || o_reference_valid || o_cabac_slice_finished) $fatal(1,"unexpected picture completion");
    i_cabac_abort=1; tick(); i_cabac_abort=0;
    repeat(5) tick();
    if (!o_cabac_reset_required || !o_cabac_slice_invalid || o_picture_start_ready || o_reference_valid || o_picture_done_valid)
      $fatal(1,"full top abort fence");
    i_resetn=0; tick(); tick(); i_resetn=1; tick();
    if (o_error || o_cabac_reset_required || !o_picture_start_ready || o_reference_valid) $fatal(1,"full top reset");
    $display("CABAC_RTL12C_ENCODER_SMOKE_PASS");
    $finish;
  end
  initial begin #1000000; $fatal(1,"full top smoke watchdog"); end
endmodule: TB_VVC_ENCODER_TOP_12C_SMOKE
