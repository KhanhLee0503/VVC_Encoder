// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__0\n"); );
    // Body
    vlSelf->__PVT__O_DATA_LAST = 0U;
    vlSelf->__PVT__O_DATA_VALID = 0U;
    vlSelf->__PVT__O_DATA[0U] = 0U;
    vlSelf->__PVT__O_DATA[1U] = 0U;
    vlSelf->__PVT__O_DATA[2U] = 0U;
    vlSelf->__PVT__O_DATA[3U] = 0U;
    vlSelf->__PVT__w_accept_input_enable = 0U;
    if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
         || (1U == (IData)(vlSelf->__PVT__r_current_state)))) {
        vlSelf->__PVT__w_accept_input_enable = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn;
    } else if ((2U != (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_accept_input_enable = 0U;
    }
    vlSelf->__PVT__w_forward_output_enable = 0U;
    if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__r_current_state)) 
                  || (1U == (IData)(vlSelf->__PVT__r_current_state)))))) {
        if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
            if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
                if ((0U == (IData)(vlSelf->__PVT__w_active_mode))) {
                    vlSelf->__PVT__O_DATA_LAST = vlSelf->__PVT__w_dct2_output_last;
                    vlSelf->__PVT__O_DATA_VALID = vlSelf->__PVT__w_dct2_output_valid;
                    vlSelf->__PVT__O_DATA[0U] = vlSelf->__PVT__w_dct2_output_data[0U];
                    vlSelf->__PVT__O_DATA[1U] = vlSelf->__PVT__w_dct2_output_data[1U];
                    vlSelf->__PVT__O_DATA[2U] = vlSelf->__PVT__w_dct2_output_data[2U];
                    vlSelf->__PVT__O_DATA[3U] = vlSelf->__PVT__w_dct2_output_data[3U];
                } else if (vlSelf->__PVT__w_select_dst7_dct8) {
                    vlSelf->__PVT__O_DATA_LAST = vlSelf->__PVT__w_dst7_dct8_output_last;
                    vlSelf->__PVT__O_DATA_VALID = vlSelf->__PVT__w_dst7_dct8_output_valid;
                    vlSelf->__PVT__O_DATA[0U] = vlSelf->__PVT__w_dst7_dct8_output_data[0U];
                    vlSelf->__PVT__O_DATA[1U] = vlSelf->__PVT__w_dst7_dct8_output_data[1U];
                    vlSelf->__PVT__O_DATA[2U] = vlSelf->__PVT__w_dst7_dct8_output_data[2U];
                    vlSelf->__PVT__O_DATA[3U] = vlSelf->__PVT__w_dst7_dct8_output_data[3U];
                }
            }
        }
        vlSelf->__PVT__w_forward_output_enable = ((2U 
                                                   == (IData)(vlSelf->__PVT__r_current_state)) 
                                                  && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn));
    }
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1\n"); );
    // Body
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_output_handshake 
        = (((IData)(vlSelf->__PVT__w_forward_output_enable) 
            & ((0U == (IData)(vlSelf->__PVT__w_active_mode)) 
               & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready))) 
           & (IData)(vlSelf->__PVT__w_dct2_output_valid));
    vlSelf->__PVT__w_dst7_dct8_output_ready = ((IData)(vlSelf->__PVT__w_forward_output_enable) 
                                               & ((IData)(vlSelf->__PVT__w_select_dst7_dct8) 
                                                  & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_wrapper_output_fire 
        = ((IData)(vlSelf->__PVT__w_dst7_dct8_output_ready) 
           & (IData)(vlSelf->__PVT__w_dst7_dct8_output_valid));
    vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0 
        = (((IData)(vlSelf->__PVT__w_dst7_dct8_output_ready) 
            & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable)) 
           | (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_ready 
        = ((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
           & (IData)(vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output_ready 
        = ((3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
           & (IData)(vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready 
        = (1U & ((~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U)) | ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
                                & (IData)(vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0))));
}

extern const VlUnpacked<CData/*0:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h22c22758_0;
extern const VlUnpacked<CData/*0:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he5ee495b_0;
extern const VlUnpacked<CData/*0:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h42fb3b03_0;
extern const VlUnpacked<CData/*0:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0c7f58c_0;
extern const VlUnpacked<CData/*0:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd5ee42d1_0;
extern const VlUnpacked<CData/*2:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0;
extern const VlUnpacked<CData/*1:0*/, 256> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2d3574d0_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__3(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___act_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__3\n"); );
    // Init
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*4:0*/ __Vtableidx72;
    __Vtableidx72 = 0;
    CData/*4:0*/ __Vtableidx75;
    __Vtableidx75 = 0;
    // Body
    vlSelf->__VdfgTmp_h436cfd4e__0 = ((IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_in_valid) 
                                      & (IData)(vlSelf->__PVT__w_accept_input_enable));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_input_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_input_ready) 
           & ((IData)(vlSelf->__VdfgTmp_h436cfd4e__0) 
              & (0U == (IData)(vlSelf->__PVT__w_active_mode))));
    vlSelf->__PVT__w_dst7_dct8_input_valid = ((IData)(vlSelf->__VdfgTmp_h436cfd4e__0) 
                                              & (IData)(vlSelf->__PVT__w_select_dst7_dct8));
    __Vtableidx72 = (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size) 
                      << 3U) | (((IData)(vlSelf->__PVT__w_dst7_dct8_input_valid) 
                                 << 2U) | ((((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size))
                                              ? ((1U 
                                                  & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size))
                                                  ? (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready)
                                                  : (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready))
                                              : ((1U 
                                                  & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size))
                                                  ? (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready)
                                                  : (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready))) 
                                            << 1U) 
                                           | (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_accept_input_enable))));
    vlSelf->__PVT__w_dst7_dct8_input_ready = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h22c22758_0
        [__Vtableidx72];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he5ee495b_0
        [__Vtableidx72];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h42fb3b03_0
        [__Vtableidx72];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0c7f58c_0
        [__Vtableidx72];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd5ee42d1_0
        [__Vtableidx72];
    __Vtableidx75 = (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_valid) 
                      << 4U) | ((((1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
                                  & (IData)(vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0)) 
                                 << 3U) | (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0
        [__Vtableidx75];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 0U;
            } else if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_ready) 
                        & (3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat)))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 0U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial_valid) 
                 & (3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial_group)))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 6U;
            }
        } else if ((3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 5U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
            if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_valid) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 4U;
            }
        } else if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_valid) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_valid) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state = 1U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state = 0U;
        } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state = 0U;
        } else if ((((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
                     & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output_ready)) 
                    & (7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial_valid) 
                 & (7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial_group)))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state = 4U;
            }
        } else if ((7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
        if ((((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_valid) 
              & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready)) 
             & (7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group)))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state = 2U;
        }
    } else if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_valid) 
                & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state = 1U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__w_dst7_dct8_input_valid) 
           & (IData)(vlSelf->__PVT__w_dst7_dct8_input_ready));
    vlSelf->__PVT__I_DATA_READY = 0U;
    if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
         || (1U == (IData)(vlSelf->__PVT__r_current_state)))) {
        if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
            if ((0U == (IData)(vlSelf->__PVT__w_active_mode))) {
                vlSelf->__PVT__I_DATA_READY = vlSelf->__PVT__w_dct2_input_ready;
            } else if (vlSelf->__PVT__w_select_dst7_dct8) {
                vlSelf->__PVT__I_DATA_READY = vlSelf->__PVT__w_dst7_dct8_input_ready;
            }
        }
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state = 0U;
        } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state = 0U;
        } else if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_wrapper_output_fire) 
                    & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_core_output_fire) 
                 & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state = 4U;
            }
        } else if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_wrapper_output_fire) 
                    & (IData)(vlSelf->__PVT__w_dst7_dct8_output_last))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state = 0U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
        if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_fire) 
             & ((1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))
                 ? (1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_input_beat))
                 : ((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))
                     ? (3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_input_beat))
                     : ((3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
                        && (7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_input_beat))))))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state 
                = (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_mode) 
                    & (3U != (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)))
                    ? 3U : 2U);
        }
    } else if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_fire) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state 
            = ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size))
                ? ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                    ? 3U : 2U) : 1U);
    }
    vlSelf->__PVT__w_input_fire = ((IData)(vlSelf->__PVT__I_DATA_READY) 
                                   & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_in_valid));
    __Vtableidx2 = (((IData)(vlSelf->__PVT__O_DATA_LAST) 
                     << 7U) | ((((IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready) 
                                 & (IData)(vlSelf->__PVT__O_DATA_VALID)) 
                                << 6U) | ((((IData)(vlSelf->__PVT__w_input_fire) 
                                            & ((IData)(vlSelf->__PVT__r_input_beat) 
                                               == (IData)(vlSelf->__PVT__w_final_input_beat))) 
                                           << 5U) | 
                                          (((IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size) 
                                            << 3U) 
                                           | (((IData)(vlSelf->__PVT__w_input_fire) 
                                               << 2U) 
                                              | (IData)(vlSelf->__PVT__r_current_state))))));
    vlSelf->__PVT__w_next_state = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2d3574d0_0
        [__Vtableidx2];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__0\n"); );
    // Init
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v4;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v5;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v6;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v7;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v8;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v9;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v10;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v11;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v12;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v13;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v14;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v15;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v16;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v16 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v16;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v17;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v17 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v17;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v18;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v18 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v18;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v19;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v19 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v19;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v20;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v20 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v20;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v21;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v21 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v21;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v22;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v22 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v22;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v23;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v23 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v23;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v24;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v24 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v24;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v25;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v25 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v25;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v26;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v26 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v26;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v27;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v27 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v27;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v28;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v28 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v28;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v29;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v29 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v29;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v30;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v30 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v30;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v31;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v31 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v31;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v32;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v32 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v32;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v32 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v33;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v33 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v33;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v33 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v34;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v34 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v34;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v34 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v35;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v35 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v35;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v35 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v36;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v36 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v36;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v36 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v37;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v37 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v37;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v37 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v38;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v38 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v38;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v38 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v39;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v39 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v39;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v39 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v40;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v40 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v40;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v40 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v41;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v41 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v41;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v41 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v42;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v42 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v42;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v42 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v43;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v43 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v43;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v43 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v44;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v44 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v44;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v44 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v45;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v45 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v45;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v45 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v46;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v46 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v46;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v46 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v47;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v47 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v47;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v47 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v48;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v48 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v48;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v48 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v49;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v49 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v49;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v49 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v50;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v50 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v50;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v50 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v51;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v51 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v51;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v51 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v52;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v52 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v52;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v52 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v53;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v53 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v53;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v53 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v54;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v54 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v54;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v54 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v55;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v55 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v55;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v55 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v56;
    __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v56 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v56;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v56 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0;
    CData/*1:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0;
    IData/*17:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v2;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v3;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1;
    __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1 = 0;
    CData/*3:0*/ __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0;
    __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1;
    __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1 = 0;
    CData/*3:0*/ __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2;
    __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2 = 0;
    CData/*3:0*/ __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3;
    __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v1 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v2 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v15 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v1 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v2 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v3 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v5 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v6 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v7 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v9 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v10 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v11 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v13 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v14 = 0;
    IData/*16:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v32;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v32 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v33;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v33 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v34;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v34 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v35;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v35 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v36;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v36 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v37;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v37 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v38;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v38 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v39;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v39 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v40;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v40 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v41;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v41 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v42;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v42 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v43;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v43 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v44;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v44 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v45;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v45 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v46;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v46 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v47;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v47 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v48;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v48 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v49;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v49 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v50;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v50 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v51;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v51 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v52;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v52 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v53;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v53 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v54;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v54 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v55;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v55 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v56;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v56 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v57;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v57 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v58;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v58 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v59;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v59 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v32;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v32 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v33;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v33 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v34;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v34 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v35;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v35 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v36;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v36 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v37;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v37 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v38;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v38 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v39;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v39 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v40;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v40 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v41;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v41 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v42;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v42 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v43;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v43 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v44;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v44 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v45;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v45 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v46;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v46 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v47;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v47 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v48;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v48 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v49;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v49 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v50;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v50 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v51;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v51 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v52;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v52 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v53;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v53 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v54;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v54 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v55;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v55 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v56;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v56 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v57;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v57 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v58;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v58 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v59;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v59 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v60;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v60 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v61;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v61 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v62;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v62 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v63;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v63 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v1 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v2 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v3 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v4 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v5 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v6 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v7 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v8 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v9 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v10 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v11 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v12 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v13 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v14 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v15 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v16 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v17 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v18 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v19 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v20 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v21 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v22 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v23 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v24 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v25 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v26 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v27 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v28 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v29 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v30 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v31 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v32;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v32 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v33;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v33 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v34;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v34 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v35;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v35 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v36;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v36 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v37;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v37 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v38;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v38 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v39;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v39 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v40;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v40 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v41;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v41 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v42;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v42 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v43;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v43 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v44;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v44 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v45;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v45 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v46;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v46 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v47;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v47 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v48;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v48 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v49;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v49 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v50;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v50 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v51;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v51 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v52;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v52 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v53;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v53 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v54;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v54 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v55;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v55 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v56;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v56 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v57;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v57 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v58;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v58 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v59;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v59 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v60;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v60 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v61;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v61 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v62;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v62 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v63;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v63 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v32;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v32 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v33;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v33 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v34;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v34 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v35;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v35 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v36;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v36 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v37;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v37 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v38;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v38 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v39;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v39 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v40;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v40 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v41;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v41 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v42;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v42 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v43;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v43 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v44;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v44 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v45;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v45 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v46;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v46 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v47;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v47 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v48;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v48 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v49;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v49 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v50;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v50 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v51;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v51 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v52;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v52 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v53;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v53 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v54;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v54 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v55;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v55 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v56;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v56 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v57;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v57 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v58;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v58 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v59;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v59 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v60;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v60 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v61;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v61 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v62;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v62 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v63;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v63 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v32;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v32 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v33;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v33 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v34;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v34 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v35;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v35 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v36;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v36 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v37;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v37 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v38;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v38 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v39;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v39 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v40;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v40 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v41;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v41 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v42;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v42 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v43;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v43 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v44;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v44 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v45;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v45 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v46;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v46 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v47;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v47 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v48;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v48 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v49;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v49 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v50;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v50 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v51;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v51 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v52;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v52 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v53;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v53 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v54;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v54 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v55;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v55 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v56;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v56 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v57;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v57 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v58;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v58 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v59;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v59 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v60;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v60 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v61;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v61 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v62;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v62 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v63;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v63 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v1 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v2 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v3 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v4 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v5 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v6 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v7 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v8 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v9 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v10 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v11 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v12 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v13 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v14 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v15 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v16 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v17 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v18 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v19 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v20 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v21 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v22 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v23 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v24 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v25 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v26 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v27 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v28 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v29 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v30 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v31 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v32;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v32 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v33;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v33 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v34;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v34 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v35;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v35 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v36;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v36 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v37;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v37 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v38;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v38 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v39;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v39 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v40;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v40 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v41;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v41 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v42;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v42 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v43;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v43 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v44;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v44 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v45;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v45 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v46;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v46 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v47;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v47 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v48;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v48 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v49;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v49 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v50;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v50 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v51;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v51 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v52;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v52 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v53;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v53 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v54;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v54 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v55;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v55 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v56;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v56 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v57;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v57 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v58;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v58 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v59;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v59 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v60;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v60 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v61;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v61 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v62;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v62 = 0;
    CData/*0:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v63;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v63 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v1;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v2;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v3;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v4;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v5;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v6;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v7;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v8;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v9;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v10;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v11;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v12;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v13;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v14;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v15;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v16;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v16 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v17;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v17 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v18;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v18 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v19;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v19 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v20;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v20 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v21;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v21 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v22;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v22 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v23;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v23 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v24;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v24 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v25;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v25 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v26;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v26 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v27;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v27 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v28;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v28 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v29;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v29 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v30;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v30 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v31;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v31 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v32;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v32 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v33;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v33 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v34;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v34 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v35;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v35 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v36;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v36 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v37;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v37 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v38;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v38 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v39;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v39 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v40;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v40 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v41;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v41 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v42;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v42 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v43;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v43 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v44;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v44 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v45;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v45 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v46;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v46 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v47;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v47 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v48;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v48 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v49;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v49 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v50;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v50 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v51;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v51 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v52;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v52 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v53;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v53 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v54;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v54 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v55;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v55 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v56;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v56 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v57;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v57 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v58;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v58 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v59;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v59 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v60;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v60 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v61;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v61 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v62;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v62 = 0;
    IData/*27:0*/ __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v63;
    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v63 = 0;
    // Body
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v1 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v0 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v16 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v17 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v18 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v19 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v20 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v21 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v22 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v23 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v24 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v25 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v26 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v27 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v28 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v29 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v30 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v31 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v32 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v33 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v34 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v35 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v36 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v37 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v38 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v39 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v40 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v41 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v42 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v43 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v44 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v45 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v46 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v47 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v48 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v49 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v50 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v51 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v52 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v53 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v54 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v55 = 0U;
    __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v56 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0 = 0U;
    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v4 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v1 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v2 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v3 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v4 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v5 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v6 = 0U;
    vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v7 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__r_input_vector__v0 = 0U;
    vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__r_input_vector__v4 = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__unnamedblk1__DOT__stage_idx = 5U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__unnamedblk1__DOT__stage_idx = 5U;
    if ((8U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk3__DOT__coeff_idx = 0x10U;
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v0 
            = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0U]);
        __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[1U] 
                              << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0U] 
                                        >> 0x1cU)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[2U] 
                              << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[1U] 
                                        >> 0x18U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[2U] 
                                          >> 0x14U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v4 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[4U] 
                              << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[3U] 
                                           >> 0x10U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v5 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[5U] 
                              << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[4U] 
                                           >> 0xcU)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v6 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[6U] 
                              << 0x18U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[5U] 
                                           >> 8U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v7 
            = (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[6U] 
               >> 4U);
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v8 
            = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[7U]);
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v9 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[8U] 
                              << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[7U] 
                                        >> 0x1cU)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v10 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[9U] 
                              << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[8U] 
                                        >> 0x18U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v11 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xaU] 
                              << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[9U] 
                                          >> 0x14U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v12 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xbU] 
                              << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xaU] 
                                           >> 0x10U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v13 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xcU] 
                              << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xbU] 
                                           >> 0xcU)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v14 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xdU] 
                              << 0x18U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xcU] 
                                           >> 8U)));
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v15 
            = (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xdU] 
               >> 4U);
    }
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk5__DOT__coeff_idx = 4U;
        if ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v32 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U]);
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v32 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v35 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
                                  << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U] 
                                            >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v35 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v38 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
                                  << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
                                            >> 0x18U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v38 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v41 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[3U] 
                                  << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
                                              >> 0x14U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v41 = 1U;
        } else if ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v33 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U]);
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v33 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v36 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
                                  << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U] 
                                            >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v36 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v39 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
                                  << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
                                            >> 0x18U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v39 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v42 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[3U] 
                                  << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
                                              >> 0x14U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v42 = 1U;
        } else {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v34 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U]);
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v34 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v37 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
                                  << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U] 
                                            >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v37 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v40 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
                                  << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
                                            >> 0x18U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v40 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v43 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[3U] 
                                  << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
                                              >> 0x14U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v43 = 1U;
        }
    }
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk4__DOT__coeff_idx = 8U;
        if ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v16 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[0U]);
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v16 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v18 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[1U] 
                                  << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[0U] 
                                            >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v18 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v20 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[2U] 
                                  << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[1U] 
                                            >> 0x18U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v20 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v22 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[3U] 
                                  << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[2U] 
                                              >> 0x14U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v22 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v24 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[4U] 
                                  << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[3U] 
                                               >> 0x10U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v24 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v26 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[5U] 
                                  << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[4U] 
                                               >> 0xcU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v26 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v28 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[6U] 
                                  << 0x18U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[5U] 
                                               >> 8U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v28 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v30 
                = (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[6U] 
                   >> 4U);
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v30 = 1U;
        } else {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v17 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[0U]);
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v17 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v19 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[1U] 
                                  << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[0U] 
                                            >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v19 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v21 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[2U] 
                                  << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[1U] 
                                            >> 0x18U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v21 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v23 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[3U] 
                                  << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[2U] 
                                              >> 0x14U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v23 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v25 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[4U] 
                                  << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[3U] 
                                               >> 0x10U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v25 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v27 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[5U] 
                                  << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[4U] 
                                               >> 0xcU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v27 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v29 
                = (0xfffffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[6U] 
                                  << 0x18U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[5U] 
                                               >> 8U)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v29 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v31 
                = (vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[6U] 
                   >> 4U);
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v31 = 1U;
        }
    }
    if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk6__DOT__coeff_idx = 2U;
        if ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v44 
                = (0xfffffffU & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v44 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v48 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v48 = 1U;
        } else if ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v45 
                = (0xfffffffU & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v45 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v49 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v49 = 1U;
        } else if ((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v46 
                = (0xfffffffU & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v46 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v50 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v50 = 1U;
        } else {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v47 
                = (0xfffffffU & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v47 = 1U;
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v51 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v51 = 1U;
        }
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_core_output_fire) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__unnamedblk2__DOT__lane_idx = 4U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0 
            = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U]);
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0 = 1U;
        __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0 
            = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat) 
               << 2U);
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
                                        >> 0x1cU)));
        __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1 
            = (0xfU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat) 
                                      << 2U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                                        >> 0x18U)));
        __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2 
            = (0xfU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat) 
                                      << 2U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                                          >> 0x14U)));
        __Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3 
            = (0xfU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat) 
                                      << 2U)));
    }
    if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_valid) 
         & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk7__DOT__mcm_idx = 4U;
        if ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v0 
                = (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v0 = 1U;
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v2 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x10U)));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v2 = 1U;
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v4 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x20U)));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v4 = 1U;
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v6 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x30U)));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v6 = 1U;
        } else if ((1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v1 
                = (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v1 = 1U;
            vlSelf->__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v1 
                = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group) 
                   << 2U);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v3 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x10U)));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v3 = 1U;
            vlSelf->__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v3 
                = (0x1fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group) 
                                           << 2U)));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v5 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x20U)));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v5 = 1U;
            vlSelf->__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v5 
                = (0x1fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group) 
                                           << 2U)));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v7 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x30U)));
            vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v7 = 1U;
            vlSelf->__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input__v7 
                = (0x1fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group) 
                                           << 2U)));
        }
    }
    if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready) 
         & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_valid))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__unnamedblk1__DOT__sample_idx = 4U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0 
            = (0x1ffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U]);
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v1 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                            << 0xfU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
                                        >> 0x11U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v2 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                           >> 2U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v3 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
                            << 0xdU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                        >> 0x13U)));
    }
    if ((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk7__DOT__mcm_idx = 4U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
            [0U];
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
            [1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
            [2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
            [3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [0U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [0U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [0U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
            [0U];
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
            [1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
            [2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
            [3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
                             [0U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3
                             [3U]));
    }
    if ((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk9__DOT__lane_idx = 8U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [0U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [0U][1U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [0U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [0U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [1U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [1U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [1U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [1U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [2U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [2U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [2U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [2U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [3U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [3U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [3U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [3U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [4U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [4U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [4U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [4U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [5U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [5U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [5U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [5U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [6U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [6U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [6U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [6U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [7U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [7U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [7U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair
                             [7U][3U]));
    }
    if ((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk5__DOT__sample_idx = 8U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk5__DOT__unnamedblk6__DOT__coefficient_idx = 8U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][0U];
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v4 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v5 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v6 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v7 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [0U][7U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v8 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v9 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v10 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v11 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v12 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v13 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v14 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v15 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [1U][7U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v16 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v17 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v18 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v19 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v20 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v21 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v22 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v23 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [2U][7U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v24 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v25 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v26 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v27 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v28 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v29 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v30 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v31 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [3U][7U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v32 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v33 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v34 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v35 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v36 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v37 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v38 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v39 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [4U][7U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v40 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v41 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v42 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v43 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v44 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v45 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v46 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v47 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [5U][7U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v48 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v49 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v50 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v51 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v52 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v53 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v54 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v55 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [6U][7U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v56 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v57 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v58 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v59 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v60 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][4U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v61 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][5U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v62 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][6U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product__v63 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product
            [7U][7U];
    }
    if ((3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk7__DOT__lane_idx = 8U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk7__DOT__unnamedblk8__DOT__pair_idx = 4U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][1U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [0U][7U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [1U][7U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [2U][7U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [3U][7U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [4U][7U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [5U][7U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [6U][7U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][5U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route
                             [7U][7U]));
    }
    if ((5U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk10__DOT__lane_idx = 8U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [0U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [0U][1U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [1U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [1U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [2U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [2U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [3U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [3U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [4U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [4U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [5U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [5U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [6U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [6U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [7U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad
                             [7U][1U]));
    }
    if ((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk8__DOT__mcm_idx = 4U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext
            [0U];
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0 = 1U;
        if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_transform_mode) {
            __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v1 
                = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext
                                 [1U]));
            __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v3 
                = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext
                                 [3U]));
        } else {
            __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v1 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext
                   [1U]);
            __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v3 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext
                   [3U]);
        }
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext
            [2U];
    }
    if (((1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state)) 
         & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_valid))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk4__DOT__sample_idx = 4U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v4 
            = (0x1ffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U]);
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v4 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v5 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                            << 0xfU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
                                        >> 0x11U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v6 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                           >> 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v7 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
                            << 0xdU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                        >> 0x13U)));
    }
    if (((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state)) 
         & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_valid))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk3__DOT__sample_idx = 4U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v0 
            = (0x1ffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U]);
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v1 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                            << 0xfU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
                                        >> 0x11U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v2 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                           >> 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input__v3 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
                            << 0xdU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                        >> 0x13U)));
    }
    if (vlSelf->__PVT__u_tq_dct2_core__DOT__w_input_handshake) {
        if ((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk1__DOT__lane_idx = 4U;
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v0 
                = (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data));
            vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__r_input_vector__v0 = 1U;
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v1 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x10U)));
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v2 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x20U)));
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v3 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x30U)));
        } else if ((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v4 
                = (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data));
            vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__r_input_vector__v4 = 1U;
            vlSelf->__Vdlyvdim0__u_tq_dct2_core__DOT__r_input_vector__v4 
                = (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat), 2U));
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v5 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x10U)));
            vlSelf->__Vdlyvdim0__u_tq_dct2_core__DOT__r_input_vector__v5 
                = (0x1fU & ((IData)(1U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat), 2U)));
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v6 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x20U)));
            vlSelf->__Vdlyvdim0__u_tq_dct2_core__DOT__r_input_vector__v6 
                = (0x1fU & ((IData)(2U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat), 2U)));
            vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__r_input_vector__v7 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                      >> 0x30U)));
            vlSelf->__Vdlyvdim0__u_tq_dct2_core__DOT__r_input_vector__v7 
                = (0x1fU & ((IData)(3U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat), 2U)));
        }
        if ((0U != (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
            if ((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk2__DOT__lane_idx = 4U;
            }
        }
    }
    if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_valid) 
         & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state)))) {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk3__DOT__lane_idx = 4U;
                }
                if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk4__DOT__lane_idx = 4U;
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0 
                        = (0x1ffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U]);
                    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0 = 1U;
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v1 
                        = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                        << 0xfU) | 
                                       (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
                                        >> 0x11U)));
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v2 
                        = (0x1ffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                       >> 2U));
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v3 
                        = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
                                        << 0xdU) | 
                                       (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                        >> 0x13U)));
                } else {
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4 
                        = (0x1ffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U]);
                    __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4 = 1U;
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v5 
                        = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                        << 0xfU) | 
                                       (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
                                        >> 0x11U)));
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v6 
                        = (0x1ffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                       >> 2U));
                    __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v7 
                        = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
                                        << 0xdU) | 
                                       (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                        >> 0x13U)));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8 
                    = (0x1ffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U]);
                __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8 = 1U;
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v9 
                    = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                    << 0xfU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
                                                >> 0x11U)));
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v10 
                    = (0x1ffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                   >> 2U));
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v11 
                    = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
                                    << 0xdU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                                >> 0x13U)));
            } else {
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12 
                    = (0x1ffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U]);
                __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12 = 1U;
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v13 
                    = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                    << 0xfU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
                                                >> 0x11U)));
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v14 
                    = (0x1ffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                   >> 2U));
                __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v15 
                    = (0x1ffffU & ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
                                    << 0xdU) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
                                                >> 0x13U)));
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state)))) {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk1__DOT__lane_idx = 4U;
                }
                if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk2__DOT__lane_idx = 4U;
                }
            }
        }
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pre_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk8__DOT__mcm_idx = 4U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                          [0U], 3U));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [0U], 5U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v4 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                          [0U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v5 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                          [0U], 4U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v6 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v7 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [0U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [0U], 1U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v8 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [0U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [0U], 2U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v9 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v10 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [0U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v11 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v12 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v13 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v14 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                          [0U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v15 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                          [1U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v16 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v17 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v18 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [1U], 5U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v19 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                          [1U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v20 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                          [1U], 4U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v21 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v22 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [1U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [1U], 1U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v23 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [1U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [1U], 2U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v24 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v25 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [1U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v26 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v27 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v28 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v29 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                          [1U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v30 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                          [2U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v31 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v32 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v33 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [2U], 5U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v34 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                          [2U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v35 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                          [2U], 4U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v36 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v37 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [2U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [2U], 1U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v38 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [2U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [2U], 2U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v39 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v40 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [2U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v41 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v42 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v43 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v44 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                          [2U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v45 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                          [3U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v46 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v47 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v48 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [3U], 5U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v49 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                          [3U], 3U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v50 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                                          [3U], 4U));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v51 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v52 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [3U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [3U], 1U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v53 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                           [3U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                                             [3U], 2U)));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v54 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v55 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [3U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v56 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v57 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v58 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x
                             [3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v59 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11
                                          [3U], 3U));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk9__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v0 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [0U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [0U], 2U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v1 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [1U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [1U], 2U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v2 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [2U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [2U], 2U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13__v3 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [3U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [3U], 2U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [0U], 1U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [1U], 1U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [2U], 1U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [3U], 1U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
            [0U];
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
            [1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
            [2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
            [3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [0U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [1U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [2U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                           [3U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v0 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [0U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [0U], 1U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v1 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [1U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [1U], 1U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v2 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [2U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [2U], 1U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11__v3 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                            [3U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                                              [3U], 1U)) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x
                             [3U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk9__DOT__unnamedblk10__DOT__mcm_idx = 4U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk9__DOT__lane_idx = 0x10U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0U][0U];
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v4 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [1U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v5 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [1U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v6 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [1U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v7 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [1U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v8 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [2U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v9 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [2U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v10 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [2U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v11 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [2U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v12 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [3U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v13 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [3U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v14 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [3U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v15 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [3U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v16 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [4U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v17 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [4U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v18 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [4U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v19 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [4U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v20 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [5U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v21 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [5U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v22 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [5U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v23 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [5U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v24 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [6U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v25 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [6U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v26 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [6U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v27 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [6U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v28 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [7U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v29 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [7U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v30 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [7U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v31 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [7U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v32 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [8U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v33 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [8U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v34 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [8U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v35 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [8U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v36 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [9U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v37 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [9U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v38 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [9U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v39 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [9U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v40 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xaU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v41 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xaU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v42 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xaU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v43 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xaU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v44 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xbU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v45 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xbU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v46 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xbU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v47 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xbU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v48 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xcU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v49 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xcU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v50 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xcU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v51 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xcU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v52 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xdU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v53 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xdU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v54 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xdU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v55 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xdU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v56 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xeU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v57 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xeU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v58 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xeU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v59 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xeU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v60 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xfU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v61 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xfU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v62 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xfU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v63 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg
            [0xfU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0U][0U];
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v4 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [1U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v5 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [1U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v6 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [1U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v7 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [1U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v8 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [2U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v9 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [2U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v10 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [2U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v11 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [2U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v12 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [3U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v13 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [3U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v14 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [3U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v15 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [3U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v16 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [4U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v17 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [4U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v18 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [4U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v19 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [4U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v20 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [5U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v21 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [5U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v22 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [5U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v23 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [5U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v24 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [6U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v25 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [6U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v26 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [6U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v27 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [6U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v28 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [7U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v29 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [7U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v30 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [7U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v31 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [7U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v32 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [8U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v33 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [8U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v34 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [8U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v35 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [8U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v36 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [9U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v37 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [9U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v38 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [9U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v39 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [9U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v40 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xaU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v41 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xaU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v42 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xaU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v43 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xaU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v44 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xbU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v45 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xbU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v46 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xbU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v47 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xbU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v48 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xcU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v49 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xcU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v50 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xcU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v51 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xcU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v52 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xdU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v53 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xdU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v54 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xdU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v55 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xdU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v56 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xeU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v57 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xeU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v58 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xeU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v59 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xeU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v60 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xfU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v61 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xfU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v62 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xfU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v63 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag
            [0xfU][3U];
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk10__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                          [0U], 2U));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
            [0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
            [0U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v4 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v5 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                          [0U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v6 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [0U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v7 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [0U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v8 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v9 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v10 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [0U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v11 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v12 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v13 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v14 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [0U], 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v15 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [0U], 6U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v16 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [0U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v17 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [0U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v18 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v19 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                           [0U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v20 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v21 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v22 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                          [0U], 4U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v23 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v24 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v25 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v26 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v27 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v28 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v29 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v30 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [0U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v31 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                          [1U], 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v32 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
            [1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v33 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
            [1U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v34 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v35 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v36 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                          [1U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v37 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [1U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v38 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [1U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v39 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v40 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v41 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [1U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v42 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v43 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v44 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v45 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [1U], 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v46 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [1U], 6U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v47 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [1U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v48 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [1U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v49 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v50 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                           [1U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v51 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v52 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v53 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                          [1U], 4U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v54 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v55 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v56 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v57 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v58 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v59 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v60 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v61 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [1U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v62 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                          [2U], 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v63 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
            [2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v64 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
            [2U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v65 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v66 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v67 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                          [2U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v68 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [2U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v69 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [2U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v70 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v71 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v72 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [2U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v73 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v74 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v75 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v76 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [2U], 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v77 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [2U], 6U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v78 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [2U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v79 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [2U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v80 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v81 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                           [2U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v82 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v83 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v84 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                          [2U], 4U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v85 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v86 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v87 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v88 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v89 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v90 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v91 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v92 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [2U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v93 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                          [3U], 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v94 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
            [3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v95 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
            [3U];
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v96 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v97 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v98 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                          [3U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v99 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [3U], 1U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v100 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [3U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v101 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v102 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v103 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [3U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v104 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v105 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_13
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v106 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_7
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v107 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_15
                                          [3U], 2U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v108 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [3U], 6U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v109 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [3U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v110 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                           [3U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v111 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v112 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_9
                                           [3U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v113 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v114 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v115 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                          [3U], 4U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v116 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v117 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 2U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v118 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v119 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_3
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v120 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v121 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v122 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product__v123 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_mul_11
                                           [3U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_mode 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_mode;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk11__DOT__unnamedblk12__DOT__mcm_idx = 4U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk11__DOT__lane_idx = 0x10U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [0U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0U][0U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [0U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [0U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [0U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [1U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [1U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [1U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [1U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [1U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [1U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [1U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [1U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [1U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [1U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [1U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [1U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [2U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [2U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [2U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [2U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [2U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [2U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [2U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [2U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [2U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [2U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [2U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [2U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [3U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [3U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [3U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [3U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [3U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [3U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [3U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [3U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [3U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [3U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [3U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [3U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [4U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [4U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [4U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [4U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [4U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [4U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [4U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [4U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [4U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [4U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [4U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [4U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [5U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [5U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [5U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [5U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [5U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [5U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [5U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [5U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [5U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [5U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [5U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [5U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [6U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [6U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [6U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [6U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [6U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [6U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [6U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [6U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [6U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [6U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [6U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [6U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [7U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [7U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [7U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [7U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [7U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [7U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [7U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [7U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [7U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [7U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [7U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [7U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v32 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [8U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [8U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [8U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v33 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [8U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [8U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [8U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v34 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [8U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [8U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [8U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v35 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [8U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [8U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [8U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v36 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [9U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [9U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [9U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v37 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [9U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [9U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [9U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v38 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [9U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [9U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [9U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v39 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [9U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                         [9U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [9U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v40 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xaU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xaU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xaU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v41 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xaU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xaU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xaU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v42 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xaU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xaU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xaU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v43 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xaU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xaU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xaU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v44 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xbU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xbU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xbU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v45 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xbU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xbU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xbU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v46 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xbU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xbU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xbU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v47 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xbU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xbU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xbU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v48 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xcU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xcU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xcU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v49 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xcU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xcU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xcU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v50 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xcU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xcU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xcU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v51 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xcU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xcU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xcU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v52 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xdU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xdU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xdU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v53 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xdU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xdU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xdU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v54 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xdU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xdU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xdU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v55 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xdU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xdU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xdU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v56 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xeU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xeU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xeU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v57 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xeU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xeU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xeU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v58 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xeU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xeU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xeU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v59 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xeU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xeU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xeU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v60 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xfU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xfU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xfU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v61 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xfU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xfU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xfU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v62 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xfU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xfU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xfU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v63 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg
                             [0xfU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                                           [0xfU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag
                             [0xfU][3U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk11__DOT__unnamedblk12__DOT__mcm_idx = 4U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk11__DOT__lane_idx = 0x10U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0U][0U];
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v4 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [1U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v5 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [1U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v6 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [1U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v7 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [1U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v8 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [2U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v9 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [2U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v10 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [2U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v11 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [2U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v12 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [3U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v13 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [3U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v14 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [3U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v15 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [3U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v16 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [4U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v17 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [4U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v18 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [4U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v19 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [4U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v20 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [5U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v21 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [5U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v22 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [5U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v23 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [5U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v24 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [6U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v25 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [6U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v26 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [6U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v27 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [6U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v28 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [7U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v29 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [7U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v30 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [7U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v31 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [7U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v32 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [8U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v33 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [8U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v34 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [8U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v35 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [8U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v36 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [9U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v37 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [9U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v38 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [9U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v39 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [9U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v40 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xaU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v41 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xaU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v42 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xaU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v43 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xaU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v44 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xbU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v45 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xbU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v46 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xbU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v47 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xbU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v48 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xcU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v49 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xcU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v50 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xcU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v51 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xcU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v52 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xdU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v53 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xdU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v54 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xdU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v55 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xdU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v56 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xeU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v57 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xeU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v58 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xeU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v59 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xeU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v60 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xfU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v61 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xfU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v62 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xfU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v63 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg
            [0xfU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0U][0U];
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v1 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v3 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v4 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [1U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v5 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [1U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v6 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [1U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v7 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [1U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v8 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [2U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v9 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [2U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v10 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [2U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v11 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [2U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v12 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [3U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v13 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [3U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v14 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [3U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v15 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [3U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v16 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [4U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v17 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [4U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v18 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [4U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v19 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [4U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v20 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [5U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v21 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [5U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v22 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [5U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v23 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [5U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v24 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [6U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v25 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [6U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v26 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [6U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v27 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [6U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v28 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [7U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v29 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [7U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v30 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [7U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v31 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [7U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v32 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [8U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v33 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [8U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v34 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [8U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v35 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [8U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v36 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [9U][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v37 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [9U][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v38 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [9U][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v39 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [9U][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v40 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xaU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v41 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xaU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v42 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xaU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v43 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xaU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v44 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xbU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v45 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xbU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v46 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xbU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v47 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xbU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v48 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xcU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v49 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xcU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v50 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xcU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v51 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xcU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v52 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xdU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v53 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xdU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v54 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xdU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v55 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xdU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v56 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xeU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v57 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xeU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v58 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xeU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v59 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xeU][3U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v60 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xfU][0U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v61 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xfU][1U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v62 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xfU][2U];
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v63 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag
            [0xfU][3U];
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_sign_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk13__DOT__lane_idx = 0x10U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0U][1U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [1U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [1U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [1U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [1U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [2U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [2U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [2U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [2U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [3U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [3U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [3U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [3U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [4U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [4U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [4U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [4U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [5U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [5U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [5U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [5U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [6U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [6U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [6U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [6U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [7U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [7U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [7U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [7U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [8U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [8U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [8U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [8U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [9U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [9U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [9U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [9U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xaU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xaU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xaU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xaU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xbU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xbU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xbU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xbU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xcU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xcU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xcU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xcU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xdU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xdU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xdU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xdU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xeU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xeU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xeU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xeU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xfU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xfU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xfU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed
                             [0xfU][3U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk13__DOT__unnamedblk14__DOT__mcm_idx = 4U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk13__DOT__lane_idx = 0x10U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [0U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0U][0U]));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [0U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [0U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [0U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [1U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [1U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [1U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [1U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [1U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [1U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [1U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [1U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [1U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [1U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [1U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [1U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [2U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [2U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [2U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [2U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [2U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [2U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [2U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [2U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [2U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [2U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [2U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [2U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [3U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [3U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [3U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [3U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [3U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [3U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [3U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [3U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [3U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [3U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [3U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [3U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [4U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [4U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [4U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [4U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [4U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [4U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [4U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [4U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [4U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [4U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [4U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [4U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [5U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [5U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [5U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [5U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [5U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [5U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [5U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [5U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [5U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [5U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [5U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [5U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [6U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [6U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [6U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [6U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [6U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [6U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [6U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [6U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [6U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [6U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [6U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [6U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [7U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [7U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [7U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [7U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [7U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [7U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [7U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [7U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [7U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [7U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [7U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [7U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v32 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [8U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [8U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [8U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v33 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [8U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [8U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [8U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v34 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [8U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [8U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [8U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v35 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [8U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [8U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [8U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v36 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [9U][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [9U][0U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [9U][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v37 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [9U][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [9U][1U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [9U][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v38 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [9U][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [9U][2U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [9U][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v39 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [9U][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                         [9U][3U]) : 
                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [9U][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v40 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xaU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xaU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xaU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v41 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xaU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xaU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xaU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v42 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xaU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xaU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xaU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v43 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xaU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xaU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xaU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v44 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xbU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xbU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xbU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v45 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xbU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xbU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xbU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v46 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xbU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xbU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xbU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v47 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xbU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xbU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xbU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v48 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xcU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xcU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xcU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v49 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xcU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xcU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xcU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v50 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xcU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xcU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xcU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v51 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xcU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xcU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xcU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v52 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xdU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xdU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xdU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v53 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xdU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xdU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xdU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v54 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xdU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xdU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xdU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v55 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xdU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xdU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xdU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v56 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xeU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xeU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xeU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v57 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xeU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xeU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xeU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v58 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xeU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xeU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xeU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v59 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xeU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xeU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xeU][3U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v60 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xfU][0U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xfU][0U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xfU][0U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v61 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xfU][1U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xfU][1U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xfU][1U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v62 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xfU][2U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xfU][2U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xfU][2U]));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v63 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg
                             [0xfU][3U] ? (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                                           [0xfU][3U])
                              : vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag
                             [0xfU][3U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk14__DOT__lane_idx = 0x10U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [1U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [2U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [3U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [4U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [5U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [6U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [7U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [8U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [9U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xaU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xbU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xcU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xdU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xeU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xfU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair
                             [0xfU][1U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_sign_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk15__DOT__lane_idx = 0x10U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [1U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [1U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [1U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [2U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [2U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [2U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [3U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [3U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [3U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [4U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [4U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [4U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [5U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [5U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [5U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [6U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [6U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [6U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [7U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [7U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [7U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [8U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [8U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [8U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [9U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [9U][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [9U][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xaU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xaU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xaU][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xbU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xbU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xbU][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xcU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xcU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xcU][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xdU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xdU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xdU][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xeU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xeU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xeU][3U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xfU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xfU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xfU][2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed
                             [0xfU][3U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__unnamedblk15__DOT__lane_idx = 0x10U;
        if ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial_group))) {
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v0 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [0U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v1 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [1U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v2 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [2U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v3 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [3U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v4 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [4U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v5 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [5U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v6 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [6U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v7 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [7U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v8 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [8U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v9 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [9U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v10 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [0xaU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v11 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [0xbU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v12 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [0xcU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v13 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [0xdU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v14 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [0xeU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v15 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                   [0xfU]);
        } else {
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v0 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [0U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v1 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [1U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [1U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v2 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [2U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v3 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [3U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [3U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v4 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [4U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v5 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [5U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [5U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v6 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [6U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v7 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [7U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [7U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v8 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [8U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [8U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v9 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [9U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [9U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v10 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [0xaU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [0xaU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v11 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [0xbU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [0xbU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v12 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [0xcU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [0xcU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v13 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [0xdU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [0xdU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v14 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [0xeU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [0xeU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v15 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                 [0xfU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial
                                 [0xfU]));
        }
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc__v0 = 1U;
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk16__DOT__lane_idx = 0x10U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [1U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [2U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [3U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [4U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [5U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [6U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [7U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [8U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [9U][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xaU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xbU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xcU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xdU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xeU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xfU][0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair
                             [0xfU][1U]));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial_valid) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk17__DOT__lane_idx = 0x10U;
        if ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial_group))) {
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v0 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [0U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v1 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [1U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v2 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [2U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v3 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [3U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v4 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [4U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v5 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [5U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v6 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [6U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v7 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [7U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v8 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [8U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v9 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [9U]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v10 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [0xaU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v11 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [0xbU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v12 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [0xcU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v13 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [0xdU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v14 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [0xeU]);
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v15 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                   [0xfU]);
        } else {
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v0 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [0U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [0U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v1 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [1U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [1U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v2 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [2U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [2U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v3 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [3U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [3U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v4 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [4U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [4U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v5 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [5U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [5U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v6 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [6U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [6U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v7 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [7U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [7U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v8 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [8U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [8U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v9 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [9U] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [9U]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v10 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [0xaU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [0xaU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v11 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [0xbU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [0xbU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v12 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [0xcU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [0xcU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v13 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [0xdU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [0xdU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v14 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [0xeU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [0xeU]));
            vlSelf->__Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v15 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
                                 [0xfU] + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial
                                 [0xfU]));
        }
        vlSelf->__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc__v0 = 1U;
    }
    if ((1U & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__w_ready) 
                >> 1U) & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid)))) {
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x
                                          [0U], 2U));
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v1 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x
                                          [1U], 2U));
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x__v1 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x
                                           [0U], 6U) 
                             + (VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x
                                              [0U], 1U) 
                                + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x
                                [0U])));
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x
                                           [1U], 6U) 
                             + (VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x
                                              [1U], 1U) 
                                + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x
                                [1U])));
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x__v1 = 1U;
    }
    if ((1U & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready) 
                >> 2U) & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                          >> 1U)))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x
                                          [0U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x
                                          [1U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x
                                          [2U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x
                                          [3U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                          [0U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                           [0U], 1U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [0U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x
                                           [0U], 6U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [0U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                          [1U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                           [1U], 1U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [1U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x
                                           [1U], 6U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [1U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                          [2U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                           [2U], 1U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [2U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x
                                           [2U], 6U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [2U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                          [3U], 1U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                                           [3U], 1U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [3U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x
                                           [3U], 6U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x
                             [3U]));
    }
    if ((1U & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready) 
                >> 1U) & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid)))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
            [0U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
            [1U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
            [2U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
            [3U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
            [0U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
            [1U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
            [2U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
            [3U];
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
                             [0U]));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
                             [1U]));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
                             [2U]));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x
                             [3U]));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 1U;
    }
    if ((IData)((((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready) 
                  >> 4U) & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                            >> 3U)))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23
                             [0U]));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01
                             [1U] - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23
                             [1U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23
                             [2U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01
                             [3U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23
                             [3U]));
    }
    if ((1U & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready) 
                >> 3U) & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                          >> 2U)))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x
                             [3U]));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x
                             [3U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x
                             [2U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x
                             [3U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x
                             [2U] - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x
                             [3U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x
                             [1U]));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x
                             [0U] - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x
                             [1U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x
                             [0U] - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x
                             [1U]));
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x
                             [0U] - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x
                             [1U]));
    }
    if (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) {
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & ((IData)(1U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & ((IData)(2U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 1U;
    }
    if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [0U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 1U;
    }
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [1U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 1U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,26, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
    }
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [2U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 1U;
    }
    if ((8U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [3U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 1U;
    }
    if (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) {
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & ((IData)(1U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & ((IData)(2U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 1U;
        vlSelf->__Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 1U;
    }
    if ((0x10U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        if (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [4U]) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial));
        } else {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial);
        }
    }
    if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [0U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 1U;
    }
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [1U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 1U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,25, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
    }
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [2U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 1U;
    }
    if ((8U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [3U];
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 
            = vlSelf->u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 1U;
    }
    if ((0x10U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        if ((0U == vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
             [4U])) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial);
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial);
        } else {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial));
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial));
        }
    }
    if (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__w_ready) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_4__I_DATA_VALID))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,20, 
                                                         (0xfffffU 
                                                          & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_4))), 3U) 
                             + VL_EXTENDS_II(28,20, 
                                             (0xfffffU 
                                              & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_4)))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,20, 
                                                         (0xfffffU 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_4 
                                                                     >> 0x14U)))), 3U) 
                             + VL_EXTENDS_II(28,20, 
                                             (0xfffffU 
                                              & (IData)(
                                                        (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_4 
                                                         >> 0x14U))))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0 
            = (0xfffffffU & VL_EXTENDS_II(28,20, (0xfffffU 
                                                  & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_4))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1 
            = (0xfffffffU & VL_EXTENDS_II(28,20, (0xfffffU 
                                                  & (IData)(
                                                            (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_4 
                                                             >> 0x14U)))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1 = 1U;
    }
    if (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_8__I_DATA_VALID))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,19, 
                                                         (0x7ffffU 
                                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[0U])), 3U) 
                             + VL_EXTENDS_II(28,19, 
                                             (0x7ffffU 
                                              & vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[0U]))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,19, 
                                                         (0x7ffffU 
                                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                              << 0xdU) 
                                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[0U] 
                                                                >> 0x13U)))), 3U) 
                             + VL_EXTENDS_II(28,19, 
                                             (0x7ffffU 
                                              & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                  << 0xdU) 
                                                 | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[0U] 
                                                    >> 0x13U))))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,19, 
                                                         (0x7ffffU 
                                                          & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                             >> 6U))), 3U) 
                             + VL_EXTENDS_II(28,19, 
                                             (0x7ffffU 
                                              & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                 >> 6U)))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,19, 
                                                         (0x7ffffU 
                                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[2U] 
                                                              << 7U) 
                                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                                >> 0x19U)))), 3U) 
                             + VL_EXTENDS_II(28,19, 
                                             (0x7ffffU 
                                              & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[2U] 
                                                  << 7U) 
                                                 | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                    >> 0x19U))))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0 
            = (0xfffffffU & VL_EXTENDS_II(28,19, (0x7ffffU 
                                                  & vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[0U])));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1 
            = (0xfffffffU & VL_EXTENDS_II(28,19, (0x7ffffU 
                                                  & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                      << 0xdU) 
                                                     | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[0U] 
                                                        >> 0x13U)))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2 
            = (0xfffffffU & VL_EXTENDS_II(28,19, (0x7ffffU 
                                                  & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                     >> 6U))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3 
            = (0xfffffffU & VL_EXTENDS_II(28,19, (0x7ffffU 
                                                  & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[2U] 
                                                      << 7U) 
                                                     | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_8[1U] 
                                                        >> 0x19U)))));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3 = 1U;
    }
    if (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_16__I_DATA_VALID) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 
            = (0x3ffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[0U]);
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 
            = (0x3ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[1U] 
                            << 0xeU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[0U] 
                                        >> 0x12U)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 
            = (0x3ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[1U] 
                           >> 4U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 
            = (0x3ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[2U] 
                            << 0xaU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[1U] 
                                        >> 0x16U)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 
            = (0x3ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[2U] 
                           >> 8U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 
            = (0x3ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[3U] 
                            << 6U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[2U] 
                                      >> 0x1aU)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 
            = (0x3ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[3U] 
                           >> 0xcU));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 
            = (0x3ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[4U] 
                            << 2U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_16[3U] 
                                      >> 0x1eU)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 1U;
    }
    if (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID) 
         & (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY))) {
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 
            = (0x1ffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[0U]);
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[1U] 
                            << 0xfU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[0U] 
                                        >> 0x11U)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[1U] 
                           >> 2U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[2U] 
                            << 0xdU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[1U] 
                                        >> 0x13U)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[2U] 
                           >> 4U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[3U] 
                            << 0xbU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[2U] 
                                        >> 0x15U)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[3U] 
                           >> 6U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[4U] 
                            << 9U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[3U] 
                                      >> 0x17U)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[4U] 
                           >> 8U));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[5U] 
                            << 7U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[4U] 
                                      >> 0x19U)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[5U] 
                           >> 0xaU));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[6U] 
                            << 5U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[5U] 
                                      >> 0x1bU)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[6U] 
                           >> 0xcU));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[7U] 
                            << 3U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[6U] 
                                      >> 0x1dU)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 
            = (0x1ffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[7U] 
                           >> 0xeU));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 = 1U;
        __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 
            = (0x1ffffU & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[8U] 
                            << 1U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_odd_32[7U] 
                                      >> 0x1fU)));
        __Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 = 1U;
    }
    if (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready) 
         & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
            >> 3U))) {
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_0a 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_0b));
        __Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0 = 1U;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_1a 
                             - vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_1b));
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v2 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_74_preadd_d;
        __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_3a 
                             + vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_pair_3b));
    }
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid))) {
        __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v52 
            = (0xfffffffU & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_base_output));
        __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v52 = 1U;
        if ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v53 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_base_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v53 = 1U;
        } else if ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v54 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_base_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v54 = 1U;
        } else if ((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v55 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_base_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v55 = 1U;
        } else {
            __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v56 
                = (0xfffffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__w_base_output 
                                         >> 0x1cU)));
            __Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v56 = 1U;
        }
    }
    if ((IData)((((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__w_ready) 
                  >> 2U) & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                            >> 1U)))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage2_y3 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x
                             [0U] - vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x
                             [1U]));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage2_y1 
            = (0xfffffffU & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_83x
                             [0U] + vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage1_36x
                             [1U]));
    }
    if ((IData)((((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_ready) 
                  >> 1U) & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid)))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage1_coeff_1 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          VL_EXTENDS_II(28,21, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage0_difference), 6U));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage1_coeff_0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          VL_EXTENDS_II(28,21, vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage0_sum), 6U));
    }
    if ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
        if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_even_data;
        }
        if (((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                >> 1U))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[0U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_even_data[0U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_even_data[1U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[2U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_even_data[2U];
        }
        if (((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                >> 2U))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[0U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[0U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[1U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[2U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[3U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[4U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_even_data[4U];
        }
        if (((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)) 
             & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                >> 3U))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[0U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[0U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[1U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[2U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[3U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[4U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[5U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[6U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[7U];
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[8U] 
                = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_even_data[8U];
        }
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_9x__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v0;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v1;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v2;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v0;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v1;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v2;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair23__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v0;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v1;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v2;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage3_pair01__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_18x__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_25x__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage1_x__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v0;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v0;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v1;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v1;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v2;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v2;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_89x__v3;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_75x__v3;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage2_50x__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer[__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer[__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer[__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer[__Vdlyvdim0__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__r_reverse_buffer__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[4U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group[4U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_quad__v15;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[4U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[5U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[6U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result[7U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result__v7;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_9x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage0_x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_9x__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage0_x__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[4U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[5U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[6U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[7U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[4U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[5U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[6U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[7U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[8U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[9U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0xaU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0xbU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0xcU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0xdU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0xeU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0xfU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[0xcU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[0xdU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[0xeU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[0xfU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[8U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[9U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[0xaU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[0xbU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v7;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[4U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[5U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[6U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[7U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v11;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input__v15;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[4U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[4U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[5U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[5U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[6U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[6U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[7U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair[7U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_pair__v31;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_x__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_3__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_5__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_7__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_9__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_mul_11__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][4U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][5U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][6U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][7U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][8U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][9U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][0xaU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][0xbU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][0xcU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][0xdU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[0U][0xeU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][4U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][5U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][6U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][7U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][8U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][9U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][0xaU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][0xbU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][0xcU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][0xdU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[1U][0xeU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][4U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][5U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][6U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][7U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][8U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][9U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][0xaU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][0xbU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][0xcU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][0xdU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[2U][0xeU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][4U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][5U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][6U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][7U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][8U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][9U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][0xaU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][0xbU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][0xcU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][0xdU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product[3U][0xeU] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product__v59;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_x__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result[0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result[1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result[2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result[3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result__v3;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[4U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[4U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[5U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[5U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[6U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[6U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[7U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[7U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[8U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[8U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[8U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[8U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[9U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[9U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[9U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[9U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xaU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xaU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xaU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xaU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xbU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xbU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xbU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xbU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xcU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xcU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xcU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xcU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xdU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xdU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xdU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xdU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xeU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xeU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xeU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xeU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xfU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xfU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xfU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg[0xfU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_neg__v63;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[4U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[4U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[5U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[5U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[6U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[6U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[7U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[7U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[8U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[8U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[8U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[8U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[9U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[9U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[9U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[9U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xaU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xaU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xaU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xaU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xbU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xbU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xbU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xbU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xcU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xcU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xcU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xcU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xdU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xdU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xdU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xdU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xeU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xeU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xeU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xeU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xfU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xfU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xfU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag[0xfU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_mag__v63;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v0) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v0;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v1;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[5U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v2;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[7U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v3;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[9U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v4;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xbU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v5;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xdU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v6;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xfU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v7;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x11U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v8;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x13U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v9;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x15U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v10;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x17U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v11;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x19U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v12;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x1bU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v13;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x1dU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v14;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x1fU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v15;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v16) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v16;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v17) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v17;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v18) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[6U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v18;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v19) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v19;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v20) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xaU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v20;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v21) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[5U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v21;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v22) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xeU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v22;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v23) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[7U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v23;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v24) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x12U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v24;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v25) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[9U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v25;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v26) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x16U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v26;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v27) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xbU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v27;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v28) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x1aU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v28;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v29) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xdU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v29;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v30) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x1eU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v30;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v31) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xfU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v31;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v32) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[4U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v32;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v33) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v33;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v34) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v34;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v35) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xcU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v35;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v36) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[6U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v36;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v37) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v37;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v38) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x14U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v38;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v39) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xaU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v39;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v40) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[5U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v40;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v41) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x1cU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v41;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v42) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xeU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v42;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v43) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[7U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v43;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v44) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[8U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v44;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v45) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[4U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v45;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v46) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v46;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v47) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[1U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v47;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v48) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x18U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v48;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v49) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0xcU] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v49;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v50) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[6U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v50;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v51) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[3U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v51;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v52) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v52;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v53) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[0x10U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v53;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v54) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[8U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v54;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v55) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[4U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v55;
    }
    if (__Vdlyvset__u_tq_dct2_core__DOT__r_coefficient__v56) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient[2U] 
            = __Vdlyvval__u_tq_dct2_core__DOT__r_coefficient__v56;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[4U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[4U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[5U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[5U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[6U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[6U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[7U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[7U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[8U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[8U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[8U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[8U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[9U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[9U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[9U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[9U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xaU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xaU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xaU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xaU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xbU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xbU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xbU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xbU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xcU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xcU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xcU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xcU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xdU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xdU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xdU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xdU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xeU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xeU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xeU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xeU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xfU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xfU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xfU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed[0xfU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_signed__v63;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[4U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[4U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[5U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[5U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[6U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[6U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[7U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[7U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[8U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[8U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[8U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[8U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[9U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[9U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[9U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[9U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xaU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xaU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xaU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xaU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xbU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xbU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xbU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xbU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xcU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xcU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xcU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xcU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xdU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xdU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xdU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xdU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xeU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xeU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xeU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xeU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xfU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xfU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xfU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg[0xfU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_neg__v63;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[4U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[4U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[5U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[5U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[6U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[6U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[7U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[7U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[8U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[8U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[8U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[8U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[9U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[9U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[9U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[9U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xaU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xaU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xaU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xaU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xbU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xbU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xbU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xbU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xcU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xcU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xcU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xcU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xdU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xdU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xdU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xdU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xeU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xeU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xeU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xeU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xfU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xfU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xfU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag[0xfU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_mag__v63;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[8U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[8U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[9U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[9U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xaU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xaU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xbU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xbU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xcU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xcU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xdU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xdU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xeU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xeU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xfU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair[0xfU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair__v31;
    }
    if (__Vdlyvset__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v0;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v1;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v2;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v3;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v4;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v5;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v6;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[1U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v7;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v8;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v9;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v10;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[2U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v11;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v12;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v13;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v14;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[3U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v15;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v16;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v17;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v18;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[4U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v19;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v20;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v21;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v22;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[5U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v23;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v24;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v25;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v26;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[6U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v27;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v28;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v29;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v30;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[7U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v31;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v32;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v33;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v34;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[8U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v35;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v36;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v37;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v38;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[9U][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v39;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v40;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v41;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v42;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xaU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v43;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v44;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v45;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v46;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xbU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v47;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v48;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v49;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v50;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xcU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v51;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v52;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v53;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v54;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xdU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v55;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v56;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v57;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v58;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xeU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v59;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][0U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v60;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][1U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v61;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][2U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v62;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed[0xfU][3U] 
            = __Vdlyvval__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_signed__v63;
    }
}
