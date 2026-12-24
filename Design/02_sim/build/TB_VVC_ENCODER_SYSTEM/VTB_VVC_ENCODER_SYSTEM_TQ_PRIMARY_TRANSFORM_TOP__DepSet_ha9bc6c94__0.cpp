// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0\n"); );
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready 
            = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active)
                ? (0U != (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count))
                : ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count)) 
                   & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid)));
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable 
        = ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))
            ? ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first) 
               & ((3U != (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_current_row_mode)) 
                  & (3U != (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_current_column_mode))))
            : ((~ (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first)) 
               & (1U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[0U] 
                                                          << 1U)) 
                                                      | (0xfffffffU 
                                                         & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[0U])) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[3U] 
                                                          << 0xdU)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[3U] 
                                                             << 0xcU) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[2U] 
                                                               >> 0x14U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[2U] 
                                                          << 9U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[2U] 
                                                             << 8U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[1U] 
                                                               >> 0x18U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[1U] 
                                                          << 5U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[1U] 
                                                             << 4U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[0U] 
                                                               >> 0x1cU)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[0U] 
                                                          << 1U)) 
                                                      | (0xfffffffU 
                                                         & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[0U])) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[3U] 
                                                          << 0xdU)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[3U] 
                                                             << 0xcU) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[2U] 
                                                               >> 0x14U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[2U] 
                                                          << 9U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[2U] 
                                                             << 8U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[1U] 
                                                               >> 0x18U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[1U] 
                                                          << 5U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[1U] 
                                                             << 4U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[0U] 
                                                               >> 0x1cU)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid)) 
              | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready)));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_WRITE_EN 
        = ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target)) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_WRITE_EN 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count) 
              == (0x1ffU & (((IData)(4U) << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum)) 
                            - (IData)(1U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA_VALID) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__1\n"); );
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__0__KET____DOT__u_primary_transform__O_DATA_READY) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid)) 
              | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__0__KET____DOT__u_primary_transform__O_DATA_READY)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA_VALID) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__2\n"); );
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_ready 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable) 
              & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__I_DATA_READY)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_ready));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active) 
           & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued)) 
              & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_ready))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_ready) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_READ_EN 
        = ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select)) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_READ_EN 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[0U] 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
        [0U];
    if ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [0U])) {
        if ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
             [0U])) {
            if ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire) 
                  & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last)) 
                 & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select)))) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[0U] = 0U;
            }
        } else if (((((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active)) 
                      & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid))) 
                     & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid)) 
                    & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select)))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[0U] = 3U;
        }
    } else if ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [0U])) {
        if ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
              & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu)) 
             & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target)))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[0U] = 2U;
        }
    } else if ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
                 & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active))) 
                & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target)))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[0U] = 1U;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[1U] 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
        [1U];
    if ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [1U])) {
        if ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
             [1U])) {
            if ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire) 
                  & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last)) 
                 & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select))) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[1U] = 0U;
            }
        } else if (((((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active)) 
                      & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid))) 
                     & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid)) 
                    & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[1U] = 3U;
        }
    } else if ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [1U])) {
        if ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
              & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu)) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[1U] = 2U;
        }
    } else if ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
                 & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active))) 
                & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state[1U] = 1U;
    }
}

