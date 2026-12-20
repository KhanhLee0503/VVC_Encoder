`timescale 1ns/1ps
module TB_FPGA04C_HOST_CONTROL;
  logic I_CLK;
  logic I_RESETN;
  logic I_MEMORY_READY;
  logic [15:0] S_AXI_CTRL_AWADDR;
  logic [2:0] S_AXI_CTRL_AWPROT;
  logic S_AXI_CTRL_AWVALID;
  logic S_AXI_CTRL_AWREADY;
  logic [31:0] S_AXI_CTRL_WDATA;
  logic [3:0] S_AXI_CTRL_WSTRB;
  logic S_AXI_CTRL_WVALID;
  logic S_AXI_CTRL_WREADY;
  logic [1:0] S_AXI_CTRL_BRESP;
  logic S_AXI_CTRL_BVALID;
  logic S_AXI_CTRL_BREADY;
  logic [15:0] S_AXI_CTRL_ARADDR;
  logic [2:0] S_AXI_CTRL_ARPROT;
  logic S_AXI_CTRL_ARVALID;
  logic S_AXI_CTRL_ARREADY;
  logic [31:0] S_AXI_CTRL_RDATA;
  logic [1:0] S_AXI_CTRL_RRESP;
  logic S_AXI_CTRL_RVALID;
  logic S_AXI_CTRL_RREADY;
  logic w_wr_valid;
  logic [15:0] w_wr_addr;
  logic [31:0] w_wr_data;
  logic [3:0] w_wr_strb;
  logic w_wr_error;
  logic [15:0] w_rd_addr;
  logic [31:0] w_rd_data;
  logic w_rd_error;
  logic w_cfg_writable;
  logic w_release_cfg_writable;
  logic w_start_allowed;
  logic w_release_allowed;
  logic w_abort_allowed;
  logic [15:0] w_config_id;
  logic w_config_is_i;
  logic w_config_release_slot;
  logic w_cmd_start;
  logic w_cmd_release;
  logic w_cmd_abort;
  logic [15:0] w_status;
  logic [15:0] w_error_code;
  logic [63:0] w_desc_base;
  logic [31:0] w_desc_bytes;
  logic [31:0] w_desc_nals;
  logic [15:0] w_desc_id;
  logic w_desc_slot;
  logic [1:0] w_core_owned_slots;
  logic [31:0] w_reference_base;
  logic [31:0] w_picture_cycles;
  logic [8:0] w_completed_ctus;
  logic [9:0] w_subsystem_errors;
  logic w_core_abort;
  logic w_core_start_valid;
  logic w_core_start_ready;
  logic [15:0] w_core_picture_id;
  logic w_core_picture_is_i;
  logic w_core_desc_valid;
  logic w_core_desc_ready;
  logic [63:0] w_core_desc_base;
  logic [31:0] w_core_desc_bytes;
  logic [31:0] w_core_desc_nals;
  logic [15:0] w_core_desc_id;
  logic w_core_desc_slot;
  logic w_core_release_valid;
  logic w_core_release_slot;
  logic w_core_release_ready;
  logic w_core_error;
  logic [3:0] w_core_error_code;
  logic w_core_busy;
  logic [3:0] w_core_state;
  logic w_core_ref_valid;
  logic [31:0] w_core_reference_base;
  logic [31:0] w_core_picture_cycles;
  logic [8:0] w_core_completed_ctus;
  logic w_core_buffer_full;
  logic w_core_output_quiescent;
  logic [9:0] w_core_subsystem_errors;

  VVC_AXI_LITE_SLAVE u_vvc_axi_lite_slave (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_AWADDR                    (S_AXI_CTRL_AWADDR),
    .I_AWPROT                    (S_AXI_CTRL_AWPROT),
    .I_AWVALID                   (S_AXI_CTRL_AWVALID),
    .O_AWREADY                   (S_AXI_CTRL_AWREADY),
    .I_WDATA                     (S_AXI_CTRL_WDATA),
    .I_WSTRB                     (S_AXI_CTRL_WSTRB),
    .I_WVALID                    (S_AXI_CTRL_WVALID),
    .O_WREADY                    (S_AXI_CTRL_WREADY),
    .O_BRESP                     (S_AXI_CTRL_BRESP),
    .O_BVALID                    (S_AXI_CTRL_BVALID),
    .I_BREADY                    (S_AXI_CTRL_BREADY),
    .I_ARADDR                    (S_AXI_CTRL_ARADDR),
    .I_ARPROT                    (S_AXI_CTRL_ARPROT),
    .I_ARVALID                   (S_AXI_CTRL_ARVALID),
    .O_ARREADY                   (S_AXI_CTRL_ARREADY),
    .O_RDATA                     (S_AXI_CTRL_RDATA),
    .O_RRESP                     (S_AXI_CTRL_RRESP),
    .O_RVALID                    (S_AXI_CTRL_RVALID),
    .I_RREADY                    (S_AXI_CTRL_RREADY),
    .O_WR_VALID                  (w_wr_valid),
    .O_WR_ADDR                   (w_wr_addr),
    .O_WR_DATA                   (w_wr_data),
    .O_WR_STRB                   (w_wr_strb),
    .I_WR_ERROR                  (w_wr_error),
    .O_RD_ADDR                   (w_rd_addr),
    .I_RD_DATA                   (w_rd_data),
    .I_RD_ERROR                  (w_rd_error)
  );

  VVC_CONTROL_REG_BANK u_vvc_control_reg_bank (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_WR_VALID                  (w_wr_valid),
    .I_WR_ADDR                   (w_wr_addr),
    .I_WR_DATA                   (w_wr_data),
    .I_WR_STRB                   (w_wr_strb),
    .O_WR_ERROR                  (w_wr_error),
    .I_RD_ADDR                   (w_rd_addr),
    .O_RD_DATA                   (w_rd_data),
    .O_RD_ERROR                  (w_rd_error),
    .I_CFG_WRITABLE              (w_cfg_writable),
    .I_RELEASE_CFG_WRITABLE      (w_release_cfg_writable),
    .I_START_ALLOWED             (w_start_allowed),
    .I_RELEASE_ALLOWED           (w_release_allowed),
    .I_ABORT_ALLOWED             (w_abort_allowed),
    .O_CONFIG_ID                 (w_config_id),
    .O_CONFIG_IS_I               (w_config_is_i),
    .O_CONFIG_RELEASE_SLOT       (w_config_release_slot),
    .O_CMD_START                 (w_cmd_start),
    .O_CMD_RELEASE               (w_cmd_release),
    .O_CMD_ABORT                 (w_cmd_abort),
    .I_STATUS                    (w_status),
    .I_ERROR_CODE                (w_error_code),
    .I_DESC_BASE                 (w_desc_base),
    .I_DESC_BYTES                (w_desc_bytes),
    .I_DESC_NALS                 (w_desc_nals),
    .I_DESC_ID                   (w_desc_id),
    .I_DESC_SLOT                 (w_desc_slot),
    .I_OWNED_SLOTS               (w_core_owned_slots),
    .I_REFERENCE_BASE            (w_reference_base),
    .I_PICTURE_CYCLES            (w_picture_cycles),
    .I_COMPLETED_CTUS            (w_completed_ctus),
    .I_SUBSYSTEM_ERRORS          (w_subsystem_errors)
  );

  VVC_HOST_CMD_ADAPTER u_vvc_host_cmd_adapter (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_MEMORY_READY              (I_MEMORY_READY),
    .I_CONFIG_ID                 (w_config_id),
    .I_CONFIG_IS_I               (w_config_is_i),
    .I_CONFIG_RELEASE_SLOT       (w_config_release_slot),
    .I_CMD_START                 (w_cmd_start),
    .I_CMD_RELEASE               (w_cmd_release),
    .I_CMD_ABORT                 (w_cmd_abort),
    .O_CFG_WRITABLE              (w_cfg_writable),
    .O_RELEASE_CFG_WRITABLE      (w_release_cfg_writable),
    .O_START_ALLOWED             (w_start_allowed),
    .O_RELEASE_ALLOWED           (w_release_allowed),
    .O_ABORT_ALLOWED             (w_abort_allowed),
    .O_STATUS                    (w_status),
    .O_ERROR_CODE                (w_error_code),
    .O_DESC_BASE                 (w_desc_base),
    .O_DESC_BYTES                (w_desc_bytes),
    .O_DESC_NALS                 (w_desc_nals),
    .O_DESC_ID                   (w_desc_id),
    .O_DESC_SLOT                 (w_desc_slot),
    .O_REFERENCE_BASE            (w_reference_base),
    .O_PICTURE_CYCLES            (w_picture_cycles),
    .O_COMPLETED_CTUS            (w_completed_ctus),
    .O_SUBSYSTEM_ERRORS          (w_subsystem_errors),
    .O_CORE_ABORT                (w_core_abort),
    .O_CORE_START_VALID          (w_core_start_valid),
    .I_CORE_START_READY          (w_core_start_ready),
    .O_CORE_PICTURE_ID           (w_core_picture_id),
    .O_CORE_PICTURE_IS_I         (w_core_picture_is_i),
    .I_CORE_DESC_VALID           (w_core_desc_valid),
    .O_CORE_DESC_READY           (w_core_desc_ready),
    .I_CORE_DESC_BASE            (w_core_desc_base),
    .I_CORE_DESC_BYTES           (w_core_desc_bytes),
    .I_CORE_DESC_NALS            (w_core_desc_nals),
    .I_CORE_DESC_ID              (w_core_desc_id),
    .I_CORE_DESC_SLOT            (w_core_desc_slot),
    .O_CORE_RELEASE_VALID        (w_core_release_valid),
    .O_CORE_RELEASE_SLOT         (w_core_release_slot),
    .I_CORE_RELEASE_READY        (w_core_release_ready),
    .I_CORE_OWNED_SLOTS          (w_core_owned_slots),
    .I_CORE_ERROR                (w_core_error),
    .I_CORE_ERROR_CODE           (w_core_error_code),
    .I_CORE_BUSY                 (w_core_busy),
    .I_CORE_STATE                (w_core_state),
    .I_CORE_REF_VALID            (w_core_ref_valid),
    .I_CORE_REFERENCE_BASE       (w_core_reference_base),
    .I_CORE_PICTURE_CYCLES       (w_core_picture_cycles),
    .I_CORE_COMPLETED_CTUS       (w_core_completed_ctus),
    .I_CORE_BUFFER_FULL          (w_core_buffer_full),
    .I_CORE_OUTPUT_QUIESCENT     (w_core_output_quiescent),
    .I_CORE_SUBSYSTEM_ERRORS     (w_core_subsystem_errors)
  );

