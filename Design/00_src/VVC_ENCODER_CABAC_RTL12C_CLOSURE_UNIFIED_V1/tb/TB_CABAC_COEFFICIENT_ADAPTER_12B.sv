`timescale 1ns/1ps
module TB_CABAC_COEFFICIENT_ADAPTER_12B;
  logic clk = 0;
  logic resetn = 0;
  logic a_cu_valid;
  logic [255:0] a_cu_header;
  logic [127:0] a_cu_transform;
  logic a_group_req_valid;
  logic a_group_req_ready;
  logic [15:0] a_group_slice_id;
  logic [15:0] a_group_ctu_id;
  logic [7:0] a_group_cu_id;
  logic [1:0] a_group_component;
  logic [5:0] a_group_index;
  logic [2:0] a_group_x;
  logic [2:0] a_group_y;
  logic a_group_prescan;
  logic a_group_rsp_valid;
  logic a_group_rsp_ready;
  logic a_group_rsp_error;
  logic [15:0] a_group_rsp_slice_id;
  logic [15:0] a_group_rsp_ctu_id;
  logic [7:0] a_group_rsp_cu_id;
  logic [1:0] a_group_rsp_component;
  logic [5:0] a_group_rsp_index;
  logic a_group_rsp_prescan;
  logic [255:0] a_group_levels;
  logic a_group_meta_valid;
  logic [63:0] a_group_sig_inc;
  logic [79:0] a_group_level_inc;
  logic [95:0] a_group_sum_abs;
  logic a_tu_load_valid;
  logic s_tu_load_ready;
  logic [10:0] a_tu_desc_index;
  logic s_tu_context_valid;
  logic [159:0] s_tu_descriptor;
  logic [15:0] s_read_tu_id;
  logic [12:0] s_tu_base_addr;
  logic [8:0] s_tu_beat_count;
  logic a_coeff_req_valid;
  logic s_coeff_req_ready;
  logic [8:0] a_coeff_beat_offset;
  logic s_coeff_rsp_valid;
  logic a_coeff_rsp_ready;
  logic [63:0] s_coeff_rsp_data;
  logic [15:0] s_coeff_rsp_tu_id;
  logic s_coeff_rsp_bank_id;
  logic s_error;
  logic a_reader_idle;
  logic a_reader_error;
  logic [3:0] a_reader_error_code;
  logic a_abort;
  logic a_child_error;
  logic a_clear_error;
  logic s_read_ctu_valid;
  logic s_read_ctu_bank_id;
  logic [15:0] s_read_ctu_id;
  logic [15:0] s_read_ctu_order;
  logic a_store_read_ctu_ready;
  logic a_metadata_ready;
  logic [15:0] a_metadata_ctu_id;
  logic [15:0] a_metadata_ctu_order;
  logic a_metadata_bank;
  logic a_export_ctu_valid;
  logic a_export_ctu_ready;
  logic [15:0] a_export_ctu_id;
  logic a_owner_valid;
  logic a_owner_bank;
  logic [15:0] a_owner_ctu;
  logic s_read_bank_valid;
  logic s_read_bank_id;
  logic s_read_path_drained;
  logic a_cabac_group_pending;
  logic a_release_valid;
  logic [15:0] a_release_id;
  logic a_release_ready;
  logic a_coeff_drained;
  logic a_store_read_retire_valid;
  logic s_read_retire_ready;
  logic s_ctu_retired;
  logic s_ctu_retired_bank_id;
  logic [15:0] s_ctu_retired_id;
  logic s_busy;
  logic a_cabac_flush_pending;
  logic a_encoder_flush_done;
  logic a_encoder_flush_request;
  logic a_abort_request;
  logic a_flush_done;
  logic a_busy;
  logic a_error;
  logic [3:0] a_error_code;
  logic s_global_flush;
  logic s_ctu_abort_valid;
  logic s_ctu_abort_ready;
  logic [15:0] s_abort_req_id;
  logic s_ctu_abort_done;
  logic s_ctu_abort_bank_id;
  logic [15:0] s_abort_done_id;
  logic s_ctu_open_valid;
  logic s_ctu_open_ready;
  logic [15:0] s_ctu_id;
  logic [15:0] s_ctu_order;
  logic s_ctu_close_valid;
  logic s_ctu_close_ready;
  logic [15:0] s_ctu_close_id;
  logic [10:0] s_ctu_expected_tu_count;
  logic s_ctu_sealed;
  logic s_ctu_sealed_bank_id;
  logic [15:0] s_ctu_sealed_id;
  logic s_desc_valid;
  logic s_desc_ready;
  logic [15:0] s_desc_ctu_id;
  logic [15:0] s_desc_cu_id;
  logic [15:0] s_desc_tu_id;
  logic [10:0] s_desc_tu_sequence;
  logic [1:0] s_desc_component;
  logic [6:0] s_desc_tu_x;
  logic [6:0] s_desc_tu_y;
  logic [1:0] s_desc_width_size;
  logic [1:0] s_desc_height_size;
  logic [1:0] s_desc_row_mode;
  logic [1:0] s_desc_column_mode;
  logic [2:0] s_desc_mts_idx;
  logic s_desc_mts_syntax_present;
  logic [6:0] s_desc_qp_prime;
  logic s_desc_any_nonzero;
  logic s_desc_is_irap;
  logic s_desc_clipped_any;
  logic s_desc_dc_only;
  logic s_desc_zero_out_ok;
  logic [63:0] s_data;
  logic s_data_valid;
  logic s_data_ready;
  logic s_data_last;
  logic s_tu_start;
  logic s_tu_last;
  logic [15:0] s_write_tu_id;
  logic [1:0] s_tu_width_size;
  logic [1:0] s_tu_height_size;
  logic [1:0] s_row_transform_mode;
  logic [1:0] s_column_transform_mode;
  logic [6:0] s_qp_prime;
  logic s_is_irap;
  logic s_clipped_any;
  logic s_tu_write_done;
  logic [8:0] s_coeff_rsp_beat_offset;
  logic [2:0] s_bank0_state;
  logic [2:0] s_bank1_state;
  logic s_write_bank_valid;
  logic s_write_bank_id;
  logic [10:0] s_bank0_committed_count;
  logic [10:0] s_bank1_committed_count;
  logic [2:0] s_error_source;
  logic [3:0] s_error_code;
  logic inject_offset_error;
  always #5 clk = ~clk;
  CABAC_COEFFICIENT_ADAPTER U_CABAC_COEFFICIENT_ADAPTER (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_CU_VALID(a_cu_valid),
    .I_CU_HEADER(a_cu_header),
    .I_CU_TRANSFORM(a_cu_transform),
    .I_GROUP_REQ_VALID(a_group_req_valid),
    .O_GROUP_REQ_READY(a_group_req_ready),
    .I_GROUP_SLICE_ID(a_group_slice_id),
    .I_GROUP_CTU_ID(a_group_ctu_id),
    .I_GROUP_CU_ID(a_group_cu_id),
    .I_GROUP_COMPONENT(a_group_component),
    .I_GROUP_INDEX(a_group_index),
    .I_GROUP_X(a_group_x),
    .I_GROUP_Y(a_group_y),
    .I_GROUP_PRESCAN(a_group_prescan),
    .O_GROUP_RSP_VALID(a_group_rsp_valid),
    .I_GROUP_RSP_READY(a_group_rsp_ready),
    .O_GROUP_RSP_ERROR(a_group_rsp_error),
    .O_GROUP_RSP_SLICE_ID(a_group_rsp_slice_id),
    .O_GROUP_RSP_CTU_ID(a_group_rsp_ctu_id),
    .O_GROUP_RSP_CU_ID(a_group_rsp_cu_id),
    .O_GROUP_RSP_COMPONENT(a_group_rsp_component),
    .O_GROUP_RSP_INDEX(a_group_rsp_index),
    .O_GROUP_RSP_PRESCAN(a_group_rsp_prescan),
    .O_GROUP_LEVELS(a_group_levels),
    .O_GROUP_META_VALID(a_group_meta_valid),
    .O_GROUP_SIG_INC(a_group_sig_inc),
    .O_GROUP_LEVEL_INC(a_group_level_inc),
    .O_GROUP_SUM_ABS(a_group_sum_abs),
    .O_TU_LOAD_VALID(a_tu_load_valid),
    .I_TU_LOAD_READY(s_tu_load_ready),
    .O_TU_DESC_INDEX(a_tu_desc_index),
    .I_TU_CONTEXT_VALID(s_tu_context_valid),
    .I_TU_DESCRIPTOR(s_tu_descriptor),
    .I_TU_ID(s_read_tu_id),
    .I_TU_BASE_ADDR(s_tu_base_addr),
    .I_TU_BEAT_COUNT(s_tu_beat_count),
    .O_COEFF_REQ_VALID(a_coeff_req_valid),
    .I_COEFF_REQ_READY(s_coeff_req_ready),
    .O_COEFF_BEAT_OFFSET(a_coeff_beat_offset),
    .I_COEFF_RSP_VALID(s_coeff_rsp_valid),
    .O_COEFF_RSP_READY(a_coeff_rsp_ready),
    .I_COEFF_RSP_DATA(s_coeff_rsp_data),
    .I_COEFF_RSP_TU_ID(s_coeff_rsp_tu_id),
    .I_COEFF_RSP_BEAT_OFFSET((s_coeff_rsp_beat_offset ^ {8'd0,inject_offset_error})),
    .I_COEFF_RSP_BANK_ID(s_coeff_rsp_bank_id),
    .I_STORE_ERROR(s_error),
    .O_READER_IDLE(a_reader_idle),
    .O_READER_ERROR(a_reader_error),
    .O_READER_ERROR_CODE(a_reader_error_code),
    .I_ABORT(a_abort),
    .I_CHILD_ERROR(a_child_error),
    .I_CLEAR_ERROR(a_clear_error),
    .I_STORE_READ_CTU_VALID(s_read_ctu_valid),
    .I_STORE_READ_CTU_BANK_ID(s_read_ctu_bank_id),
    .I_STORE_READ_CTU_ID(s_read_ctu_id),
    .I_STORE_READ_CTU_ORDER(s_read_ctu_order),
    .O_STORE_READ_CTU_READY(a_store_read_ctu_ready),
    .I_METADATA_READY(a_metadata_ready),
    .I_METADATA_CTU_ID(a_metadata_ctu_id),
    .I_METADATA_CTU_ORDER(a_metadata_ctu_order),
    .O_METADATA_BANK(a_metadata_bank),
    .O_EXPORT_CTU_VALID(a_export_ctu_valid),
    .I_EXPORT_CTU_READY(a_export_ctu_ready),
    .O_EXPORT_CTU_ID(a_export_ctu_id),
    .O_OWNER_VALID(a_owner_valid),
    .O_OWNER_BANK(a_owner_bank),
    .O_OWNER_CTU(a_owner_ctu),
    .I_STORE_READ_BANK_VALID(s_read_bank_valid),
    .I_STORE_READ_BANK_ID(s_read_bank_id),
    .I_STORE_READ_PATH_DRAINED(s_read_path_drained),
    .I_CABAC_GROUP_PENDING(a_cabac_group_pending),
    .I_RELEASE_VALID(a_release_valid),
    .I_RELEASE_ID(a_release_id),
    .O_RELEASE_READY(a_release_ready),
    .O_COEFF_DRAINED(a_coeff_drained),
    .O_STORE_READ_RETIRE_VALID(a_store_read_retire_valid),
    .I_STORE_READ_RETIRE_READY(s_read_retire_ready),
    .I_STORE_CTU_RETIRED(s_ctu_retired),
    .I_STORE_CTU_RETIRED_BANK_ID(s_ctu_retired_bank_id),
    .I_STORE_CTU_RETIRED_ID(s_ctu_retired_id),
    .I_STORE_BUSY(s_busy),
    .I_CABAC_FLUSH_PENDING(a_cabac_flush_pending),
    .I_ENCODER_FLUSH_DONE(a_encoder_flush_done),
    .O_ENCODER_FLUSH_REQUEST(a_encoder_flush_request),
    .O_ABORT_REQUEST(a_abort_request),
    .O_FLUSH_DONE(a_flush_done),
    .O_BUSY(a_busy),
    .O_ERROR(a_error),
    .O_ERROR_CODE(a_error_code)
  );
  TQ_COEFFICIENT_STORE U_TQ_COEFFICIENT_STORE (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_GLOBAL_FLUSH(s_global_flush),
    .I_CTU_ABORT_VALID(s_ctu_abort_valid),
    .O_CTU_ABORT_READY(s_ctu_abort_ready),
    .I_CTU_ABORT_ID(s_abort_req_id),
    .O_CTU_ABORT_DONE(s_ctu_abort_done),
    .O_CTU_ABORT_BANK_ID(s_ctu_abort_bank_id),
    .O_CTU_ABORT_ID(s_abort_done_id),
    .I_CTU_OPEN_VALID(s_ctu_open_valid),
    .O_CTU_OPEN_READY(s_ctu_open_ready),
    .I_CTU_ID(s_ctu_id),
    .I_CTU_ORDER(s_ctu_order),
    .I_CTU_CLOSE_VALID(s_ctu_close_valid),
    .O_CTU_CLOSE_READY(s_ctu_close_ready),
    .I_CTU_CLOSE_ID(s_ctu_close_id),
    .I_CTU_EXPECTED_TU_COUNT(s_ctu_expected_tu_count),
    .O_CTU_SEALED(s_ctu_sealed),
    .O_CTU_SEALED_BANK_ID(s_ctu_sealed_bank_id),
    .O_CTU_SEALED_ID(s_ctu_sealed_id),
    .I_DESC_VALID(s_desc_valid),
    .O_DESC_READY(s_desc_ready),
    .I_DESC_CTU_ID(s_desc_ctu_id),
    .I_DESC_CU_ID(s_desc_cu_id),
    .I_DESC_TU_ID(s_desc_tu_id),
    .I_DESC_TU_SEQUENCE(s_desc_tu_sequence),
    .I_DESC_COMPONENT(s_desc_component),
    .I_DESC_TU_X(s_desc_tu_x),
    .I_DESC_TU_Y(s_desc_tu_y),
    .I_DESC_WIDTH_SIZE(s_desc_width_size),
    .I_DESC_HEIGHT_SIZE(s_desc_height_size),
    .I_DESC_ROW_MODE(s_desc_row_mode),
    .I_DESC_COLUMN_MODE(s_desc_column_mode),
    .I_DESC_MTS_IDX(s_desc_mts_idx),
    .I_DESC_MTS_SYNTAX_PRESENT(s_desc_mts_syntax_present),
    .I_DESC_QP_PRIME(s_desc_qp_prime),
    .I_DESC_ANY_NONZERO(s_desc_any_nonzero),
    .I_DESC_IS_IRAP(s_desc_is_irap),
    .I_DESC_CLIPPED_ANY(s_desc_clipped_any),
    .I_DESC_DC_ONLY(s_desc_dc_only),
    .I_DESC_ZERO_OUT_OK(s_desc_zero_out_ok),
    .I_DATA(s_data),
    .I_DATA_VALID(s_data_valid),
    .O_DATA_READY(s_data_ready),
    .I_DATA_LAST(s_data_last),
    .I_TU_START(s_tu_start),
    .I_TU_LAST(s_tu_last),
    .I_TU_ID(s_write_tu_id),
    .I_TU_WIDTH_SIZE(s_tu_width_size),
    .I_TU_HEIGHT_SIZE(s_tu_height_size),
    .I_ROW_TRANSFORM_MODE(s_row_transform_mode),
    .I_COLUMN_TRANSFORM_MODE(s_column_transform_mode),
    .I_QP_PRIME(s_qp_prime),
    .I_IS_IRAP(s_is_irap),
    .I_CLIPPED_ANY(s_clipped_any),
    .O_TU_WRITE_DONE(s_tu_write_done),
    .O_READ_CTU_VALID(s_read_ctu_valid),
    .I_READ_CTU_READY(a_store_read_ctu_ready),
    .O_READ_CTU_BANK_ID(s_read_ctu_bank_id),
    .O_READ_CTU_ID(s_read_ctu_id),
    .O_READ_CTU_ORDER(s_read_ctu_order),
    .I_READ_RETIRE_VALID(a_store_read_retire_valid),
    .O_READ_RETIRE_READY(s_read_retire_ready),
    .O_CTU_RETIRED(s_ctu_retired),
    .O_CTU_RETIRED_BANK_ID(s_ctu_retired_bank_id),
    .O_CTU_RETIRED_ID(s_ctu_retired_id),
    .I_TU_LOAD_VALID(a_tu_load_valid),
    .O_TU_LOAD_READY(s_tu_load_ready),
    .I_TU_DESC_INDEX(a_tu_desc_index),
    .O_TU_CONTEXT_VALID(s_tu_context_valid),
    .O_TU_DESCRIPTOR(s_tu_descriptor),
    .O_TU_ID(s_read_tu_id),
    .O_TU_BASE_ADDR(s_tu_base_addr),
    .O_TU_BEAT_COUNT(s_tu_beat_count),
    .I_COEFF_REQ_VALID(a_coeff_req_valid),
    .O_COEFF_REQ_READY(s_coeff_req_ready),
    .I_COEFF_BEAT_OFFSET(a_coeff_beat_offset),
    .O_COEFF_RSP_VALID(s_coeff_rsp_valid),
    .I_COEFF_RSP_READY(a_coeff_rsp_ready),
    .O_COEFF_RSP_DATA(s_coeff_rsp_data),
    .O_COEFF_RSP_TU_ID(s_coeff_rsp_tu_id),
    .O_COEFF_RSP_BEAT_OFFSET(s_coeff_rsp_beat_offset),
    .O_COEFF_RSP_BANK_ID(s_coeff_rsp_bank_id),
    .O_BANK0_STATE(s_bank0_state),
    .O_BANK1_STATE(s_bank1_state),
    .O_WRITE_BANK_VALID(s_write_bank_valid),
    .O_WRITE_BANK_ID(s_write_bank_id),
    .O_READ_BANK_VALID(s_read_bank_valid),
    .O_READ_BANK_ID(s_read_bank_id),
    .O_READ_PATH_DRAINED(s_read_path_drained),
    .O_BANK0_COMMITTED_COUNT(s_bank0_committed_count),
    .O_BANK1_COMMITTED_COUNT(s_bank1_committed_count),
    .O_BUSY(s_busy),
    .O_ERROR(s_error),
    .O_ERROR_SOURCE(s_error_source),
    .O_ERROR_CODE(s_error_code)
  );

  integer fd,rc,case_count,ctu,lw,lh,ncu,cu,comp,tu,seq,px,py,ws,hs,nword;
  integer ng,gi,gx,gy,pre,nread;
  logic [63:0] word_data;
  logic [255:0] expected_levels;
  logic [63:0] expected_sig;
  logic [79:0] expected_level;
  logic [95:0] expected_sum;
  integer groups_seen,words_written,words_read,retired_count,load_count,release_stalls;
  integer fault_count,cancel_count,cycles,group_reads,mon_cols,mon_halves,mon_height,mon_gx,mon_gy;
  logic mon_active;
  logic [1:0] banks_seen;
  task tick;
    @(posedge clk); #1;
  endtask
  // Pre-NBA handshakes. No negative-edge stimulus.
  always @(posedge clk) begin
    if (resetn) begin
      cycles=cycles+1;
      if (s_data_valid && s_data_ready) words_written=words_written+1;
      if (a_tu_load_valid && s_tu_load_ready) load_count=load_count+1;
      if (a_coeff_req_valid && s_coeff_req_ready) begin
        words_read=words_read+1;
        if (mon_active) begin
          if (group_reads>=mon_cols*mon_halves || a_coeff_beat_offset !==
              9'((mon_gx*4+group_reads/mon_halves)*mon_height+mon_gy+group_reads%mon_halves))
            $fatal(1,"beat order ctu=%0d cu=%0d comp=%0d group=%0d word=%0d offset=%0d",ctu,cu,comp,gi,group_reads,a_coeff_beat_offset);
          group_reads=group_reads+1;
        end
      end
      if (s_read_ctu_valid && a_store_read_ctu_ready) begin
        if (!a_export_ctu_valid || !a_export_ctu_ready) $fatal(1,"non-atomic acquire");
        banks_seen[s_read_ctu_bank_id]=1;
      end
      if (a_export_ctu_valid && a_export_ctu_ready && !(s_read_ctu_valid && a_store_read_ctu_ready))
        $fatal(1,"export acquired without store");
      if (s_ctu_retired) begin
        if (!a_release_valid || !a_release_ready || !a_coeff_drained ||
            s_ctu_retired_id != a_release_id) $fatal(1,"non-atomic release");
        retired_count=retired_count+1;
      end
      if (a_release_valid && !a_release_ready) release_stalls=release_stalls+1;
      if (a_group_rsp_valid && a_group_rsp_ready) groups_seen=groups_seen+1;
    end
  end
  task open_ctu(input integer id);
    s_ctu_id=16'(id); s_ctu_order=16'(id); s_ctu_open_valid=1;
    do begin @(posedge clk); end while (!s_ctu_open_ready);
    #1; s_ctu_open_valid=0;
    if (s_error) $fatal(1,"open error %0d",s_error_code);
  endtask
  task write_tu(input integer id,input integer c_id,input integer c,input integer t_id,
    input integer sequence_id,input integer xpos,input integer ypos,input integer wsize,input integer hsize,
    input integer count_words,input logic from_file);
    integer rr;
    logic [63:0] ww;
    s_desc_ctu_id=16'(id); s_desc_cu_id=16'(c_id); s_desc_tu_id=16'(t_id);
    s_desc_tu_sequence=11'(sequence_id); s_desc_component=2'(c);
    s_desc_tu_x=7'(xpos); s_desc_tu_y=7'(ypos); s_desc_width_size=2'(wsize); s_desc_height_size=2'(hsize);
    s_desc_qp_prime=7'(34+c); s_desc_any_nonzero=1; s_desc_zero_out_ok=1;
    s_desc_valid=1;
    do begin @(posedge clk); end while (!s_desc_ready);
    #1; s_desc_valid=0;
    s_write_tu_id=16'(t_id); s_tu_width_size=2'(wsize); s_tu_height_size=2'(hsize); s_qp_prime=7'(34+c);
    for (int j=0;j<count_words;j++) begin
      if (from_file) begin
        rr=$fscanf(fd,"%h",ww);
        if (rr!=1) $fatal(1,"coefficient word file read");
      end else ww=64'h00010002fffd0004;
      s_data=ww; s_data_valid=1; s_tu_start=(j==0); s_tu_last=(j==count_words-1);
      s_data_last=(j%(1<<hsize)==(1<<hsize)-1);
      do begin @(posedge clk); end while (!s_data_ready);
      #1; s_data_valid=0;
      if (s_error) $fatal(1,"store write error source=%0d code=%0d",s_error_source,s_error_code);
    end
    s_tu_start=0; s_tu_last=0; s_data_last=0;
    while (!s_tu_write_done) begin
      tick(); if (s_error) $fatal(1,"store commit error");
    end
    tick();
  endtask
  task seal_ctu(input integer id,input integer count_tu);
    s_ctu_close_id=16'(id); s_ctu_expected_tu_count=11'(count_tu); s_ctu_close_valid=1;
    do begin @(posedge clk); end while (!s_ctu_close_ready);
    #1; s_ctu_close_valid=0;
    while (!s_read_ctu_valid) begin tick(); if(s_error) $fatal(1,"seal error"); end
  endtask
  task acquire_ctu(input integer id);
    a_metadata_ctu_id=16'(id); a_metadata_ctu_order=16'(id); a_metadata_ready=1;
    a_export_ctu_ready=0;
    repeat (3) begin
      tick();
      if (!a_export_ctu_valid || a_store_read_ctu_ready || a_owner_valid || a_export_ctu_id!=16'(id))
        $fatal(1,"acquire fence");
    end
    a_export_ctu_ready=1;
    do begin @(posedge clk); end while (!a_export_ctu_valid);
    if (!a_store_read_ctu_ready || !s_read_ctu_valid) $fatal(1,"atomic acquire missing");
    #1; a_export_ctu_ready=0; a_metadata_ready=0;
    if (!a_owner_valid || a_owner_ctu!=16'(id) || a_error || s_error) $fatal(1,"owner capture");
  endtask
  task setup_header(input integer id,input integer c_id,input integer lwidth,input integer lheight);
    a_cu_header=0; a_cu_transform=0;
    a_cu_header[85:77]=9'(id); a_cu_header[76:69]=8'(c_id);
    a_cu_header[68:62]=7'(32*c_id); a_cu_header[61:55]=7'(16*c_id);
    a_cu_header[54:49]=6'(1<<lwidth); a_cu_header[48:43]=6'(1<<lheight);
    a_cu_header[104:94]=11'(3*c_id); a_cu_header[120:105]=16'(100+16*id+3*c_id);
    a_cu_header[24:22]=3'b111;
    for (int k=0;k<3;k++) begin
      a_cu_transform[39*k+8+:7]=7'(34+k);
      a_cu_transform[39*k+2]=1;
    end
    a_cu_valid=1;
    a_group_slice_id=16'h5678; a_group_ctu_id=16'(id); a_group_cu_id=8'(c_id);
  endtask
  task issue_group(input integer component_id,input integer group_id,input integer xpos,input integer ypos,input integer is_pre);
    a_group_component=2'(component_id); a_group_index=6'(group_id);
    a_group_x=3'(xpos); a_group_y=3'(ypos); a_group_prescan=1'(is_pre);
    a_group_req_valid=1;
    do begin @(posedge clk); end while (!a_group_req_ready);
    #1; a_group_req_valid=0; a_cabac_group_pending=1;
  endtask
  task run_group;
    integer old_load;
    setup_header(ctu,cu,lw,lh);
    group_reads=0; mon_active=1;
    mon_height=1<<(lh-(comp!=0)-2);
    mon_gx=gx; mon_gy=gy;
    mon_cols=4+((!pre && gx+1<(1<<(lw-(comp!=0)-2)))?2:0);
    mon_halves=1+((!pre && gy+1<mon_height)?1:0);
    old_load=load_count;
    issue_group(comp,gi,gx,gy,pre);
    // Live request metadata may change after acceptance; captured request must win.
    a_cu_header=~a_cu_header; a_cu_transform=~a_cu_transform; a_cu_valid=0;
    a_group_slice_id=0; a_group_ctu_id=0; a_group_cu_id=0; a_group_component=3;
    a_group_index=0; a_group_x=7; a_group_y=7; a_group_prescan=~a_group_prescan;
    while (!a_group_rsp_valid) begin
      tick();
      if (a_error || a_reader_error || s_error || a_coeff_drained)
        $fatal(1,"reader/drain error ctu=%0d cu=%0d comp=%0d group=%0d pre=%0d reader=%0d store=%0d lifecycle=%0d",ctu,cu,comp,gi,pre,a_reader_error_code,s_error_code,a_error_code);
    end
    // Hold the 496-bit response for 1..4 cycles and compare on every edge.
    repeat (1+((ctu+cu+gi+pre)%4)) begin
      @(posedge clk);
      if (!a_group_rsp_valid || a_group_rsp_error || a_coeff_drained ||
          {a_group_rsp_slice_id,a_group_rsp_ctu_id,a_group_rsp_cu_id,a_group_rsp_component,a_group_rsp_index,a_group_rsp_prescan} !==
          {16'h5678,16'(ctu),8'(cu),2'(comp),6'(gi),1'(pre)} ||
          a_group_levels !== expected_levels || a_group_meta_valid !== 1'(!pre) ||
          a_group_sig_inc !== expected_sig || a_group_level_inc !== expected_level || a_group_sum_abs !== expected_sum)
        $fatal(1,"group mismatch ctu=%0d cu=%0d comp=%0d group=%0d pre=%0d levels exp=%h got=%h sig exp=%h got=%h level exp=%h got=%h sum exp=%h got=%h",ctu,cu,comp,gi,pre,expected_levels,a_group_levels,expected_sig,a_group_sig_inc,expected_level,a_group_level_inc,expected_sum,a_group_sum_abs);
      #1;
    end
    if (group_reads!=nread || load_count!=old_load+1) $fatal(1,"group word/descriptor count");
    a_group_rsp_ready=1;
    @(posedge clk);
    if (!a_group_rsp_valid) $fatal(1,"missing response at acceptance");
    #1; a_group_rsp_ready=0; a_cabac_group_pending=0; mon_active=0;
    tick();
    if (!a_reader_idle || a_group_rsp_valid || !a_coeff_drained || a_error || s_error)
      $fatal(1,"group completion");
  endtask
  task release_ctu(input integer id);
    a_release_id=16'(id); a_release_valid=1; a_cabac_group_pending=1;
    repeat (3) begin
      @(posedge clk);
      if (a_release_ready || a_store_read_retire_valid || s_ctu_retired) $fatal(1,"early bank release");
      #1;
    end
    a_cabac_group_pending=0;
    do begin @(posedge clk); end while (!a_release_ready);
    if (!s_ctu_retired || s_ctu_retired_id!=16'(id)) $fatal(1,"missing real retirement");
    #1; a_release_valid=0; a_cu_valid=0;
    tick();
    if (a_owner_valid || s_read_bank_valid || a_busy || a_error || s_error) $fatal(1,"release completion");
  endtask
  task prepare_fault_ctu(input integer id);
    open_ctu(id);
    for (int c=0;c<3;c++) write_tu(id,0,c,100+16*id+c,c,0,0,1-(c!=0),1-(c!=0),c==0?16:4,0);
    seal_ctu(id,3);
  endtask
  task flush_recovery;
    while (!a_encoder_flush_request) tick();
    a_abort=0; a_cabac_flush_pending=1;
    // Premature acknowledgement while a real bank is still occupied must not pass.
    a_encoder_flush_done=1;
    repeat (3) begin tick(); if(a_flush_done || !a_encoder_flush_request || a_store_read_ctu_ready || a_group_rsp_valid) $fatal(1,"premature flush ack"); end
    a_encoder_flush_done=0;
    s_global_flush=1; tick(); s_global_flush=0;
    a_group_req_valid=0; a_cabac_group_pending=0; a_metadata_ready=0; a_export_ctu_ready=0;
    inject_offset_error=0; a_cu_valid=0;
    tick();
    if (s_busy || s_read_bank_valid || s_tu_context_valid || s_coeff_rsp_valid || s_error) $fatal(1,"real store not flushed");
    a_encoder_flush_done=1; tick(); a_encoder_flush_done=0;
    if (!a_flush_done || a_encoder_flush_request || a_abort_request) $fatal(1,"flush ack missing");
    repeat (3) begin tick(); if(!a_flush_done || a_store_read_ctu_ready || a_group_req_ready || a_group_rsp_valid) $fatal(1,"CABAC flush fence"); end
    a_cabac_flush_pending=0; a_clear_error=1; tick(); a_clear_error=0;
    tick();
    if (a_busy || a_error || a_reader_error || a_flush_done || s_busy || !a_reader_idle) $fatal(1,"flush recovery failed");
  endtask
  initial begin
    a_cu_valid=0;
    a_cu_header=0;
    a_cu_transform=0;
    a_group_req_valid=0;
    a_group_slice_id=0;
    a_group_ctu_id=0;
    a_group_cu_id=0;
    a_group_component=0;
    a_group_index=0;
    a_group_x=0;
    a_group_y=0;
    a_group_prescan=0;
    a_group_rsp_ready=0;
    a_abort=0;
    a_child_error=0;
    a_clear_error=0;
    a_metadata_ready=0;
    a_metadata_ctu_id=0;
    a_metadata_ctu_order=0;
    a_export_ctu_ready=0;
    a_cabac_group_pending=0;
    a_release_valid=0;
    a_release_id=0;
    a_cabac_flush_pending=0;
    a_encoder_flush_done=0;
    s_global_flush=0;
    s_ctu_abort_valid=0;
    s_abort_req_id=0;
    s_ctu_open_valid=0;
    s_ctu_id=0;
    s_ctu_order=0;
    s_ctu_close_valid=0;
    s_ctu_close_id=0;
    s_ctu_expected_tu_count=0;
    s_desc_valid=0;
    s_desc_ctu_id=0;
    s_desc_cu_id=0;
    s_desc_tu_id=0;
    s_desc_tu_sequence=0;
    s_desc_component=0;
    s_desc_tu_x=0;
    s_desc_tu_y=0;
    s_desc_width_size=0;
    s_desc_height_size=0;
    s_desc_row_mode=0;
    s_desc_column_mode=0;
    s_desc_mts_idx=0;
    s_desc_mts_syntax_present=0;
    s_desc_qp_prime=0;
    s_desc_any_nonzero=0;
    s_desc_is_irap=0;
    s_desc_clipped_any=0;
    s_desc_dc_only=0;
    s_desc_zero_out_ok=0;
    s_data=0;
    s_data_valid=0;
    s_data_last=0;
    s_tu_start=0;
    s_tu_last=0;
    s_write_tu_id=0;
    s_tu_width_size=0;
    s_tu_height_size=0;
    s_row_transform_mode=0;
    s_column_transform_mode=0;
    s_qp_prime=0;
    s_is_irap=0;
    s_clipped_any=0;
    inject_offset_error=0; groups_seen=0; words_written=0; words_read=0; retired_count=0;
    load_count=0; release_stalls=0; fault_count=0; cancel_count=0; cycles=0; group_reads=0;
    mon_active=0; banks_seen=0;
    fd=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/coefficient_12b_vectors.txt","r");
    if(fd==0) fd=$fopen("vectors/coefficient_12b_vectors.txt","r");
    if(fd==0) $fatal(1,"coefficient vectors missing");
    rc=$fscanf(fd,"%d",case_count);
    if(rc!=1 || case_count!=9) $fatal(1,"fixture count");
    repeat(4) tick(); resetn=1; tick();
    $display("CABAC_RTL12B_REAL_STORE_START");
    for(int k=0;k<case_count;k++) begin
      rc=$fscanf(fd,"%d %d %d %d",ctu,lw,lh,ncu);
      if(rc!=4 || ncu!=2 || ctu!=k) $fatal(1,"CTU fixture header");
      open_ctu(ctu);
      for(int t=0;t<ncu*3;t++) begin
        rc=$fscanf(fd,"%d %d %d %d %d %d %d %d %d",cu,comp,tu,seq,px,py,ws,hs,nword);
        if(rc!=9 || seq!=t) $fatal(1,"TU fixture header");
        write_tu(ctu,cu,comp,tu,seq,px,py,ws,hs,nword,1);
      end
      seal_ctu(ctu,ncu*3); acquire_ctu(ctu);
      rc=$fscanf(fd,"%d",ng);
      if(rc!=1) $fatal(1,"group count read");
      for(int g=0;g<ng;g++) begin
        rc=$fscanf(fd,"%d %d %d %d %d %d %h %h %h %h %d",cu,comp,gi,gx,gy,pre,expected_levels,expected_sig,expected_level,expected_sum,nread);
        if(rc!=11) $fatal(1,"group row read");
        run_group();
      end
      release_ctu(ctu);
      $display("CABAC_RTL12B_CTU_PASS ctu=%0d size=%0dx%0d groups=%0d",ctu,1<<lw,1<<lh,ng);
    end
    $fclose(fd);
    if(groups_seen!=1176 || words_written!=2352 || words_read!=7836 || load_count!=1176 || retired_count!=9 || banks_seen!=2'b11 || release_stalls<27)
      $fatal(1,"summary mismatch groups=%0d writes=%0d reads=%0d loads=%0d releases=%0d banks=%b stalls=%0d",groups_seen,words_written,words_read,load_count,retired_count,banks_seen,release_stalls);
    $display("CABAC_RTL12B_STORE_PASS ctus=9 cus=18 components=54 groups=%0d words_written=%0d words_read=%0d loads=%0d release_stalls=%0d cycles=%0d",groups_seen,words_written,words_read,load_count,release_stalls,cycles);
    // 1: Wrong group coordinates, rejected before TU load.
    prepare_fault_ctu(9); acquire_ctu(9); setup_header(9,0,3,3);
    issue_group(0,0,1,0,1);
    if(!a_reader_error || a_reader_error_code!=2) $fatal(1,"expected invalid group fault");
    fault_count=fault_count+1; flush_recovery();
    // 2: Descriptor metadata mismatch against actual stored transform word.
    prepare_fault_ctu(10); acquire_ctu(10); setup_header(10,0,3,3);
    a_cu_transform[14:8]=7'd35;
    issue_group(0,0,0,0,1);
    while(!a_reader_error) tick();
    if(a_reader_error_code!=4) $fatal(1,"expected descriptor fault");
    fault_count=fault_count+1; flush_recovery();
    // 3: Corrupt real word response tag at the adapter boundary.
    prepare_fault_ctu(11); acquire_ctu(11); setup_header(11,0,3,3);
    inject_offset_error=1; issue_group(0,0,0,0,1);
    while(!a_reader_error) tick();
    if(a_reader_error_code!=5) $fatal(1,"expected response tag fault");
    fault_count=fault_count+1; flush_recovery();
    // 4: Sealed metadata CTU does not match the offered Store CTU.
    prepare_fault_ctu(12); a_metadata_ready=1; a_metadata_ctu_id=13; a_metadata_ctu_order=12; a_export_ctu_ready=1;
    tick(); if(!a_error || a_error_code!=3 || a_owner_valid) $fatal(1,"expected bank tag fault");
    fault_count=fault_count+1; flush_recovery();
    // Abort after an actual coefficient word request has been accepted.
    prepare_fault_ctu(13); acquire_ctu(13); setup_header(13,0,3,3); issue_group(0,0,0,0,0);
    do begin @(posedge clk); end while (!(a_coeff_req_valid && s_coeff_req_ready));
    #1; a_abort=1; tick(); cancel_count=cancel_count+1; flush_recovery();
    // Restart with a real new CTU, successful read, then release.
    prepare_fault_ctu(0); acquire_ctu(0); setup_header(0,0,3,3);
    // A newly offered group must also block release before the pending bit sets.
    a_release_id=0; a_release_valid=1;
    a_group_component=0; a_group_index=0; a_group_x=0; a_group_y=0; a_group_prescan=1;
    a_group_req_valid=1;
    do begin @(posedge clk); end while(!a_group_req_ready);
    if(a_release_ready || s_ctu_retired) $fatal(1,"release collided with group acceptance");
    #1; a_group_req_valid=0; a_cabac_group_pending=1;
    while(!a_group_rsp_valid) begin
      tick(); if(a_error || a_reader_error || s_error || a_release_ready) $fatal(1,"restart error");
    end
    if(a_group_rsp_error || a_group_levels[15:0]!=16'd4 || a_group_rsp_ctu_id!=0 || a_release_ready) $fatal(1,"restart payload");
    a_group_rsp_ready=1; tick(); a_group_rsp_ready=0; a_cabac_group_pending=0;
    do begin @(posedge clk); end while(!a_release_ready);
    if(!s_ctu_retired || s_ctu_retired_id!=0) $fatal(1,"restart retirement");
    #1; a_release_valid=0; a_cu_valid=0; tick();
    if(a_busy || a_error || s_busy) $fatal(1,"restart retirement completion");
    $display("CABAC_RTL12B_RECOVERY_PASS faults=%0d cancels=%0d restart=1",fault_count,cancel_count);
    $display("CABAC_RTL12B_ADAPTER_PASS");
    $finish;
  end
  initial begin
    #100000000;
    $fatal(1,"RTL12B timeout cycles=%0d ctu=%0d group=%0d store_error=%0d reader_error=%0d lifecycle=%0d",cycles,ctu,gi,s_error_code,a_reader_error_code,a_error_code);
  end
endmodule: TB_CABAC_COEFFICIENT_ADAPTER_12B