extern const VlUnpacked<CData/*1:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b04b654_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__4(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__4\n"); );
    // Init
    CData/*4:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    vlSelf->I_DATA_READY = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
                            & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable) 
                               & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__I_DATA_READY)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_INPUT_VALID) 
           & (IData)(vlSelf->I_DATA_READY));
    __Vtableidx2 = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final) 
                     << 4U) | ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire) 
                                 & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count) 
                                    == (0x1ffU & (((IData)(4U) 
                                                   << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum)) 
                                                  - (IData)(1U))))) 
                                << 3U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire) 
                                           << 2U) | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b04b654_0
        [__Vtableidx2];
}

extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0;
extern const VlUnpacked<CData/*3:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0e61957_0;
extern const VlUnpacked<IData/*28:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h723129ff_0;
extern const VlUnpacked<CData/*2:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcd91137_0;
extern const VlUnpacked<IData/*28:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h120dcfa8_0;
extern const VlUnpacked<CData/*2:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4ef7e80b_0;
extern const VlUnpacked<CData/*4:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h48b2ac33_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__1\n"); );
    // Init
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*6:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*1:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    SData/*8:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count = 0;
    SData/*8:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count = 0;
    CData/*4:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0;
    CData/*2:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2 = 0;
    CData/*4:0*/ __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column = 0;
    CData/*2:0*/ __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 = 0;
    IData/*31:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2 = 0;
    // Body
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2 = 0U;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2 = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state
            [0U];
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 1U;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state
            [1U];
        if (((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_fire))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active = 1U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_row_mode 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_tu_id 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire) {
            if ((0U != ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid)
                         ? (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_overflow)
                         : 0U))) {
                vlSelf->O_COLUMN_OVERFLOW_STICKY = 1U;
            }
            if (vlSelf->O_DATA_LAST) {
                __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index)));
                __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
            } else {
                __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat)));
            }
        }
        if (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_fire) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 1U;
        }
        if (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire) 
             & (IData)(vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) {
            if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group = 0U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row = 0U;
            } else if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group = 0U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row)));
            } else {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group)));
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row 
                    = (0x1fU & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row));
            }
            if ((0U != ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid)
                         ? (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_overflow)
                         : 0U))) {
                vlSelf->O_ROW_OVERFLOW_STICKY = 1U;
            }
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA_VALID;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA_VALID;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) {
            if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active)))) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active = 1U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
                __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 1U;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence 
                    = ((IData)(1U) + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence);
            }
            if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active = 0U;
            }
        }
        if (((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state)) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_size_w;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_size_h;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_current_row_mode;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_current_column_mode;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_tu_id;
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count = 1U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count = 0U;
        } else if (((1U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state)) 
                    & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire))) {
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count 
                = (0x1ffU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count)));
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) {
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count 
                = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final)
                    ? 0U : (0x1ffU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count))));
        }
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_next_state;
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_vector_last 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select;
        }
        if ((((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active)) 
              & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid))) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active = 1U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select;
            __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued = 0U;
        }
        if (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence 
                = ((IData)(1U) + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence);
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active = 0U;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4 
                = (3U & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column));
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start 
                = ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column)) 
                   & (0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group)));
            if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued = 1U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last = 1U;
            } else {
                if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column) {
                    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column 
                        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column)));
                    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0U;
                } else {
                    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group)));
                }
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last = 0U;
            }
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid = 1U;
        } else if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid = 0U;
        }
    } else {
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2 = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_vector_last = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row = 0U;
        vlSelf->O_ROW_OVERFLOW_STICKY = 0U;
        vlSelf->O_COLUMN_OVERFLOW_STICKY = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active = 0U;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1 = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height = 0U;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2 = 1U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_row_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_tu_id = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4 = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid = 0U;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[0U] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[1U] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[1U] = 0U;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width[0U] = 0U;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width[1U] = 0U;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 0U;
    if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [0U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    } else if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [1U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    }
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 
            = (3U & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row));
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width;
    } else {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
    }
    __Vtableidx1 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx1];
    __Vtableidx5 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0e61957_0
        [__Vtableidx5];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h723129ff_0
        [__Vtableidx5];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count;
    vlSelf->O_TU_START = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid) 
                          & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) 
                             & ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index)) 
                                & (0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum 
        = (7U & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width) 
                 + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height)));
    __Vtableidx3 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcd91137_0
        [__Vtableidx3];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h120dcfa8_0
        [__Vtableidx3];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address 
        = (0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
                     << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width)) 
                    + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group)));
    __Vtableidx4 = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height) 
                     << 5U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height) 
                                << 3U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) 
                                           << 2U) | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4ef7e80b_0
        [__Vtableidx4];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h48b2ac33_0
        [__Vtableidx4];
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode;
    } else {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group 
        = __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column 
        = __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group) 
           == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
           == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                    [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                    ? 7U : 3U) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                   ? 1U : 0U)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & (- (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(1U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(2U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(3U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 0U;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
          [0U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                   [0U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    } else if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                 [1U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                          [1U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 1U;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable 
        = (((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)) 
            & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start)) 
           | ((~ ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done) 
                  | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start))) 
              & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
              == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column) 
              == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                   ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                       [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                       ? 0x1fU : 0xfU) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                                           [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                           ? 7U : 3U))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__0\n"); );
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready 
            = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active)
                ? (0U != (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count))
                : ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count)) 
                   & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid)));
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable 
        = ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))
            ? (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first)
            : ((~ (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_input_first)) 
               & (1U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[0U] 
                                                          << 1U)) 
                                                      | (0xfffffffU 
                                                         & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[0U])) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[3U] 
                                                          << 0xdU)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[3U] 
                                                             << 0xcU) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[2U] 
                                                               >> 0x14U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[2U] 
                                                          << 9U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[2U] 
                                                             << 8U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[1U] 
                                                               >> 0x18U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,3, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[1U] 
                                                          << 5U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[1U] 
                                                             << 4U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA[0U] 
                                                               >> 0x1cU)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[0U] 
                                                          << 1U)) 
                                                      | (0xfffffffU 
                                                         & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[0U])) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[3U] 
                                                          << 0xdU)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[3U] 
                                                             << 0xcU) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[2U] 
                                                               >> 0x14U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[2U] 
                                                          << 9U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[2U] 
                                                             << 8U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[1U] 
                                                               >> 0x18U)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
        = (0x1fffffffU & VL_SHIFTRS_III(29,29,4, (0x1fffffffU 
                                                  & (((0x10000000U 
                                                       & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[1U] 
                                                          << 5U)) 
                                                      | (0xfffffffU 
                                                         & ((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[1U] 
                                                             << 4U) 
                                                            | (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA[0U] 
                                                               >> 0x1cU)))) 
                                                     + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset)), (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid)) 
              | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_write_ready)));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_0__I_WRITE_EN 
        = ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target)) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire));
    vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT____Vcellinp__u_buffer_1__I_WRITE_EN 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count) 
              == (0x1ffU & (((IData)(4U) << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum)) 
                            - (IData)(1U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA_VALID) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__1\n"); );
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__1__KET____DOT__u_primary_transform__O_DATA_READY) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           & ((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid)) 
              | (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__1__KET____DOT__u_primary_transform__O_DATA_READY)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA_VALID) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__4(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__4\n"); );
    // Init
    CData/*4:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    // Body
    vlSelf->I_DATA_READY = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
                            & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_enable) 
                               & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__I_DATA_READY)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_INPUT_VALID) 
           & (IData)(vlSelf->I_DATA_READY));
    __Vtableidx7 = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final) 
                     << 4U) | ((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire) 
                                 & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count) 
                                    == (0x1ffU & (((IData)(4U) 
                                                   << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum)) 
                                                  - (IData)(1U))))) 
                                << 3U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire) 
                                           << 2U) | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b04b654_0
        [__Vtableidx7];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__1\n"); );
    // Init
    CData/*1:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*1:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*6:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    CData/*1:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    SData/*8:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count = 0;
    SData/*8:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count = 0;
    CData/*4:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0;
    CData/*2:0*/ __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2 = 0;
    CData/*4:0*/ __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column = 0;
    CData/*2:0*/ __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0;
    __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 = 0;
    IData/*31:0*/ __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0;
    __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2 = 0;
    // Body
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2 = 0U;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column;
    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat;
    __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count;
    __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1 = 0U;
    __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2 = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state
            [0U];
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0 = 1U;
        __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_buffer_next_state
            [1U];
        if (((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_fire))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active = 1U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_row_mode 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_tu_id 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire) {
            if ((0U != ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid)
                         ? (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_overflow)
                         : 0U))) {
                vlSelf->O_COLUMN_OVERFLOW_STICKY = 1U;
            }
            if (vlSelf->O_DATA_LAST) {
                __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index)));
                __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
            } else {
                __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat)));
            }
        }
        if (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_fire) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 1U;
        }
        if (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_output_fire) 
             & (IData)(vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) {
            if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group = 0U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row = 0U;
            } else if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group = 0U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row)));
            } else {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group)));
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row 
                    = (0x1fU & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row));
            }
            if ((0U != ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid)
                         ? (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_overflow)
                         : 0U))) {
                vlSelf->O_ROW_OVERFLOW_STICKY = 1U;
            }
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA_VALID;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_out_ready) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_transform->__PVT__O_DATA_VALID;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) {
            if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active)))) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active = 1U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
                __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 = 1U;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence;
                __Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0 
                    = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence 
                    = ((IData)(1U) + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence);
            }
            if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active = 0U;
            }
        }
        if (((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state)) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_size_w;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_size_h;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id 
                = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_tu_id;
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count = 1U;
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count = 0U;
        } else if (((1U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state)) 
                    & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_in_fire))) {
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count 
                = (0x1ffU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count)));
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_fire) {
            __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count 
                = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_write_final)
                    ? 0U : (0x1ffU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count))));
        }
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_next_state;
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_vector_last 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select;
        }
        if ((((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active)) 
              & (~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid))) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active = 1U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select 
                = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select;
            __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column = 0U;
            __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0U;
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued = 0U;
        }
        if (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire) 
             & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last))) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence 
                = ((IData)(1U) + vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence);
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active = 0U;
        }
        if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_issue) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4 
                = (3U & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column));
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start 
                = ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column)) 
                   & (0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group)));
            if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu) {
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued = 1U;
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last = 1U;
            } else {
                if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column) {
                    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column 
                        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column)));
                    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0U;
                } else {
                    __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group)));
                }
                vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last = 0U;
            }
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid = 1U;
        } else if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_fire) {
            vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid = 0U;
        }
    } else {
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2 = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_vector_last = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row = 0U;
        vlSelf->O_ROW_OVERFLOW_STICKY = 0U;
        vlSelf->O_COLUMN_OVERFLOW_STICKY = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_write_sequence = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active = 0U;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1 = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height = 0U;
        __Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2 = 1U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_row_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_tu_id = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_valid = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_column_mode = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_tu_id = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column = 0U;
        __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_active = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_all_issued = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4 = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_last = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid = 0U;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[0U] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[1U] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v1;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state__v2) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state[1U] = 0U;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id__v0;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width[__Vdlyvdim0__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0] 
            = __Vdlyvval__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v0;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v1) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id[0U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width[0U] = 0U;
    }
    if (__Vdlyvset__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width__v2) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_row_mode[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_id[1U] = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width[1U] = 0U;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_beat;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_column_output_index;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 0U;
    if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
         [0U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    } else if ((0U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                [1U])) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_valid = 1U;
    }
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 
            = (3U & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row));
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_row;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_group;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_select;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_width;
    } else {
        vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0 = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group = 0U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_target 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_choose_select;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
    }
    __Vtableidx6 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx6];
    __Vtableidx10 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0e61957_0
        [__Vtableidx10];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h723129ff_0
        [__Vtableidx10];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_input_count 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_row_input_count;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_write_count 
        = __Vdly__u_tq_2d_transform_controller__DOT__r_row_write_count;
    vlSelf->O_TU_START = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid) 
                          & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) 
                             & ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index)) 
                                & (0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_beat)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_size_sum 
        = (7U & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width) 
                 + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height)));
    __Vtableidx8 = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_width;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_shift_amount 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcd91137_0
        [__Vtableidx8];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_round_offset 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h120dcfa8_0
        [__Vtableidx8];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode 
        = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_column_mode
        [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__w_write_address 
        = (0xffU & (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
                     << (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width)) 
                    + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group)));
    __Vtableidx9 = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_height) 
                     << 5U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_height) 
                                << 3U) | (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_write_active) 
                                           << 2U) | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_width))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4ef7e80b_0
        [__Vtableidx9];
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h48b2ac33_0
        [__Vtableidx9];
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_mode;
    } else {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_height;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode 
            = vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_column_mode;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group 
        = __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column 
        = __Vdly__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group) 
           == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_group_last));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode 
        = ((0U == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_state))
            ? 0U : (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_row_mode));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
           == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                    [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                    ? 7U : 3U) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_height
                                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                   ? 1U : 0U)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & (- (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(1U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(2U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_read_row 
        = (((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_group) 
            << 2U) | (3U & ((IData)(3U) - (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 0U;
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
          [0U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                   [0U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 0U;
    } else if (((2U == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_state
                 [1U]) & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_sequence
                          [1U] == vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_next_read_sequence))) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_valid = 1U;
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_choose_select = 1U;
    }
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable 
        = (((~ (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)) 
            & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start)) 
           | ((~ ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_input_done) 
                  | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_tu_start))) 
              & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_active)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_end_row) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row) 
              == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_write_row_last)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_tu 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_read_end_column) 
           & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_column) 
              == ((2U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                   [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                   ? ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                       [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                       ? 0x1fU : 0xfU) : ((1U & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_buffer_width
                                           [vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_read_select])
                                           ? 7U : 3U))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_valid) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_input_enable));
}
