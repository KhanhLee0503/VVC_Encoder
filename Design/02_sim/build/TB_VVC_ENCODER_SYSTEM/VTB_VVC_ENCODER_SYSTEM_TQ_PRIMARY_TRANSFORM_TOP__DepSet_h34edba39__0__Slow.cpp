// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP.h"

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___ctor_var_reset(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___ctor_var_reset\n"); );
    // Body
    vlSelf->I_CLK = VL_RAND_RESET_I(1);
    vlSelf->I_RESETN = VL_RAND_RESET_I(1);
    vlSelf->I_DATA = VL_RAND_RESET_Q(64);
    vlSelf->I_DATA_VALID = VL_RAND_RESET_I(1);
    vlSelf->I_DATA_READY = VL_RAND_RESET_I(1);
    vlSelf->I_TU_START = VL_RAND_RESET_I(1);
    vlSelf->I_TU_WIDTH_SIZE = VL_RAND_RESET_I(2);
    vlSelf->I_TU_HEIGHT_SIZE = VL_RAND_RESET_I(2);
    vlSelf->I_ROW_TRANSFORM_MODE = VL_RAND_RESET_I(2);
    vlSelf->I_COLUMN_TRANSFORM_MODE = VL_RAND_RESET_I(2);
    vlSelf->I_TU_ID = VL_RAND_RESET_I(16);
    vlSelf->O_DATA = VL_RAND_RESET_Q(64);
    vlSelf->O_DATA_VALID = VL_RAND_RESET_I(1);
    vlSelf->O_DATA_READY = VL_RAND_RESET_I(1);
    vlSelf->O_DATA_LAST = VL_RAND_RESET_I(1);
    vlSelf->O_TU_START = VL_RAND_RESET_I(1);
    vlSelf->O_TU_LAST = VL_RAND_RESET_I(1);
    vlSelf->O_TU_WIDTH_SIZE = VL_RAND_RESET_I(2);
    vlSelf->O_TU_HEIGHT_SIZE = VL_RAND_RESET_I(2);
    vlSelf->O_ROW_TRANSFORM_MODE = VL_RAND_RESET_I(2);
    vlSelf->O_COLUMN_TRANSFORM_MODE = VL_RAND_RESET_I(2);
    vlSelf->O_TU_ID = VL_RAND_RESET_I(16);
    vlSelf->O_COLUMN_OVERFLOW = VL_RAND_RESET_I(4);
    vlSelf->O_ROW_OVERFLOW_STICKY = VL_RAND_RESET_I(1);
    vlSelf->O_COLUMN_OVERFLOW_STICKY = VL_RAND_RESET_I(1);
    vlSelf->O_BUFFER_0_STATE = VL_RAND_RESET_I(2);
    vlSelf->O_BUFFER_1_STATE = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_next_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id = VL_RAND_RESET_I(16);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count = VL_RAND_RESET_I(9);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count = VL_RAND_RESET_I(9);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum = VL_RAND_RESET_I(3);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_in_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_row_mode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_tu_id = VL_RAND_RESET_I(16);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat = VL_RAND_RESET_I(3);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready = VL_RAND_RESET_I(1);
    vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0 = 0;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount = VL_RAND_RESET_I(3);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_input_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_overflow = VL_RAND_RESET_I(4);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence = VL_RAND_RESET_I(32);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence = VL_RAND_RESET_I(32);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group = VL_RAND_RESET_I(3);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group = VL_RAND_RESET_I(3);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last = VL_RAND_RESET_I(3);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = VL_RAND_RESET_I(3);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_vector_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data = VL_RAND_RESET_Q(64);
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_READ_EN = VL_RAND_RESET_I(1);
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_WRITE_EN = VL_RAND_RESET_I(1);
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_READ_EN = VL_RAND_RESET_I(1);
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_WRITE_EN = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address = VL_RAND_RESET_I(8);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_write_data = VL_RAND_RESET_I(16);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_write_data = VL_RAND_RESET_I(16);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_write_data = VL_RAND_RESET_I(16);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row = VL_RAND_RESET_I(5);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_write_data = VL_RAND_RESET_I(16);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 = 0;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_memory[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount = VL_RAND_RESET_I(4);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_input_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_overflow = VL_RAND_RESET_I(4);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data = VL_RAND_RESET_I(29);
}
