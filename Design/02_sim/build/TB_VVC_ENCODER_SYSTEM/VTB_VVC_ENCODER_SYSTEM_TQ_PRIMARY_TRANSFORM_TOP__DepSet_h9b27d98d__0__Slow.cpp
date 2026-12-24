// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_PRIMARY_TRANSFORM_TOP___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__1\n"); );
    // Body
    vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_scaling__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__u_row_transform->__PVT__O_DATA_VALID) 
           & (IData)(vlSelf->__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready));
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
}
