// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__0\n"); );
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & (- (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(1U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(2U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__w_write_data 
        = (0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_output_data 
                              >> (0x3fU & VL_SHIFTL_III(6,6,32, 
                                                        (3U 
                                                         & ((IData)(3U) 
                                                            - (IData)(vlSelf->u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT____VdfgTmp_hcb6022c3__0))), 4U)))));
    vlSelf->O_DATA_LAST = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_last) 
                           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_select)
            ? (((QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data)) 
                << 0x30U) | (((QData)((IData)((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data) 
                                                << 0x10U) 
                                               | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data)))) 
                              << 0x10U) | (QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_1__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data))))
            : (((QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__3__KET____DOT__r_read_data)) 
                << 0x30U) | (((QData)((IData)((((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__2__KET____DOT__r_read_data) 
                                                << 0x10U) 
                                               | (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__1__KET____DOT__r_read_data)))) 
                              << 0x10U) | (QData)((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__u_buffer_0__DOT__GEN_BANK__BRA__0__KET____DOT__r_read_data)))));
    vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0 
        = ((IData)(vlSelf->O_DATA_LAST) & ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__r_column_output_index) 
                                           == (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_column_last_index)));
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
        = (((QData)((IData)((0xffffU & (IData)((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                >> 
                                                (0x3fU 
                                                 & VL_SHIFTL_III(6,6,32, 
                                                                 (3U 
                                                                  & ((IData)(3U) 
                                                                     + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U))))))) 
            << 0x30U) | (((QData)((IData)((((IData)(
                                                    (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                     >> 
                                                     (0x3fU 
                                                      & VL_SHIFTL_III(6,6,32, 
                                                                      (3U 
                                                                       & ((IData)(2U) 
                                                                          + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U)))) 
                                            << 0x10U) 
                                           | (0xffffU 
                                              & (IData)(
                                                        (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                         >> 
                                                         (0x3fU 
                                                          & VL_SHIFTL_III(6,6,32, 
                                                                          (3U 
                                                                           & ((IData)(1U) 
                                                                              + (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4))), 4U)))))))) 
                          << 0x10U) | (QData)((IData)(
                                                      (0xffffU 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__w_selected_bank_data 
                                                                  >> 
                                                                  (0x3fU 
                                                                   & VL_SHIFTL_III(6,6,32, (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_transpose_memory__DOT__r_output_column_mod4), 4U)))))))));
    vlSelf->O_TU_LAST = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_valid) 
                         & (IData)(vlSelf->u_tq_2d_transform_controller__DOT____VdfgTmp_h977c7b94__0));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__2\n"); );
    // Body
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_input_fire) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__r_overflow 
            = ((((0x1fffU & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
                             >> 0x10U)) != (0x1fffU 
                                            & (- (IData)(
                                                         (1U 
                                                          & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
                                                             >> 0xfU)))))) 
                << 3U) | ((((0x1fffU & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
                                        >> 0x10U)) 
                            != (0x1fffU & (- (IData)(
                                                     (1U 
                                                      & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
                                                         >> 0xfU)))))) 
                           << 2U) | ((((0x1fffU & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
                                                   >> 0x10U)) 
                                       != (0x1fffU 
                                           & (- (IData)(
                                                        (1U 
                                                         & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
                                                            >> 0xfU)))))) 
                                      << 1U) | ((0x1fffU 
                                                 & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
                                                    >> 0x10U)) 
                                                != 
                                                (0x1fffU 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
                                                                  >> 0xfU)))))))));
    }
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_input_fire) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_overflow 
            = ((((0x1fffU & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
                             >> 0x10U)) != (0x1fffU 
                                            & (- (IData)(
                                                         (1U 
                                                          & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data 
                                                             >> 0xfU)))))) 
                << 3U) | ((((0x1fffU & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
                                        >> 0x10U)) 
                            != (0x1fffU & (- (IData)(
                                                     (1U 
                                                      & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
                                                         >> 0xfU)))))) 
                           << 2U) | ((((0x1fffU & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
                                                   >> 0x10U)) 
                                       != (0x1fffU 
                                           & (- (IData)(
                                                        (1U 
                                                         & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data 
                                                            >> 0xfU)))))) 
                                      << 1U) | ((0x1fffU 
                                                 & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
                                                    >> 0x10U)) 
                                                != 
                                                (0x1fffU 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data 
                                                                  >> 0xfU)))))))));
    }
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__3(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__3\n"); );
    // Body
    if (vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__w_input_fire) {
        vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__r_output_data 
            = (((QData)((IData)((0xffffU & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__3__KET____DOT__w_shifted_data))) 
                << 0x30U) | (((QData)((IData)(((vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__2__KET____DOT__w_shifted_data 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__1__KET____DOT__w_shifted_data)))) 
                              << 0x10U) | (QData)((IData)(
                                                          (0xffffU 
                                                           & vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_column_scaling__DOT__gen_scaling_lane__BRA__0__KET____DOT__w_shifted_data)))));
    }
}
