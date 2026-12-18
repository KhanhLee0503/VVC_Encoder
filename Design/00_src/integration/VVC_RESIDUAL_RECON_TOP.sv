//-----------------------------------------------------------
// Description: This module processes one active CU and one component TU at a time and exposes durable coefficient and reconstruction interfaces.
//-----------------------------------------------------------
`timescale 1ns/1ps

module VVC_RESIDUAL_RECON_TOP (
  input                   I_CLK,
  input                   I_RESETN,
  input                   I_ABORT,
  input                   I_CU_VALID,
  input        [8:0]      I_CU_CTU_ID,
  input        [7:0]      I_CU_CU_ID,
  input        [15:0]     I_CU_TU_BASE,
  input        [1:0]      I_CU_BUFFER_ID,
  input        [6:0]      I_CU_X,
  input        [6:0]      I_CU_Y,
  input        [5:0]      I_CU_WIDTH,
  input        [5:0]      I_CU_HEIGHT,
  input        [7:0]      I_CU_VALID_WIDTH,
  input        [7:0]      I_CU_VALID_HEIGHT,
  input        [6:0]      I_QP_Y,
  input        [6:0]      I_QP_CB,
  input        [6:0]      I_QP_CR,
  input                   I_IS_IRAP,
  input                   I_FINAL_IS_INTER,
  input        [2:0]      I_MTS_CANDIDATE_IDX,
  input                   I_MTS_PRECHECK_OK,
  input                   I_RELEASE_CU,
  input                   I_CU_REF_COMMIT_REQ,
  output logic            O_CU_READY,
  output logic            O_PREFETCH_DONE,
  output logic            O_CU_REF_COMMIT_DONE,
  output logic            O_COEFF_SAFE,
  output logic            O_FINAL_READS_DRAINED,
  output logic            O_ERROR,
  output logic            O_RESET_REQUIRED,
  output logic            O_ORIG_RD_VALID,
  output logic [2-1:0]    O_ORIG_RD_BUFFER_ID,
  output logic [1:0]      O_ORIG_RD_PLANE,
  output logic [16-1:0]   O_ORIG_RD_ADDR,
  input                   I_ORIG_RD_DATA_VALID,
  input        [127:0]    I_ORIG_RD_DATA,
  input                   I_PRED_VALID,
  output logic            O_PRED_READY,
  input        [39:0]     I_PRED_DATA,
  input        [3:0]      I_PRED_LANE_VALID,
  input        [4:0]      I_PRED_X_BASE,
  input        [4:0]      I_PRED_Y,
  input                   I_PRED_ROW_LAST,
  input                   I_PRED_TU_START,
  input                   I_PRED_TU_LAST,
  input        [1:0]      I_PRED_COMPONENT_ID,
  input        [16-1:0]   I_PRED_TU_ID,
  input        [9-1:0]    I_PRED_CTU_ID,
  input        [8-1:0]    I_PRED_CU_ID,
  output logic            O_DECISION_VALID,
  input                   I_DECISION_READY,
  output logic            O_SELECTED_BRANCH,
  output logic [2:0]      O_SELECTED_MTS_IDX,
  output logic            O_MTS_SYNTAX_PRESENT,
  output logic [16-1:0]   O_SELECTED_TU_ID,
  output logic [1:0]      O_SELECTED_COMPONENT,
  output logic [1:0]      O_SELECTED_WIDTH_SIZE,
  output logic [1:0]      O_SELECTED_HEIGHT_SIZE,
  output logic [6:0]      O_SELECTED_QP_PRIME,
  output logic [1:0]      O_SELECTED_ROW_MODE,
  output logic [1:0]      O_SELECTED_COLUMN_MODE,
  output logic            O_SELECTED_DC_ONLY,
  output logic            O_SELECTED_ZERO_OUT_OK,
  output logic            O_SELECTED_ANY_NONZERO,
  output logic [4*16-1:0] O_STORE_DATA,
  output logic            O_STORE_DATA_VALID,
  input                   I_STORE_DATA_READY,
  output logic            O_STORE_DATA_LAST,
  output logic            O_STORE_TU_START,
  output logic            O_STORE_TU_LAST,
  output logic [16-1:0]   O_STORE_TU_ID,
  output logic [1:0]      O_STORE_TU_WIDTH_SIZE,
  output logic [1:0]      O_STORE_TU_HEIGHT_SIZE,
  output logic [1:0]      O_STORE_ROW_TRANSFORM_MODE,
  output logic [1:0]      O_STORE_COLUMN_TRANSFORM_MODE,
  output logic [6:0]      O_STORE_QP_PRIME,
  output logic            O_STORE_IS_IRAP,
  output logic            O_STORE_CLIPPED_ANY,
  input                   I_PICTURE_START,
  input                   I_CTU_START_VALID,
  input        [8:0]      I_CTU_ID,
  input        [7:0]      I_FRAME_ID,
  output logic            O_CTU_START_READY,
  input        [12:0]     I_CTU_X_ORIGIN,
  input        [12:0]     I_CTU_Y_ORIGIN,
  input        [12:0]     I_PICTURE_WIDTH,
  input        [12:0]     I_PICTURE_HEIGHT,
  input        [7:0]      I_CTU_VALID_WIDTH,
  input        [7:0]      I_CTU_VALID_HEIGHT,
  output logic            O_CTU_INIT_DONE,
  input                   I_CTU_FINISH_VALID,
  output logic            O_CTU_FINISH_READY,
  input        [1:0]      I_REF_MAP_QUERY_COMPONENT_ID,
  input                   I_REF_TOP_MAP_QUERY_VALID,
  input        [4:0]      I_REF_TOP_MAP_X_UNIT,
  input        [4:0]      I_REF_TOP_MAP_Y_UNIT,
  output logic            O_REF_TOP_MAP_AVAILABLE,
  input                   I_REF_LEFT_MAP_QUERY_VALID,
  input        [4:0]      I_REF_LEFT_MAP_X_UNIT,
  input        [4:0]      I_REF_LEFT_MAP_Y_UNIT,
  output logic            O_REF_LEFT_MAP_AVAILABLE,
  input                   I_REF_TL_MAP_QUERY_VALID,
  input        [4:0]      I_REF_TL_MAP_X_UNIT,
  input        [4:0]      I_REF_TL_MAP_Y_UNIT,
  output logic            O_REF_TL_MAP_AVAILABLE,
  output logic            O_REF_ABOVE_ROW_VALID,
  output logic            O_REF_LEFT_BOUNDARY_VALID,
  output logic            O_REF_ABOVE_LEFT_VALID,
  input                   I_REF_H_EDGE_RD_EN,
  input        [1:0]      I_REF_H_EDGE_RD_COMPONENT_ID,
  input        [9:0]      I_REF_H_EDGE_RD_ADDR,
  output logic            O_REF_H_EDGE_RD_VALID,
  output logic [63:0]     O_REF_H_EDGE_RD_DATA,
  input                   I_REF_V_EDGE_RD_EN,
  input        [1:0]      I_REF_V_EDGE_RD_COMPONENT_ID,
  input        [9:0]      I_REF_V_EDGE_RD_ADDR,
  output logic            O_REF_V_EDGE_RD_VALID,
  output logic [63:0]     O_REF_V_EDGE_RD_DATA,
  input                   I_REF_ABOVE_RD_EN,
  input        [1:0]      I_REF_ABOVE_RD_COMPONENT_ID,
  input        [9:0]      I_REF_ABOVE_RD_ADDR,
  output logic            O_REF_ABOVE_RD_VALID,
  output logic [63:0]     O_REF_ABOVE_RD_DATA,
  input                   I_REF_LEFT_BOUND_RD_EN,
  input        [1:0]      I_REF_LEFT_BOUND_RD_COMPONENT_ID,
  input        [4:0]      I_REF_LEFT_BOUND_RD_ADDR,
  output logic            O_REF_LEFT_BOUND_RD_VALID,
  output logic [63:0]     O_REF_LEFT_BOUND_RD_DATA,
  input        [1:0]      I_REF_CORNER_QUERY_COMPONENT_ID,
  output logic            O_REF_CORNER_QUERY_VALID,
  output logic [15:0]     O_REF_CORNER_QUERY_SAMPLE,
  output logic            O_PREFETCH_DESC_VALID,
  input                   I_PREFETCH_DESC_READY,
  output logic            O_PREFETCH_BANK_ID,
  output logic [8:0]      O_PREFETCH_CTU_ID,
  output logic [7:0]      O_PREFETCH_FRAME_ID,
  output logic [12:0]     O_PREFETCH_CTU_X_ORIGIN,
  output logic [12:0]     O_PREFETCH_CTU_Y_ORIGIN,
  output logic [7:0]      O_PREFETCH_VALID_WIDTH,
  output logic [7:0]      O_PREFETCH_VALID_HEIGHT,
  input                   I_PREFETCH_RAM_RD_EN,
  input        [1:0]      I_PREFETCH_RAM_RD_COMPONENT_ID,
  input        [11:0]     I_PREFETCH_RAM_RD_ADDR,
  output logic            O_PREFETCH_RAM_RD_VALID,
  output logic [63:0]     O_PREFETCH_RAM_RD_DATA,
  output logic            O_PREFETCH_RAM_RD_BANK_ID,
  input                   I_PREFETCH_RELEASE_VALID,
  output logic            O_PREFETCH_RELEASE_READY,
  input                   I_PREFETCH_RELEASE_BANK_ID,
  input        [8:0]      I_PREFETCH_RELEASE_CTU_ID,
  input        [7:0]      I_PREFETCH_RELEASE_FRAME_ID,
  output logic            O_RECON_WRITE_BANK_ID,
  output logic [1:0]      O_RECON_BANK0_STATE,
  output logic [1:0]      O_RECON_BANK1_STATE,
  output logic            O_PRED_RD_REQ,
  output logic [1:0]      O_PRED_RD_COMPONENT_ID,
  output logic [4:0]      O_PRED_RD_X_BASE,
  output logic [4:0]      O_PRED_RD_Y,
  input                   I_PRED_RD_DATA_VALID,
  input        [63:0]     I_PRED_RD_DATA,
  input        [3:0]      I_PRED_RD_LANE_VALID
);

  logic            r_active;
  logic            r_fault;
  logic [8:0]      r_ctu;
  logic [7:0]      r_cu;
  logic [15:0]     r_base;
  logic [6:0]      r_x;
  logic [6:0]      r_y;
  logic [5:0]      r_width;
  logic [5:0]      r_height;
  logic [6:0]      r_qp_y;
  logic [6:0]      r_qp_cb;
  logic [6:0]      r_qp_cr;
  logic            r_irap;
  logic            r_inter;
  logic [2:0]      r_mts_idx;
  logic            r_mts_ok;
  logic [1:0]      r_component;
  logic            r_pred_complete;
  logic            r_tq_done;
  logic            r_recon_done;
  logic            r_decision_seen;
  logic            r_meta_pending;
  logic            r_coeff_done;
  logic            r_complete;
  logic [8:0]      r_res_count;
  logic [8:0]      r_store_count;
  logic [2:0]      r_sel_mts;
  logic            r_sel_branch;
  logic            r_sel_present;
  logic [1:0]      r_sel_row;
  logic [1:0]      r_sel_col;
  logic            r_sel_dc;
  logic            r_sel_zero;
  logic            r_sel_nz;
  logic [1:0]      w_size_w;
  logic [1:0]      w_size_h;
  logic [8:0]      w_expected_beats;
  logic [6:0]      w_qp;
  logic [15:0]     w_tu;
  logic            w_cu_fire;
  logic            w_geometry_ok;
  logic            w_res_ready;
  logic            w_recon_cu_ready;
  logic            w_res_cu_ready;
  logic            w_res_pred_ready;
  logic            w_res_prefetch;
  logic            w_res_cu_done;
  logic            w_tq_input_ready;
  logic            w_tq_dec_ready;
  logic            w_desc_ready;
  logic            w_recon_done;
  logic            w_recon_commit;
  logic            w_recon_busy;
  logic            w_recon_error;
  logic            w_iq_ready;
  logic            w_it_ready;
  logic            w_recon_res_ready;
  logic            w_res_ok;
  logic            w_store_ok;
  logic            w_dec_ok;
  logic            w_pred_ok;
  logic            w_release;
  logic            w_res_fire;
  logic            w_pred_fire;
  logic            w_dec_fire;
  logic            w_store_fire;
  logic            w_tq_data_ready;
  logic            w_tq_decision_valid;
  logic            w_tq_selected_branch;
  logic [2:0]      w_tq_selected_mts_idx;
  logic            w_tq_mts_syntax_present;
  logic [16-1:0]   w_tq_selected_tu_id;
  logic [1:0]      w_tq_selected_component;
  logic [1:0]      w_tq_selected_width_size;
  logic [1:0]      w_tq_selected_height_size;
  logic [6:0]      w_tq_selected_qp_prime;
  logic [1:0]      w_tq_selected_row_mode;
  logic [1:0]      w_tq_selected_column_mode;
  logic            w_tq_selected_dc_only;
  logic            w_tq_selected_zero_out_ok;
  logic            w_tq_selected_any_nonzero;
  logic [4*16-1:0] w_tq_inv_data;
  logic            w_tq_inv_data_valid;
  logic            w_tq_inv_data_last;
  logic            w_tq_inv_tu_start;
  logic            w_tq_inv_tu_last;
  logic [16-1:0]   w_tq_inv_tu_id;
  logic [1:0]      w_tq_inv_tu_width_size;
  logic [1:0]      w_tq_inv_tu_height_size;
  logic [1:0]      w_tq_inv_row_transform_mode;
  logic [1:0]      w_tq_inv_column_transform_mode;
  logic [6:0]      w_tq_inv_qp_prime;
  logic            w_tq_inv_is_irap;
  logic            w_tq_inv_clipped_any;
  logic [4*16-1:0] w_tq_store_data;
  logic            w_tq_store_data_valid;
  logic            w_tq_store_data_last;
  logic            w_tq_store_tu_start;
  logic            w_tq_store_tu_last;
  logic [16-1:0]   w_tq_store_tu_id;
  logic [1:0]      w_tq_store_tu_width_size;
  logic [1:0]      w_tq_store_tu_height_size;
  logic [1:0]      w_tq_store_row_transform_mode;
  logic [1:0]      w_tq_store_column_transform_mode;
  logic [6:0]      w_tq_store_qp_prime;
  logic            w_tq_store_is_irap;
  logic            w_tq_store_clipped_any;
  logic            w_tq_tu_done;
  logic            w_tq_busy;
  logic            w_tq_error;
  logic            w_tq_fork_tu_complete;
  logic            w_tq_fork_empty;
  logic [1:0]      w_tq_transform_overflow;
  logic            w_res_valid;
  logic [63:0]     w_res_data;
  logic [3:0]      w_res_lane_valid;
  logic            w_res_row_last;
  logic            w_res_tu_start;
  logic            w_res_tu_last;
  logic [1:0]      w_res_component_id;
  logic [16-1:0]   w_res_tu_id;
  logic [9-1:0]    w_res_ctu_id;
  logic [8-1:0]    w_res_cu_id;
  logic [4*16-1:0] w_iq_data;
  logic            w_iq_data_valid;
  logic            w_iq_data_last;
  logic            w_iq_tu_start;
  logic            w_iq_tu_last;
  logic [1:0]      w_iq_tu_width_size;
  logic [1:0]      w_iq_tu_height_size;
  logic [1:0]      w_iq_row_transform_mode;
  logic [1:0]      w_iq_column_transform_mode;
  logic [16-1:0]   w_iq_tu_id;
  logic [6:0]      w_iq_qp_prime;
  logic            w_iq_is_irap;
  logic [3:0]      w_iq_clipped;
  logic [4*16-1:0] w_it_data;
  logic            w_it_data_valid;
  logic            w_it_tu_start;
  logic            w_it_tu_last;
  logic            w_it_vector_last;
  logic [16-1:0]   w_it_tu_id;
  logic [1:0]      w_it_tu_width;
  logic [1:0]      w_it_tu_height;
  logic [1:0]      w_it_component;
  logic [1:0]      w_it_transform_hor;
  logic [1:0]      w_it_transform_ver;
  logic            w_it_protocol_error;
  logic            w_it_busy;
  logic            u_residual_o_busy;
  logic            u_residual_o_error;
  logic [15:0]     u_recon_o_done_tu_id;
  RESIDUAL_GENERATOR u_residual (
    .I_CLK                (I_CLK),
    .I_RESETN             (I_RESETN),
    .I_CLEAR_ERROR        (1'b0),
    .I_CU_VALID           (w_cu_fire),
    .O_CU_READY           (w_res_cu_ready),
    .I_CU_CTU_ID          (I_CU_CTU_ID),
    .I_CU_CU_ID           (I_CU_CU_ID),
    .I_CU_BUFFER_ID       (I_CU_BUFFER_ID),
    .I_CU_X               (I_CU_X),
    .I_CU_Y               (I_CU_Y),
    .I_CU_WIDTH           (I_CU_WIDTH),
    .I_CU_HEIGHT          (I_CU_HEIGHT),
    .I_CU_VALID_WIDTH     (I_CU_VALID_WIDTH),
    .I_CU_VALID_HEIGHT    (I_CU_VALID_HEIGHT),
    .I_RELEASE_CU         (w_release),
    .O_PREFETCH_DONE      (w_res_prefetch),
    .O_CU_DONE            (w_res_cu_done),
    .O_BUSY               (u_residual_o_busy),
    .O_ERROR              (u_residual_o_error),
    .O_ORIG_RD_VALID      (O_ORIG_RD_VALID),
    .O_ORIG_RD_BUFFER_ID  (O_ORIG_RD_BUFFER_ID),
    .O_ORIG_RD_PLANE      (O_ORIG_RD_PLANE),
    .O_ORIG_RD_ADDR       (O_ORIG_RD_ADDR),
    .I_ORIG_RD_DATA_VALID (I_ORIG_RD_DATA_VALID),
    .I_ORIG_RD_DATA       (I_ORIG_RD_DATA),
    .I_PRED_VALID         (I_PRED_VALID && r_active && !r_pred_complete && w_pred_ok && !O_ERROR),
    .O_PRED_READY         (w_res_pred_ready),
    .I_PRED_DATA          (I_PRED_DATA),
    .I_PRED_LANE_VALID    (I_PRED_LANE_VALID),
    .I_PRED_X_BASE        (I_PRED_X_BASE),
    .I_PRED_Y             (I_PRED_Y),
    .I_PRED_ROW_LAST      (I_PRED_ROW_LAST),
    .I_PRED_TU_START      (I_PRED_TU_START),
    .I_PRED_TU_LAST       (I_PRED_TU_LAST),
    .I_PRED_COMPONENT_ID  (I_PRED_COMPONENT_ID),
    .I_PRED_TU_ID         (I_PRED_TU_ID),
    .I_PRED_CTU_ID        (I_PRED_CTU_ID),
    .I_PRED_CU_ID         (I_PRED_CU_ID),
    .O_RES_VALID          (w_res_valid),
    .I_RES_READY          (w_res_ready),
    .O_RES_DATA           (w_res_data),
    .O_RES_LANE_VALID     (w_res_lane_valid),
    .O_RES_ROW_LAST       (w_res_row_last),
    .O_RES_TU_START       (w_res_tu_start),
    .O_RES_TU_LAST        (w_res_tu_last),
    .O_RES_COMPONENT_ID   (w_res_component_id),
    .O_RES_TU_ID          (w_res_tu_id),
    .O_RES_CTU_ID         (w_res_ctu_id),
    .O_RES_CU_ID          (w_res_cu_id)
  );
  TQ_DUAL_TRANSFORM_TOP u_forward (
    .I_CLK                         (I_CLK),
    .I_RESETN                      (I_RESETN),
    .I_ABORT                       (I_ABORT),
    .I_DATA                        (w_res_data),
    .I_DATA_VALID                  (w_res_valid && w_res_ok && !O_ERROR),
    .O_DATA_READY                  (w_tq_input_ready),
    .I_TU_START                    (w_res_tu_start),
    .I_TU_ID                       (w_res_tu_id),
    .I_COMPONENT                   (r_component),
    .I_TU_WIDTH_SIZE               (w_size_w),
    .I_TU_HEIGHT_SIZE              (w_size_h),
    .I_QP_PRIME                    (w_qp),
    .I_IS_IRAP                     (r_irap),
    .I_MTS_CANDIDATE_IDX           (r_component == 0 ? r_mts_idx : 3'd0),
    .I_MTS_PRECHECK_OK             (r_component == 0 && r_mts_ok),
    .O_DECISION_VALID              (w_tq_decision_valid),
    .I_DECISION_READY              (w_tq_dec_ready),
    .O_SELECTED_BRANCH             (w_tq_selected_branch),
    .O_SELECTED_MTS_IDX            (w_tq_selected_mts_idx),
    .O_MTS_SYNTAX_PRESENT          (w_tq_mts_syntax_present),
    .O_SELECTED_TU_ID              (w_tq_selected_tu_id),
    .O_SELECTED_COMPONENT          (w_tq_selected_component),
    .O_SELECTED_WIDTH_SIZE         (w_tq_selected_width_size),
    .O_SELECTED_HEIGHT_SIZE        (w_tq_selected_height_size),
    .O_SELECTED_QP_PRIME           (w_tq_selected_qp_prime),
    .O_SELECTED_ROW_MODE           (w_tq_selected_row_mode),
    .O_SELECTED_COLUMN_MODE        (w_tq_selected_column_mode),
    .O_SELECTED_DC_ONLY            (w_tq_selected_dc_only),
    .O_SELECTED_ZERO_OUT_OK        (w_tq_selected_zero_out_ok),
    .O_SELECTED_ANY_NONZERO        (w_tq_selected_any_nonzero),
    .O_INV_DATA                    (w_tq_inv_data),
    .O_INV_DATA_VALID              (w_tq_inv_data_valid),
    .I_INV_DATA_READY              (w_iq_ready),
    .O_INV_DATA_LAST               (w_tq_inv_data_last),
    .O_INV_TU_START                (w_tq_inv_tu_start),
    .O_INV_TU_LAST                 (w_tq_inv_tu_last),
    .O_INV_TU_ID                   (w_tq_inv_tu_id),
    .O_INV_TU_WIDTH_SIZE           (w_tq_inv_tu_width_size),
    .O_INV_TU_HEIGHT_SIZE          (w_tq_inv_tu_height_size),
    .O_INV_ROW_TRANSFORM_MODE      (w_tq_inv_row_transform_mode),
    .O_INV_COLUMN_TRANSFORM_MODE   (w_tq_inv_column_transform_mode),
    .O_INV_QP_PRIME                (w_tq_inv_qp_prime),
    .O_INV_IS_IRAP                 (w_tq_inv_is_irap),
    .O_INV_CLIPPED_ANY             (w_tq_inv_clipped_any),
    .O_STORE_DATA                  (w_tq_store_data),
    .O_STORE_DATA_VALID            (w_tq_store_data_valid),
    .I_STORE_DATA_READY            (I_STORE_DATA_READY && w_store_ok && !O_ERROR),
    .O_STORE_DATA_LAST             (w_tq_store_data_last),
    .O_STORE_TU_START              (w_tq_store_tu_start),
    .O_STORE_TU_LAST               (w_tq_store_tu_last),
    .O_STORE_TU_ID                 (w_tq_store_tu_id),
    .O_STORE_TU_WIDTH_SIZE         (w_tq_store_tu_width_size),
    .O_STORE_TU_HEIGHT_SIZE        (w_tq_store_tu_height_size),
    .O_STORE_ROW_TRANSFORM_MODE    (w_tq_store_row_transform_mode),
    .O_STORE_COLUMN_TRANSFORM_MODE (w_tq_store_column_transform_mode),
    .O_STORE_QP_PRIME              (w_tq_store_qp_prime),
    .O_STORE_IS_IRAP               (w_tq_store_is_irap),
    .O_STORE_CLIPPED_ANY           (w_tq_store_clipped_any),
    .O_TU_DONE                     (w_tq_tu_done),
    .O_BUSY                        (w_tq_busy),
    .O_ERROR                       (w_tq_error),
    .O_FORK_TU_COMPLETE            (w_tq_fork_tu_complete),
    .O_FORK_EMPTY                  (w_tq_fork_empty),
    .O_TRANSFORM_OVERFLOW          (w_tq_transform_overflow)
  );
  TQ_INVERSE_QUANTIZATION_ENGINE u_inverse_quant (
    .I_CLK                   (I_CLK),
    .I_RESETN                (I_RESETN),
    .I_DATA                  (w_tq_inv_data),
    .I_DATA_VALID            (w_tq_inv_data_valid),
    .I_DATA_READY            (w_iq_ready),
    .I_DATA_LAST             (w_tq_inv_data_last),
    .I_TU_START              (w_tq_inv_tu_start),
    .I_TU_LAST               (w_tq_inv_tu_last),
    .I_TU_WIDTH_SIZE         (w_tq_inv_tu_width_size),
    .I_TU_HEIGHT_SIZE        (w_tq_inv_tu_height_size),
    .I_ROW_TRANSFORM_MODE    (w_tq_inv_row_transform_mode),
    .I_COLUMN_TRANSFORM_MODE (w_tq_inv_column_transform_mode),
    .I_TU_ID                 (w_tq_inv_tu_id),
    .I_QP_PRIME              (w_tq_inv_qp_prime),
    .I_IS_IRAP               (w_tq_inv_is_irap),
    .O_DATA                  (w_iq_data),
    .O_DATA_VALID            (w_iq_data_valid),
    .O_DATA_READY            (w_it_ready),
    .O_DATA_LAST             (w_iq_data_last),
    .O_TU_START              (w_iq_tu_start),
    .O_TU_LAST               (w_iq_tu_last),
    .O_TU_WIDTH_SIZE         (w_iq_tu_width_size),
    .O_TU_HEIGHT_SIZE        (w_iq_tu_height_size),
    .O_ROW_TRANSFORM_MODE    (w_iq_row_transform_mode),
    .O_COLUMN_TRANSFORM_MODE (w_iq_column_transform_mode),
    .O_TU_ID                 (w_iq_tu_id),
    .O_QP_PRIME              (w_iq_qp_prime),
    .O_IS_IRAP               (w_iq_is_irap),
    .O_CLIPPED               (w_iq_clipped)
  );
  TQ_INVERSE_TRANSFORM_TOP u_inverse_transform (
    .I_CLK            (I_CLK),
    .I_RESETN         (I_RESETN),
    .I_DATA           (w_iq_data),
    .I_DATA_VALID     (w_iq_data_valid),
    .O_INPUT_READY    (w_it_ready),
    .I_TU_START       (w_iq_tu_start),
    .I_TU_LAST        (w_iq_tu_last),
    .I_TU_ID          (w_iq_tu_id),
    .I_TU_WIDTH       (w_iq_tu_width_size),
    .I_TU_HEIGHT      (w_iq_tu_height_size),
    .I_TRANSFORM_HOR  (w_iq_row_transform_mode),
    .I_TRANSFORM_VER  (w_iq_column_transform_mode),
    .I_COMPONENT      (r_component),
    .O_DATA           (w_it_data),
    .O_DATA_VALID     (w_it_data_valid),
    .I_OUTPUT_READY   (w_recon_res_ready),
    .O_TU_START       (w_it_tu_start),
    .O_TU_LAST        (w_it_tu_last),
    .O_VECTOR_LAST    (w_it_vector_last),
    .O_TU_ID          (w_it_tu_id),
    .O_TU_WIDTH       (w_it_tu_width),
    .O_TU_HEIGHT      (w_it_tu_height),
    .O_COMPONENT      (w_it_component),
    .O_TRANSFORM_HOR  (w_it_transform_hor),
    .O_TRANSFORM_VER  (w_it_transform_ver),
    .O_PROTOCOL_ERROR (w_it_protocol_error),
    .O_BUSY           (w_it_busy)
  );
  RECON_TOP u_recon (
    .I_CLK                            (I_CLK),
    .I_RESETN                         (I_RESETN),
    .I_CLEAR_ERROR                    (1'b0),
    .I_PICTURE_START                  (I_PICTURE_START),
    .I_CTU_START_VALID                (I_CTU_START_VALID),
    .I_CTU_ID                         (I_CTU_ID),
    .I_FRAME_ID                       (I_FRAME_ID),
    .O_CTU_START_READY                (O_CTU_START_READY),
    .I_CTU_X_ORIGIN                   (I_CTU_X_ORIGIN),
    .I_CTU_Y_ORIGIN                   (I_CTU_Y_ORIGIN),
    .I_PICTURE_WIDTH                  (I_PICTURE_WIDTH),
    .I_PICTURE_HEIGHT                 (I_PICTURE_HEIGHT),
    .I_CTU_VALID_WIDTH                (I_CTU_VALID_WIDTH),
    .I_CTU_VALID_HEIGHT               (I_CTU_VALID_HEIGHT),
    .O_CTU_INIT_DONE                  (O_CTU_INIT_DONE),
    .I_CTU_FINISH_VALID               (I_CTU_FINISH_VALID),
    .O_CTU_FINISH_READY               (O_CTU_FINISH_READY),
    .I_CU_VALID                       (w_cu_fire),
    .O_CU_READY                       (w_recon_cu_ready),
    .I_CU_X                           (I_CU_X),
    .I_CU_Y                           (I_CU_Y),
    .I_CU_WIDTH                       ({2'b0,I_CU_WIDTH}),
    .I_CU_HEIGHT                      ({2'b0,I_CU_HEIGHT}),
    .I_CU_REF_COMMIT_REQ              (I_CU_REF_COMMIT_REQ && r_active && !O_ERROR),
    .O_CU_REF_COMMIT_DONE             (w_recon_commit),
    .I_CU_RELEASE                     (w_release),
    .I_REF_MAP_QUERY_COMPONENT_ID     (I_REF_MAP_QUERY_COMPONENT_ID),
    .I_REF_TOP_MAP_QUERY_VALID        (I_REF_TOP_MAP_QUERY_VALID),
    .I_REF_TOP_MAP_X_UNIT             (I_REF_TOP_MAP_X_UNIT),
    .I_REF_TOP_MAP_Y_UNIT             (I_REF_TOP_MAP_Y_UNIT),
    .O_REF_TOP_MAP_AVAILABLE          (O_REF_TOP_MAP_AVAILABLE),
    .I_REF_LEFT_MAP_QUERY_VALID       (I_REF_LEFT_MAP_QUERY_VALID),
    .I_REF_LEFT_MAP_X_UNIT            (I_REF_LEFT_MAP_X_UNIT),
    .I_REF_LEFT_MAP_Y_UNIT            (I_REF_LEFT_MAP_Y_UNIT),
    .O_REF_LEFT_MAP_AVAILABLE         (O_REF_LEFT_MAP_AVAILABLE),
    .I_REF_TL_MAP_QUERY_VALID         (I_REF_TL_MAP_QUERY_VALID),
    .I_REF_TL_MAP_X_UNIT              (I_REF_TL_MAP_X_UNIT),
    .I_REF_TL_MAP_Y_UNIT              (I_REF_TL_MAP_Y_UNIT),
    .O_REF_TL_MAP_AVAILABLE           (O_REF_TL_MAP_AVAILABLE),
    .O_REF_ABOVE_ROW_VALID            (O_REF_ABOVE_ROW_VALID),
    .O_REF_LEFT_BOUNDARY_VALID        (O_REF_LEFT_BOUNDARY_VALID),
    .O_REF_ABOVE_LEFT_VALID           (O_REF_ABOVE_LEFT_VALID),
    .I_REF_H_EDGE_RD_EN               (I_REF_H_EDGE_RD_EN),
    .I_REF_H_EDGE_RD_COMPONENT_ID     (I_REF_H_EDGE_RD_COMPONENT_ID),
    .I_REF_H_EDGE_RD_ADDR             (I_REF_H_EDGE_RD_ADDR),
    .O_REF_H_EDGE_RD_VALID            (O_REF_H_EDGE_RD_VALID),
    .O_REF_H_EDGE_RD_DATA             (O_REF_H_EDGE_RD_DATA),
    .I_REF_V_EDGE_RD_EN               (I_REF_V_EDGE_RD_EN),
    .I_REF_V_EDGE_RD_COMPONENT_ID     (I_REF_V_EDGE_RD_COMPONENT_ID),
    .I_REF_V_EDGE_RD_ADDR             (I_REF_V_EDGE_RD_ADDR),
    .O_REF_V_EDGE_RD_VALID            (O_REF_V_EDGE_RD_VALID),
    .O_REF_V_EDGE_RD_DATA             (O_REF_V_EDGE_RD_DATA),
    .I_REF_ABOVE_RD_EN                (I_REF_ABOVE_RD_EN),
    .I_REF_ABOVE_RD_COMPONENT_ID      (I_REF_ABOVE_RD_COMPONENT_ID),
    .I_REF_ABOVE_RD_ADDR              (I_REF_ABOVE_RD_ADDR),
    .O_REF_ABOVE_RD_VALID             (O_REF_ABOVE_RD_VALID),
    .O_REF_ABOVE_RD_DATA              (O_REF_ABOVE_RD_DATA),
    .I_REF_LEFT_BOUND_RD_EN           (I_REF_LEFT_BOUND_RD_EN),
    .I_REF_LEFT_BOUND_RD_COMPONENT_ID (I_REF_LEFT_BOUND_RD_COMPONENT_ID),
    .I_REF_LEFT_BOUND_RD_ADDR         (I_REF_LEFT_BOUND_RD_ADDR),
    .O_REF_LEFT_BOUND_RD_VALID        (O_REF_LEFT_BOUND_RD_VALID),
    .O_REF_LEFT_BOUND_RD_DATA         (O_REF_LEFT_BOUND_RD_DATA),
    .I_REF_CORNER_QUERY_COMPONENT_ID  (I_REF_CORNER_QUERY_COMPONENT_ID),
    .O_REF_CORNER_QUERY_VALID         (O_REF_CORNER_QUERY_VALID),
    .O_REF_CORNER_QUERY_SAMPLE        (O_REF_CORNER_QUERY_SAMPLE),
    .O_PREFETCH_DESC_VALID            (O_PREFETCH_DESC_VALID),
    .I_PREFETCH_DESC_READY            (I_PREFETCH_DESC_READY),
    .O_PREFETCH_BANK_ID               (O_PREFETCH_BANK_ID),
    .O_PREFETCH_CTU_ID                (O_PREFETCH_CTU_ID),
    .O_PREFETCH_FRAME_ID              (O_PREFETCH_FRAME_ID),
    .O_PREFETCH_CTU_X_ORIGIN          (O_PREFETCH_CTU_X_ORIGIN),
    .O_PREFETCH_CTU_Y_ORIGIN          (O_PREFETCH_CTU_Y_ORIGIN),
    .O_PREFETCH_VALID_WIDTH           (O_PREFETCH_VALID_WIDTH),
    .O_PREFETCH_VALID_HEIGHT          (O_PREFETCH_VALID_HEIGHT),
    .I_PREFETCH_RAM_RD_EN             (I_PREFETCH_RAM_RD_EN),
    .I_PREFETCH_RAM_RD_COMPONENT_ID   (I_PREFETCH_RAM_RD_COMPONENT_ID),
    .I_PREFETCH_RAM_RD_ADDR           (I_PREFETCH_RAM_RD_ADDR),
    .O_PREFETCH_RAM_RD_VALID          (O_PREFETCH_RAM_RD_VALID),
    .O_PREFETCH_RAM_RD_DATA           (O_PREFETCH_RAM_RD_DATA),
    .O_PREFETCH_RAM_RD_BANK_ID        (O_PREFETCH_RAM_RD_BANK_ID),
    .I_PREFETCH_RELEASE_VALID         (I_PREFETCH_RELEASE_VALID),
    .O_PREFETCH_RELEASE_READY         (O_PREFETCH_RELEASE_READY),
    .I_PREFETCH_RELEASE_BANK_ID       (I_PREFETCH_RELEASE_BANK_ID),
    .I_PREFETCH_RELEASE_CTU_ID        (I_PREFETCH_RELEASE_CTU_ID),
    .I_PREFETCH_RELEASE_FRAME_ID      (I_PREFETCH_RELEASE_FRAME_ID),
    .O_RECON_WRITE_BANK_ID            (O_RECON_WRITE_BANK_ID),
    .O_RECON_BANK0_STATE              (O_RECON_BANK0_STATE),
    .O_RECON_BANK1_STATE              (O_RECON_BANK1_STATE),
    .I_DESC_VALID                     (w_tq_decision_valid && w_dec_ok && !r_decision_seen && !O_ERROR),
    .O_DESC_READY                     (w_desc_ready),
    .I_DESC_TU_ID                     (w_tu),
    .I_DESC_CTU_ID                    (r_ctu),
    .I_DESC_CU_ID                     (r_cu),
    .I_DESC_COMPONENT_ID              (r_component),
    .I_DESC_CU_X                      (r_x),
    .I_DESC_CU_Y                      (r_y),
    .I_DESC_TU_X                      (5'd0),
    .I_DESC_TU_Y                      (5'd0),
    .I_DESC_WIDTH_SIZE                (w_size_w),
    .I_DESC_HEIGHT_SIZE               (w_size_h),
    .I_RES_VALID                      (w_it_data_valid),
    .O_RES_READY                      (w_recon_res_ready),
    .I_RES_DATA                       (w_it_data),
    .I_RES_TU_ID                      (w_it_tu_id),
    .I_RES_COMPONENT                  (w_it_component),
    .I_RES_TU_START                   (w_it_tu_start),
    .I_RES_TU_LAST                    (w_it_tu_last),
    .O_PRED_RD_REQ                    (O_PRED_RD_REQ),
    .O_PRED_RD_COMPONENT_ID           (O_PRED_RD_COMPONENT_ID),
    .O_PRED_RD_X_BASE                 (O_PRED_RD_X_BASE),
    .O_PRED_RD_Y                      (O_PRED_RD_Y),
    .I_PRED_RD_DATA_VALID             (I_PRED_RD_DATA_VALID),
    .I_PRED_RD_DATA                   (I_PRED_RD_DATA),
    .I_PRED_RD_LANE_VALID             (I_PRED_RD_LANE_VALID),
    .O_TU_DONE                        (w_recon_done),
    .O_DONE_TU_ID                     (u_recon_o_done_tu_id),
    .O_BUSY                           (w_recon_busy),
    .O_ERROR                          (w_recon_error)
  );
  function automatic logic [1:0] f_size_code(input [5:0] I_DIM);
    unique casez (I_DIM)
      6'd8: f_size_code = 2'd1;
      6'd16: f_size_code = 2'd2;
      6'd32: f_size_code = 2'd3;
      default: f_size_code = 2'd0;
    endcase
  endfunction
  assign w_size_w               = f_size_code(r_width) - (r_component != 0 ? 2'd1 : 2'd0);
  assign w_size_h               = f_size_code(r_height) - (r_component != 0 ? 2'd1 : 2'd0);
  assign w_expected_beats       = 9'((1 << w_size_w) * (4 << w_size_h));
  assign w_qp                   = r_component == 0 ? r_qp_y : r_component == 1 ? r_qp_cb : r_qp_cr;
  assign w_tu                   = r_base + {14'd0,r_component};
  assign w_geometry_ok          = ((I_CU_WIDTH==8)||(I_CU_WIDTH==16)||(I_CU_WIDTH==32)) &&
    ((I_CU_HEIGHT==8)||(I_CU_HEIGHT==16)||(I_CU_HEIGHT==32)) &&
    I_CU_X[2:0]==0 && I_CU_Y[2:0]==0 && I_CU_VALID_WIDTH==I_CU_WIDTH &&
    I_CU_VALID_HEIGHT==I_CU_HEIGHT && ({1'b0,I_CU_X}+{2'b0,I_CU_WIDTH} <= I_CTU_VALID_WIDTH) &&
    ({1'b0,I_CU_Y}+{2'b0,I_CU_HEIGHT} <= I_CTU_VALID_HEIGHT) && I_CU_TU_BASE <= 16'hfffd &&
    I_QP_Y <= 75 && I_QP_CB <= 75 && I_QP_CR <= 75;
  assign O_CU_READY             = !r_active && !O_ERROR && w_res_cu_ready && w_recon_cu_ready;
  assign w_cu_fire              = I_CU_VALID && O_CU_READY && w_geometry_ok;
  assign O_PREFETCH_DONE        = r_active && w_res_prefetch && !O_ERROR;
  assign w_pred_ok              = I_PRED_COMPONENT_ID==r_component && I_PRED_TU_ID==w_tu &&
    I_PRED_CTU_ID==r_ctu && I_PRED_CU_ID==r_cu && I_PRED_LANE_VALID==4'hf;
  assign O_PRED_READY           = r_active && !r_pred_complete && w_pred_ok && w_res_pred_ready && !O_ERROR;
  assign w_pred_fire            = I_PRED_VALID && O_PRED_READY;
  assign w_res_ok               = r_active && w_res_component_id==r_component && w_res_tu_id==w_tu &&
    w_res_ctu_id==r_ctu && w_res_cu_id==r_cu && w_res_lane_valid==4'hf &&
    r_res_count<w_expected_beats && w_res_tu_start==(r_res_count==0) &&
    w_res_tu_last==(r_res_count+1==w_expected_beats) &&
    w_res_row_last==((r_res_count & ((9'd1<<w_size_w)-1))==((1<<w_size_w)-1));
  assign w_res_ready            = w_tq_input_ready && w_res_ok && !O_ERROR;
  assign w_res_fire             = w_res_valid && w_res_ready;
  assign w_dec_ok               = r_active && r_pred_complete && r_res_count==w_expected_beats &&
    w_tq_selected_tu_id==w_tu && w_tq_selected_component==r_component &&
    w_tq_selected_width_size==w_size_w && w_tq_selected_height_size==w_size_h &&
    w_tq_selected_qp_prime==w_qp && w_tq_selected_row_mode <= 2 && w_tq_selected_column_mode <= 2;
  assign w_tq_dec_ready         = w_desc_ready && w_dec_ok && !r_decision_seen && !O_ERROR;
  assign w_dec_fire             = w_tq_decision_valid && w_tq_dec_ready;
  assign O_DECISION_VALID       = r_meta_pending && !O_ERROR;
  assign O_SELECTED_BRANCH      = r_sel_branch;
  assign O_SELECTED_MTS_IDX     = r_sel_mts;
  assign O_MTS_SYNTAX_PRESENT   = r_sel_present;
  assign O_SELECTED_TU_ID       = w_tu;
  assign O_SELECTED_COMPONENT   = r_component;
  assign O_SELECTED_WIDTH_SIZE  = w_size_w;
  assign O_SELECTED_HEIGHT_SIZE = w_size_h;
  assign O_SELECTED_QP_PRIME    = w_qp;
  assign O_SELECTED_ROW_MODE    = r_sel_row;
  assign O_SELECTED_COLUMN_MODE = r_sel_col;
  assign O_SELECTED_DC_ONLY     = r_sel_dc;
  assign O_SELECTED_ZERO_OUT_OK = r_sel_zero;
  assign O_SELECTED_ANY_NONZERO = r_sel_nz;
  assign w_store_ok             = r_decision_seen && !r_coeff_done && w_tq_store_tu_id==w_tu &&
    w_tq_store_tu_width_size==w_size_w && w_tq_store_tu_height_size==w_size_h &&
    w_tq_store_row_transform_mode==r_sel_row && w_tq_store_column_transform_mode==r_sel_col &&
    w_tq_store_qp_prime==w_qp && r_store_count<w_expected_beats &&
    w_tq_store_tu_start==(r_store_count==0) && w_tq_store_tu_last==(r_store_count+1==w_expected_beats) &&
    w_tq_store_data_last==((r_store_count & ((9'd1<<w_size_h)-1))==((1<<w_size_h)-1));
  assign O_STORE_DATA_VALID     = w_tq_store_data_valid && w_store_ok && !O_ERROR;
  assign w_store_fire           = O_STORE_DATA_VALID && I_STORE_DATA_READY;
  assign O_COEFF_SAFE           = r_complete && !O_ERROR;
  assign O_FINAL_READS_DRAINED  = r_complete && !O_ERROR;
  assign O_CU_REF_COMMIT_DONE   = w_recon_commit && r_complete && !O_ERROR;
  assign w_release              = I_RELEASE_CU && r_complete && w_recon_commit && w_res_cu_done && !O_ERROR;
  assign O_RESET_REQUIRED       = r_fault || I_ABORT;
  assign O_ERROR                = r_fault || I_ABORT || u_residual_o_error || w_tq_error || w_it_protocol_error || w_recon_error;
  // Faults are fail-stop. A common external reset is required after an abort.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_active        <= '0;
      r_fault         <= '0;
      r_ctu           <= '0;
      r_cu            <= '0;
      r_base          <= '0;
      r_x             <= '0;
      r_y             <= '0;
      r_width         <= '0;
      r_height        <= '0;
      r_qp_y          <= '0;
      r_qp_cb         <= '0;
      r_qp_cr         <= '0;
      r_irap          <= '0;
      r_inter         <= '0;
      r_mts_idx       <= '0;
      r_mts_ok        <= '0;
      r_component     <= '0;
      r_pred_complete <= '0;
      r_tq_done       <= '0;
      r_recon_done    <= '0;
      r_decision_seen <= '0;
      r_meta_pending  <= '0;
      r_coeff_done    <= '0;
      r_complete      <= '0;
      r_res_count     <= '0;
      r_store_count   <= '0;
      r_sel_mts       <= '0;
      r_sel_branch    <= '0;
      r_sel_present   <= '0;
      r_sel_row       <= '0;
      r_sel_col       <= '0;
      r_sel_dc        <= '0;
      r_sel_zero      <= '0;
      r_sel_nz        <= '0;
    end else begin
      if (I_ABORT || O_ERROR || (I_CU_VALID && O_CU_READY && !w_geometry_ok) ||
          (I_PRED_VALID && r_active && !r_pred_complete && !w_pred_ok) ||
          (w_res_valid && !w_res_ok) || (w_tq_decision_valid && !w_dec_ok) ||
          (w_tq_store_data_valid && !w_store_ok) || (I_RELEASE_CU && !w_release)) r_fault <= 1'b1;
      if (w_cu_fire) begin
        r_active    <= 1'b1;
        r_ctu       <= I_CU_CTU_ID;
        r_cu        <= I_CU_CU_ID;
        r_base      <= I_CU_TU_BASE;
        r_x         <= I_CU_X;
        r_y         <= I_CU_Y;
        r_width     <= I_CU_WIDTH;
        r_height    <= I_CU_HEIGHT;
        r_qp_y      <= I_QP_Y;
        r_qp_cb     <= I_QP_CB;
        r_qp_cr     <= I_QP_CR;
        r_irap      <= I_IS_IRAP;
        r_inter     <= I_FINAL_IS_INTER;
        r_mts_idx   <= I_MTS_CANDIDATE_IDX;
        r_mts_ok    <= I_MTS_PRECHECK_OK;
        r_component <= '0;
        r_complete  <= '0;
      end
      if (w_pred_fire && I_PRED_TU_LAST) r_pred_complete <= 1'b1;
      if (w_res_fire) r_res_count <= r_res_count+1'b1;
      if (w_dec_fire) begin
        r_decision_seen <= 1'b1;
        r_meta_pending  <= 1'b1;
        r_sel_mts       <= w_tq_selected_mts_idx;
        r_sel_branch    <= w_tq_selected_branch;
        r_sel_present   <= w_tq_mts_syntax_present;
        r_sel_row       <= w_tq_selected_row_mode;
        r_sel_col       <= w_tq_selected_column_mode;
        r_sel_dc        <= w_tq_selected_dc_only;
        r_sel_zero      <= w_tq_selected_zero_out_ok;
        r_sel_nz        <= w_tq_selected_any_nonzero;
      end
      if (O_DECISION_VALID && I_DECISION_READY) r_meta_pending <= '0;
      if (w_store_fire) begin
        r_store_count <= r_store_count+1'b1;
        if (O_STORE_TU_LAST) r_coeff_done <= 1'b1;
      end
      if (w_tq_tu_done) r_tq_done <= 1'b1;
      if (w_recon_done) begin
        if (u_recon_o_done_tu_id!=w_tu || !r_decision_seen) r_fault <= 1'b1;
        r_recon_done <= 1'b1;
      end
      if (r_active && !r_complete && r_tq_done && r_recon_done && r_coeff_done &&
          r_decision_seen && !r_meta_pending && !w_tq_busy && !w_it_busy && !O_ERROR) begin
        if (r_component==2) r_complete <= 1'b1;
        else begin
          r_component     <= r_component+1'b1;
          r_pred_complete <= '0;
          r_tq_done       <= '0;
          r_recon_done    <= '0;
          r_decision_seen <= '0;
          r_coeff_done    <= '0;
          r_res_count     <= '0;
          r_store_count   <= '0;
        end
      end
      if (w_release) begin
        r_active        <= '0;
        r_complete      <= '0;
        r_pred_complete <= '0;
        r_tq_done       <= '0;
        r_recon_done    <= '0;
        r_decision_seen <= '0;
        r_meta_pending  <= '0;
        r_coeff_done    <= '0;
        r_res_count     <= '0;
        r_store_count   <= '0;
      end
    end
  end
  assign O_STORE_DATA                  = w_tq_store_data;
  assign O_STORE_DATA_LAST             = w_tq_store_data_last;
  assign O_STORE_TU_START              = w_tq_store_tu_start;
  assign O_STORE_TU_LAST               = w_tq_store_tu_last;
  assign O_STORE_TU_ID                 = w_tq_store_tu_id;
  assign O_STORE_TU_WIDTH_SIZE         = w_tq_store_tu_width_size;
  assign O_STORE_TU_HEIGHT_SIZE        = w_tq_store_tu_height_size;
  assign O_STORE_ROW_TRANSFORM_MODE    = w_tq_store_row_transform_mode;
  assign O_STORE_COLUMN_TRANSFORM_MODE = w_tq_store_column_transform_mode;
  assign O_STORE_QP_PRIME              = w_tq_store_qp_prime;
  assign O_STORE_IS_IRAP               = w_tq_store_is_irap;
  assign O_STORE_CLIPPED_ANY           = w_tq_store_clipped_any;
endmodule: VVC_RESIDUAL_RECON_TOP
