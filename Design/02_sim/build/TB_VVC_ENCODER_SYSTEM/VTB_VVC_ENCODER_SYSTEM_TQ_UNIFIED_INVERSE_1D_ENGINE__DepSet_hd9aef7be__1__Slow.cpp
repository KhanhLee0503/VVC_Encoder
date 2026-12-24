// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

extern const VlUnpacked<CData/*1:0*/, 256> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc34802d6_0;
extern const VlUnpacked<CData/*2:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0;
extern const VlUnpacked<CData/*1:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc513c410_0;

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__1\n"); );
    // Init
    CData/*0:0*/ u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0;
    u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0 = 0;
    CData/*6:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*7:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*4:0*/ __Vtableidx71;
    __Vtableidx71 = 0;
    // Body
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[6U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[7U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[0U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [0U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[1U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [1U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[2U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [2U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[3U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[4U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [4U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[5U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [5U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[6U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [6U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[7U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7
                         [7U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[0U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [0U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[1U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [1U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[2U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [2U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[3U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[4U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [4U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[5U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [5U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[6U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [6U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[7U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                         [7U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[0U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[1U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[2U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[3U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[4U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[5U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[6U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[7U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
    vlSelf->__PVT__w_mts_input_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_selected_input_ready = 0U;
    if (((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
         | (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_selected_input_ready 
            = ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size))
                ? ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size))
                    ? (((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
                        & (4U <= (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat))) 
                       | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready))
                    : (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready))
                : ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size))
                    ? (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready)
                    : (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready)));
        vlSelf->__PVT__w_mts_input_ready = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_selected_input_ready;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
        = (IData)((((QData)((IData)(((0x10000U & ((IData)(
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                           >> 0x2fU)) 
                                                  << 0x10U)) 
                                     | (0xffffU & (IData)(
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                           >> 0x20U)))))) 
                    << 0x22U) | (((QData)((IData)((0x1ffffU 
                                                   & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
                                                       ? 
                                                      (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                       : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                  << 0x11U) | (QData)((IData)(
                                                              ((0x10000U 
                                                                & ((IData)(
                                                                           (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                                            >> 0xfU)) 
                                                                   << 0x10U)) 
                                                               | (0xffffU 
                                                                  & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data))))))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
        = ((((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
              ? (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0)
              : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0) 
            << 0x13U) | (IData)(((((QData)((IData)(
                                                   ((0x10000U 
                                                     & ((IData)(
                                                                (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                                 >> 0x2fU)) 
                                                        << 0x10U)) 
                                                    | (0xffffU 
                                                       & (IData)(
                                                                 (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                                  >> 0x20U)))))) 
                                   << 0x22U) | (((QData)((IData)(
                                                                 (0x1ffffU 
                                                                  & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
                                                                      ? 
                                                                     (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                                      : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                                 << 0x11U) 
                                                | (QData)((IData)(
                                                                  ((0x10000U 
                                                                    & ((IData)(
                                                                               (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                                                >> 0xfU)) 
                                                                       << 0x10U)) 
                                                                   | (0xffffU 
                                                                      & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data))))))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
        = (0xfU & (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
                     ? (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0)
                     : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0) 
                   >> 0xdU));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[1U] 
            = (0x1ffffU & (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[3U] 
            = (0x1ffffU & (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0));
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[1U] 
            = (0x1ffffU & vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0);
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[3U] 
            = (0x1ffffU & vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0);
    }
    vlSelf->__PVT__w_input_enable = (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
                                      | (1U == (IData)(vlSelf->__PVT__r_current_state))) 
                                     & (((IData)(vlSelf->__PVT__r_input_beat_count) 
                                         < (0xfU & 
                                            ((IData)(1U) 
                                             << (IData)(vlSelf->__PVT__w_active_size)))) 
                                        & ((0U == (IData)(vlSelf->__PVT__w_active_type)) 
                                           | (IData)(vlSelf->__VdfgTmp_hc516f753__0))));
    vlSelf->__PVT__w_output_fire = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_raw_ready) 
                                    & (IData)(vlSelf->O_DATA_VALID));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_even_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable)));
    vlSelf->I_DATA_READY = 0U;
    if (vlSelf->__PVT__w_input_enable) {
        vlSelf->I_DATA_READY = ((0U == (IData)(vlSelf->__PVT__w_active_type))
                                 ? (IData)(vlSelf->__PVT__w_dct2_input_ready)
                                 : (((1U == (IData)(vlSelf->__PVT__w_active_type)) 
                                     || (2U == (IData)(vlSelf->__PVT__w_active_type))) 
                                    && (IData)(vlSelf->__PVT__w_mts_input_ready)));
        vlSelf->__VdfgTmp_h1c9e6317__0 = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_in_valid;
    } else {
        vlSelf->__VdfgTmp_h1c9e6317__0 = 0U;
    }
    __Vtableidx5 = (((IData)(vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_32__O_DATA_READY) 
                     << 7U) | ((0x40U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
                                         << 2U)) | 
                               (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                 << 4U) | ((0x7ffffff8U 
                                            & (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                >> 1U) 
                                               & ((3U 
                                                   == 
                                                   vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                   [4U]) 
                                                  << 3U))) 
                                           | (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd32_out_ready) 
                                               << 2U) 
                                              | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))))));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc34802d6_0
        [__Vtableidx5];
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_ready = 0U;
    vlSelf->__PVT__w_input_fire = ((IData)(vlSelf->I_DATA_READY) 
                                   & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_in_valid));
    vlSelf->__PVT__u_idct2_core__DOT__w_input_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_input_ready) 
           & ((IData)(vlSelf->__VdfgTmp_h1c9e6317__0) 
              & (0U == (IData)(vlSelf->__PVT__w_active_type))));
    vlSelf->__PVT__w_mts_input_valid = ((IData)(vlSelf->__VdfgTmp_h1c9e6317__0) 
                                        & (IData)(vlSelf->__VdfgTmp_hc516f753__0));
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_combine16_ready 
            = ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                ? (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine32_even_ready)
                : (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)));
    }
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine16_ready)));
    vlSelf->__PVT__w_next_state = vlSelf->__PVT__r_current_state;
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        if (vlSelf->__PVT__w_input_fire) {
            vlSelf->__PVT__w_next_state = ((1U == (0xfU 
                                                   & ((IData)(1U) 
                                                      << (IData)(vlSelf->__PVT__w_active_size))))
                                            ? 2U : 1U);
        }
    } else if ((1U == (IData)(vlSelf->__PVT__r_current_state))) {
        if (((IData)(vlSelf->__PVT__w_input_fire) & 
             ((0xfU & ((IData)(1U) + (IData)(vlSelf->__PVT__r_input_beat_count))) 
              == (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__w_active_size)))))) {
            vlSelf->__PVT__w_next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if (((IData)(vlSelf->__PVT__w_output_fire) 
             & (IData)(vlSelf->O_DATA_LAST))) {
            vlSelf->__PVT__w_next_state = 0U;
        }
    } else {
        vlSelf->__PVT__w_next_state = 0U;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__w_mts_input_valid) 
           & (IData)(vlSelf->__PVT__w_mts_input_ready));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid 
        = ((IData)(vlSelf->__PVT__w_mts_input_valid) 
           & ((3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)) 
              & ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
                 | ((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
                    & (4U > (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat))))));
    u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0 
        = ((IData)(vlSelf->__PVT__w_mts_input_valid) 
           & ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
              | (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_output_ready)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_num_beats 
        = (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_output_fire) 
                 & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                    == (0xfU & (((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                                - (IData)(1U)))))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state = 0U;
            }
        } else if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
                    == (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
        if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) 
             & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat) 
                == (0xfU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_num_beats) 
                            - (IData)(1U)))))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state 
            = ((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_num_beats))
                ? 2U : 1U);
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 0U;
        } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 0U;
        } else if ((((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
                     & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_ready)) 
                    & (7U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat)))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial_valid) 
                 & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial_group)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 4U;
            }
        } else if ((3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        if ((((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid) 
              & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready)) 
             & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group)))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 2U;
        }
    } else if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid) 
                & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 1U;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_even_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_combine_enable)));
    __Vtableidx71 = (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid) 
                      << 4U) | (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_ready) 
                                 << 3U) | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0
        [__Vtableidx71];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 0U;
            } else if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_ready) 
                        & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 0U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial_valid) 
                 & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial_group)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 6U;
            }
        } else if ((3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 5U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 4U;
            }
        } else if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 1U;
    }
    __Vtableidx3 = (((IData)(vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_16__O_DATA_READY) 
                     << 6U) | ((0x20U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
                                         << 2U)) | 
                               (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                 << 4U) | ((0x7ffffff8U 
                                            & (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                >> 1U) 
                                               & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                  [4U] 
                                                  << 3U))) 
                                           | (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd16_out_ready) 
                                               << 2U) 
                                              | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))))));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc513c410_0
        [__Vtableidx3];
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_even_ready;
    } else if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready 
            = (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state));
    }
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_output_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd8_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine4_ready 
        = ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
            ? (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready)
            : ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                ? (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready)
                : (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state))));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine4_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_output_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__w_base_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd4_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_combine_enable)));
}

extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0;
extern const VlUnpacked<IData/*31:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0;
extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0;
extern const VlUnpacked<CData/*2:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0;
extern const VlWide<28>/*895:0*/ VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0;

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__0(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__0\n"); );
    // Init
    IData/*27:0*/ u_idct2_core__DOT____Vlvbound_h3393d105__0;
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0;
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*1:0*/ __Vtableidx72;
    __Vtableidx72 = 0;
    CData/*1:0*/ __Vtableidx73;
    __Vtableidx73 = 0;
    CData/*1:0*/ __Vtableidx75;
    __Vtableidx75 = 0;
    CData/*1:0*/ __Vtableidx77;
    __Vtableidx77 = 0;
    CData/*1:0*/ __Vtableidx78;
    __Vtableidx78 = 0;
    CData/*1:0*/ __Vtableidx79;
    __Vtableidx79 = 0;
    CData/*1:0*/ __Vtableidx80;
    __Vtableidx80 = 0;
    CData/*1:0*/ __Vtableidx81;
    __Vtableidx81 = 0;
    CData/*1:0*/ __Vtableidx82;
    __Vtableidx82 = 0;
    CData/*1:0*/ __Vtableidx83;
    __Vtableidx83 = 0;
    CData/*1:0*/ __Vtableidx84;
    __Vtableidx84 = 0;
    CData/*1:0*/ __Vtableidx85;
    __Vtableidx85 = 0;
    CData/*1:0*/ __Vtableidx86;
    __Vtableidx86 = 0;
    CData/*1:0*/ __Vtableidx87;
    __Vtableidx87 = 0;
    CData/*1:0*/ __Vtableidx88;
    __Vtableidx88 = 0;
    CData/*1:0*/ __Vtableidx89;
    __Vtableidx89 = 0;
    CData/*1:0*/ __Vtableidx90;
    __Vtableidx90 = 0;
    CData/*1:0*/ __Vtableidx91;
    __Vtableidx91 = 0;
    CData/*1:0*/ __Vtableidx92;
    __Vtableidx92 = 0;
    CData/*1:0*/ __Vtableidx93;
    __Vtableidx93 = 0;
    CData/*1:0*/ __Vtableidx94;
    __Vtableidx94 = 0;
    CData/*1:0*/ __Vtableidx95;
    __Vtableidx95 = 0;
    CData/*1:0*/ __Vtableidx96;
    __Vtableidx96 = 0;
    CData/*1:0*/ __Vtableidx97;
    __Vtableidx97 = 0;
    CData/*1:0*/ __Vtableidx98;
    __Vtableidx98 = 0;
    CData/*1:0*/ __Vtableidx99;
    __Vtableidx99 = 0;
    CData/*1:0*/ __Vtableidx100;
    __Vtableidx100 = 0;
    CData/*1:0*/ __Vtableidx101;
    __Vtableidx101 = 0;
    CData/*1:0*/ __Vtableidx102;
    __Vtableidx102 = 0;
    CData/*1:0*/ __Vtableidx103;
    __Vtableidx103 = 0;
    CData/*1:0*/ __Vtableidx104;
    __Vtableidx104 = 0;
    CData/*1:0*/ __Vtableidx105;
    __Vtableidx105 = 0;
    CData/*1:0*/ __Vtableidx106;
    __Vtableidx106 = 0;
    CData/*1:0*/ __Vtableidx107;
    __Vtableidx107 = 0;
    CData/*1:0*/ __Vtableidx108;
    __Vtableidx108 = 0;
    CData/*1:0*/ __Vtableidx109;
    __Vtableidx109 = 0;
    CData/*1:0*/ __Vtableidx110;
    __Vtableidx110 = 0;
    CData/*1:0*/ __Vtableidx111;
    __Vtableidx111 = 0;
    CData/*1:0*/ __Vtableidx112;
    __Vtableidx112 = 0;
    CData/*1:0*/ __Vtableidx113;
    __Vtableidx113 = 0;
    CData/*1:0*/ __Vtableidx114;
    __Vtableidx114 = 0;
    CData/*1:0*/ __Vtableidx115;
    __Vtableidx115 = 0;
    CData/*1:0*/ __Vtableidx116;
    __Vtableidx116 = 0;
    CData/*1:0*/ __Vtableidx117;
    __Vtableidx117 = 0;
    CData/*1:0*/ __Vtableidx118;
    __Vtableidx118 = 0;
    CData/*1:0*/ __Vtableidx119;
    __Vtableidx119 = 0;
    CData/*1:0*/ __Vtableidx120;
    __Vtableidx120 = 0;
    CData/*1:0*/ __Vtableidx121;
    __Vtableidx121 = 0;
    CData/*1:0*/ __Vtableidx122;
    __Vtableidx122 = 0;
    CData/*1:0*/ __Vtableidx123;
    __Vtableidx123 = 0;
    CData/*1:0*/ __Vtableidx124;
    __Vtableidx124 = 0;
    CData/*1:0*/ __Vtableidx125;
    __Vtableidx125 = 0;
    CData/*1:0*/ __Vtableidx126;
    __Vtableidx126 = 0;
    CData/*1:0*/ __Vtableidx127;
    __Vtableidx127 = 0;
    CData/*1:0*/ __Vtableidx128;
    __Vtableidx128 = 0;
    CData/*1:0*/ __Vtableidx129;
    __Vtableidx129 = 0;
    CData/*1:0*/ __Vtableidx130;
    __Vtableidx130 = 0;
    CData/*1:0*/ __Vtableidx131;
    __Vtableidx131 = 0;
    CData/*1:0*/ __Vtableidx132;
    __Vtableidx132 = 0;
    CData/*1:0*/ __Vtableidx133;
    __Vtableidx133 = 0;
    CData/*1:0*/ __Vtableidx134;
    __Vtableidx134 = 0;
    CData/*1:0*/ __Vtableidx135;
    __Vtableidx135 = 0;
    CData/*1:0*/ __Vtableidx136;
    __Vtableidx136 = 0;
    CData/*1:0*/ __Vtableidx137;
    __Vtableidx137 = 0;
    CData/*1:0*/ __Vtableidx138;
    __Vtableidx138 = 0;
    CData/*1:0*/ __Vtableidx139;
    __Vtableidx139 = 0;
    CData/*1:0*/ __Vtableidx140;
    __Vtableidx140 = 0;
    CData/*1:0*/ __Vtableidx141;
    __Vtableidx141 = 0;
    VlWide<4>/*127:0*/ __Vtemp_77;
    VlWide<8>/*255:0*/ __Vtemp_83;
    // Body
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    if ((1U & (~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x50U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xd5U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x50U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xd5U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa6U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xc7U;
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa6U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xc7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xf7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xc7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xa6U;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][3U] = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
                                    [1U])) << 0x1cU) 
                   | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
                                     [0U]))));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[1U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
            [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
                                                        [1U])) 
                                        << 0x1cU) | (QData)((IData)(
                                                                    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
                                                                    [0U]))) 
                                      >> 0x20U)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[2U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
            [3U] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
                              [2U] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[3U] 
        = (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd
           [3U] >> 0xcU);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_prod_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_prod_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0U];
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
                [3U][4U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_prod_group))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][0U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][0U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][0U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][6U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xdU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][3U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][8U];
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[4U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[5U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[8U][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][6U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xdU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][3U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][6U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][7U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][6U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xcU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][7U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xdU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][3U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [2U][0xdU];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product
            [3U][0xcU];
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][3U] = 0U;
    if ((1U & (~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_prod_group) 
                  >> 2U)))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_prod_group))) {
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_prod_group))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1aU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1cU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xaU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xfU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x15U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1bU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x15U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x14U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][8U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x15U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x14U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xbU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x10U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1bU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xfU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x16U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x11U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xcU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xcU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xbU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x14U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x16U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][8U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x17U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1aU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1aU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x11U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x17U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][8U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xbU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1cU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x10U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x12U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1cU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x19U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x19U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xdU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x17U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xaU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xdU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x12U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x10U];
            } else {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[2U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[3U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][0U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][2U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][1U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][3U] = 1U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x10U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x12U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x14U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1aU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x16U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xdU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xaU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x12U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1aU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1bU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xfU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xaU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x10U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x15U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1aU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xaU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x16U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x17U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xbU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xdU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1cU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][8U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xfU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x19U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xcU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x19U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x15U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xbU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x14U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x15U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1cU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x12U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x10U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xbU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x17U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1cU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][8U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x11U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][8U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1bU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xfU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1bU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xdU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x11U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][8U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x11U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0xcU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x19U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0xcU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x1cU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x14U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xbU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x1aU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x17U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x10U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x13U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][0U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [0U][0x17U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][1U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [1U][0x16U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][2U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [2U][0x15U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][3U] 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                    [3U][0x14U];
            }
        } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_prod_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[6U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][0U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x15U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x14U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x16U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x15U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x12U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x10U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1bU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1aU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x18U];
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x10U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x11U][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x12U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x13U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x14U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x15U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x16U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x17U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x18U][2U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x19U][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1aU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1bU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1cU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1dU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1eU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][1U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg[0x1fU][3U] = 1U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x14U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1bU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[5U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x14U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1aU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x12U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x16U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x10U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x10U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x11U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x12U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x13U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x14U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x15U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x15U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x16U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x17U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1aU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x18U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x19U][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1aU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1bU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x12U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1bU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x15U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1cU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1dU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1eU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x15U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag[0x1fU][3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product
                [3U][0x1cU];
        }
    }
    vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_8__I_EVEN_VALID 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid) 
           & (1U <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)));
    vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_16__I_EVEN_VALID 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid) 
           & (2U <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)));
    vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_32__I_EVEN_VALID 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid) 
           & (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)));
    vlSelf->__PVT__u_idct2_core__DOT__w_base_data = 
        (((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_stage1_even_1)) 
          << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_stage1_even_0)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd4_data = 
        (((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage2_odd_1)) 
          << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage2_odd_0)));
    vlSelf->__VdfgTmp_h5c914d2e__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(2U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)))];
    vlSelf->__VdfgTmp_h5c94b798__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)))];
    vlSelf->__VdfgTmp_h5d53bd5a__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)))];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__w_input_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
           [0U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__w_input_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
           [1U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__w_input_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
           [2U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__w_input_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input
           [3U]);
    vlSelf->__PVT__u_idct2_core__DOT__w_shift16 = (
                                                   (2U 
                                                    <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                                                    ? 
                                                   (3U 
                                                    & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size) 
                                                       - (IData)(2U)))
                                                    : 0U);
    vlSelf->__PVT__u_idct2_core__DOT__w_shift32 = (
                                                   (3U 
                                                    <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                                                    ? 
                                                   (3U 
                                                    & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size) 
                                                       - (IData)(3U)))
                                                    : 0U);
    __Vtableidx78 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0
        [__Vtableidx78];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx78];
    __Vtableidx79 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0
        [__Vtableidx79];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx79];
    __Vtableidx80 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0
        [__Vtableidx80];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx80];
    __Vtableidx81 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0
        [__Vtableidx81];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx81];
    __Vtableidx82 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0
        [__Vtableidx82];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx82];
    __Vtableidx83 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0
        [__Vtableidx83];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx83];
    __Vtableidx84 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0
        [__Vtableidx84];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx84];
    __Vtableidx85 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0
        [__Vtableidx85];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx85];
    __Vtableidx86 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0
        [__Vtableidx86];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx86];
    __Vtableidx87 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0
        [__Vtableidx87];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx87];
    __Vtableidx88 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0
        [__Vtableidx88];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx88];
    __Vtableidx89 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0
        [__Vtableidx89];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx89];
    __Vtableidx90 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0
        [__Vtableidx90];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx90];
    __Vtableidx91 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0
        [__Vtableidx91];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx91];
    __Vtableidx92 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0
        [__Vtableidx92];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx92];
    __Vtableidx93 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0
        [__Vtableidx93];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx93];
    __Vtableidx94 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0
        [__Vtableidx94];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx94];
    __Vtableidx95 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0
        [__Vtableidx95];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx95];
    __Vtableidx96 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0
        [__Vtableidx96];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx96];
    __Vtableidx97 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0
        [__Vtableidx97];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx97];
    __Vtableidx98 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    if ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk1__DOT__lane_idx = 4U;
    }
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0
        [__Vtableidx98];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx98];
    __Vtableidx99 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0
        [__Vtableidx99];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx99];
    __Vtableidx100 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0
        [__Vtableidx100];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx100];
    __Vtableidx101 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0
        [__Vtableidx101];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx101];
    __Vtableidx102 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0
        [__Vtableidx102];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx102];
    __Vtableidx103 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0
        [__Vtableidx103];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx103];
    __Vtableidx104 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0
        [__Vtableidx104];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx104];
    __Vtableidx105 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0
        [__Vtableidx105];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx105];
    __Vtableidx106 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0
        [__Vtableidx106];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx106];
    __Vtableidx107 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0
        [__Vtableidx107];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx107];
    __Vtableidx108 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0
        [__Vtableidx108];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx108];
    __Vtableidx109 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0
        [__Vtableidx109];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx109];
    __Vtableidx110 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0
        [__Vtableidx110];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx110];
    __Vtableidx111 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0
        [__Vtableidx111];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx111];
    __Vtableidx112 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0
        [__Vtableidx112];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx112];
    __Vtableidx113 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0
        [__Vtableidx113];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx113];
    __Vtableidx114 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0
        [__Vtableidx114];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx114];
    __Vtableidx115 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0
        [__Vtableidx115];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx115];
    __Vtableidx116 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0
        [__Vtableidx116];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx116];
    __Vtableidx117 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0
        [__Vtableidx117];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx117];
    __Vtableidx118 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0
        [__Vtableidx118];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx118];
    __Vtableidx119 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0
        [__Vtableidx119];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx119];
    __Vtableidx120 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0
        [__Vtableidx120];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx120];
    __Vtableidx121 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0
        [__Vtableidx121];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx121];
    __Vtableidx122 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0
        [__Vtableidx122];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx122];
    __Vtableidx123 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0
        [__Vtableidx123];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx123];
    __Vtableidx124 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0
        [__Vtableidx124];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx124];
    __Vtableidx125 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0
        [__Vtableidx125];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx125];
    __Vtableidx126 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0
        [__Vtableidx126];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx126];
    __Vtableidx127 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0
        [__Vtableidx127];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx127];
    __Vtableidx128 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0
        [__Vtableidx128];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx128];
    __Vtableidx129 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0
        [__Vtableidx129];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx129];
    __Vtableidx130 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0
        [__Vtableidx130];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx130];
    __Vtableidx131 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0
        [__Vtableidx131];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx131];
    __Vtableidx132 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0
        [__Vtableidx132];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx132];
    __Vtableidx133 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0
        [__Vtableidx133];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx133];
    __Vtableidx134 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0
        [__Vtableidx134];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx134];
    __Vtableidx135 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0
        [__Vtableidx135];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx135];
    __Vtableidx136 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0
        [__Vtableidx136];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx136];
    __Vtableidx137 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0
        [__Vtableidx137];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx137];
    __Vtableidx138 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0
        [__Vtableidx138];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx138];
    __Vtableidx139 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0
        [__Vtableidx139];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx139];
    __Vtableidx140 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0
        [__Vtableidx140];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx140];
    __Vtableidx141 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0
        [__Vtableidx141];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx141];
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                                    [1U])) << 0x1cU) 
                   | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                                     [0U]))));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[1U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
            [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                                                        [1U])) 
                                        << 0x1cU) | (QData)((IData)(
                                                                    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                                                                    [0U]))) 
                                      >> 0x20U)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[2U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
            [3U] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                              [2U] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[3U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
            [4U] << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                              [3U] >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[4U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
            [5U] << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                             [4U] >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[5U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
            [6U] << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                           [5U] >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[6U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
            [7U] << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output
                           [6U] >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                                    [1U])) << 0x1cU) 
                   | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                                     [0U]))));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[1U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                                                        [1U])) 
                                        << 0x1cU) | (QData)((IData)(
                                                                    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                                                                    [0U]))) 
                                      >> 0x20U)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[2U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [3U] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                              [2U] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[3U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [4U] << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                              [3U] >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[4U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [5U] << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                             [4U] >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[5U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [6U] << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                           [5U] >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[6U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [7U] << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                           [6U] >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[7U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [9U] << 0x1cU) | vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
           [8U]);
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[8U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [0xaU] << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                                [9U] >> 4U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[9U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [0xbU] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                                [0xaU] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xaU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [0xcU] << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                                [0xbU] >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xbU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [0xdU] << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                               [0xcU] >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xcU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [0xeU] << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                             [0xdU] >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xdU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
            [0xfU] << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output
                             [0xeU] >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                    [1U])) << 0x1cU) 
                   | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                     [0U]))));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[1U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                                        [1U])) 
                                        << 0x1cU) | (QData)((IData)(
                                                                    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                                                    [0U]))) 
                                      >> 0x20U)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[2U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [3U] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                              [2U] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[3U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [4U] << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                              [3U] >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[4U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [5U] << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                             [4U] >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[5U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [6U] << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                           [5U] >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[6U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [7U] << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                           [6U] >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[7U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [9U] << 0x1cU) | vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
           [8U]);
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[8U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0xaU] << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                [9U] >> 4U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[9U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0xbU] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                [0xaU] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xaU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0xcU] << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                [0xbU] >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xbU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0xdU] << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                               [0xcU] >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xcU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0xeU] << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                             [0xdU] >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xdU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0xfU] << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                             [0xeU] >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xeU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x11U] << 0x1cU) | vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
           [0x10U]);
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xfU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x12U] << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                 [0x11U] >> 4U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x10U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x13U] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                 [0x12U] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x11U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x14U] << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                 [0x13U] >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x12U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x15U] << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                [0x14U] >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x13U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x16U] << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                              [0x15U] >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x14U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x17U] << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                              [0x16U] >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x15U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x19U] << 0x1cU) | vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
           [0x18U]);
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x16U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x1aU] << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                 [0x19U] >> 4U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x17U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x1bU] << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                 [0x1aU] >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x18U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x1cU] << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                 [0x1bU] >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x19U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x1dU] << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                                [0x1cU] >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x1aU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x1eU] << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                              [0x1dU] >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x1bU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
            [0x1fU] << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output
                              [0x1eU] >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[1U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[2U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[3U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[4U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[5U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[6U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_last = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_1)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_0))));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[1U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_2 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_1)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_0))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[2U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_3 
            << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_2 
                         >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[3U] 
        = (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_3 
           >> 0xcU);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_valid = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[3U] = 0U;
    if ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
              << 2U)];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U] 
            = ((0xf0000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U]) 
               | vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [(0x1fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
                                      << 2U)))];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U] 
            = ((0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U] 
            = ((0xff000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [(0x1fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
                                      << 2U)))];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U] 
            = ((0xffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U] 
            = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [(0x1fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
                                      << 2U)))];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U] 
            = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[3U] 
            = (0xffffU & (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[1U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[2U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[3U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[4U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[5U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[6U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[7U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
            << 0x1cU) | vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc);
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[8U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
            << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                         >> 4U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[9U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xaU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xbU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xcU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xdU] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_idct2_core__DOT__w_shift8 = ((1U 
                                                   <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                                                   ? 
                                                  (3U 
                                                   & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size) 
                                                      - (IData)(1U)))
                                                   : 0U);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                  << 2U))];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[1U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                                 << 2U)))];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[2U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                                 << 2U)))];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[3U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                                 << 2U)))];
    __Vtableidx75 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_16__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx75];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx75];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx75];
    __Vtableidx77 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_32__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx77];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx77];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx77];
    vlSelf->__PVT__w_dct2_output_data[0U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[1U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[2U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[3U] = 0U;
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U))];
    vlSelf->__PVT__w_dct2_output_data[0U] = ((0xf0000000U 
                                              & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                             | u_idct2_core__DOT____Vlvbound_h3393d105__0);
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & ((IData)(1U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U)))];
    vlSelf->__PVT__w_dct2_output_data[0U] = ((0xfffffffU 
                                              & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                << 0x1cU));
    vlSelf->__PVT__w_dct2_output_data[1U] = ((0xff000000U 
                                              & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                >> 4U));
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & ((IData)(2U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U)))];
    vlSelf->__PVT__w_dct2_output_data[1U] = ((0xffffffU 
                                              & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                << 0x18U));
    vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfff00000U 
                                              & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                >> 8U));
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & ((IData)(3U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U)))];
    vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfffffU 
                                              & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                << 0x14U));
    vlSelf->__PVT__w_dct2_output_data[3U] = (0xffffU 
                                             & (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                >> 0xcU));
    vlSelf->__PVT__w_mts_output_data[0U] = 0U;
    vlSelf->__PVT__w_mts_output_data[1U] = 0U;
    vlSelf->__PVT__w_mts_output_data[2U] = 0U;
    vlSelf->__PVT__w_mts_output_data[3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[0U] 
        = ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
           << 2U);
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[0U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [0U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [0U])];
    vlSelf->__PVT__w_mts_output_data[0U] = ((0xf0000000U 
                                             & vlSelf->__PVT__w_mts_output_data[0U]) 
                                            | u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[1U] 
        = (0x3fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                   << 2U)));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[1U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [1U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [1U])];
    vlSelf->__PVT__w_mts_output_data[0U] = ((0xfffffffU 
                                             & vlSelf->__PVT__w_mts_output_data[0U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               << 0x1cU));
    vlSelf->__PVT__w_mts_output_data[1U] = ((0xff000000U 
                                             & vlSelf->__PVT__w_mts_output_data[1U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               >> 4U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[2U] 
        = (0x3fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                   << 2U)));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[2U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [2U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [2U])];
    vlSelf->__PVT__w_mts_output_data[1U] = ((0xffffffU 
                                             & vlSelf->__PVT__w_mts_output_data[1U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               << 0x18U));
    vlSelf->__PVT__w_mts_output_data[2U] = ((0xfff00000U 
                                             & vlSelf->__PVT__w_mts_output_data[2U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               >> 8U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[3U] 
        = (0x3fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                   << 2U)));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[3U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [3U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [3U])];
    vlSelf->__PVT__w_mts_output_data[2U] = ((0xfffffU 
                                             & vlSelf->__PVT__w_mts_output_data[2U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               << 0x14U));
    vlSelf->__PVT__w_mts_output_data[3U] = (0xffffU 
                                            & (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               >> 0xcU));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xfU];
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xbU];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [4U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [6U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [7U];
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [3U];
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][0U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][1U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [1U][2U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][2U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [2U][4U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][3U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [3U][6U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][4U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [4U][7U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][5U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [5U][5U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][6U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [6U][3U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[0U][7U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [7U][1U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][1U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][1U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [1U][5U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][2U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [2U][6U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][3U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [3U][2U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [4U][0U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [5U][4U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [6U][7U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[1U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [7U][3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][2U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][1U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [1U][7U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][2U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [2U][1U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [3U][3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [4U][6U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [5U][0U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][6U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [6U][4U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[2U][7U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [7U][5U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][3U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][1U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [1U][4U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [2U][2U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [3U][5U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][4U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [4U][1U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][5U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [5U][6U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [6U][0U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[3U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [7U][7U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][4U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][1U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [1U][1U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [2U][7U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][3U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [3U][0U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][4U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [4U][5U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [5U][3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [6U][2U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[4U][7U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [7U][6U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][5U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [1U][0U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [2U][3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][3U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [3U][7U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [4U][2U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [5U][1U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][6U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [6U][6U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[5U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [7U][4U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][6U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [1U][3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][2U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [2U][0U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][3U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [3U][1U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [4U][4U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][5U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [5U][7U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [6U][5U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[6U][7U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [7U][2U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [0U][7U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [1U][6U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][2U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [2U][5U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [3U][4U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][4U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [4U][3U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [5U][2U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][6U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
        [6U][1U];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route[7U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product
                         [7U][0U]));
    vlSelf->__PVT__w_dct2_input_ready = ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)) 
                                         | (1U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)));
    __Vtableidx72 = vlSelf->__PVT__u_idct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_idct2_core__DOT__w_required = 
        VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx72];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk1__DOT__lane_idx = 4U;
            }
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk2__DOT__lane_idx = 4U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 1U;
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0);
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x1cU));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 4U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x18U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 8U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] 
                    = (0xffffU & (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                                  >> 0xcU));
            } else {
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0);
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x1cU));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 4U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x18U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 8U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] 
                    = (0xffffU & (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                                  >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] = 0U;
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state) 
                     >> 1U));
        if ((1U & (~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state) 
                      >> 1U)))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready = 0U;
        }
    } else {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] = 0U;
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready 
            = (1U & (~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state) 
                        >> 1U)));
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_last 
            = ((1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && ((1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) 
                                  && (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))));
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 0U;
            } else if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))) {
                if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))) {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                    [0xdU])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                [0xcU]))));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                        = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                            [0xeU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                          [0xdU])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                           [0xcU]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xeU] >> 8U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xfU] << 0x14U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                      [0xfU] >> 0xcU));
                } else {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                    [9U])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                [8U]))));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                        = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                            [0xaU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                          [9U])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                           [8U]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xaU] >> 8U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xbU] << 0x14U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                      [0xbU] >> 0xcU));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                [5U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                            [4U]))));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                    = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                        [6U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                    [5U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                     [4U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [6U] >> 8U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [7U] << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                  [7U] >> 0xcU));
            } else {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                [1U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                            [0U]))));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                    = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                        [2U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                    [1U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                     [0U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [2U] >> 8U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [3U] << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                  [3U] >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 0U;
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_valid 
            = ((1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && (1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))));
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 1U;
    }
    vlSelf->__PVT__w_mts_output_valid = (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state));
    vlSelf->__PVT__w_mts_output_last = ((IData)(vlSelf->__PVT__w_mts_output_valid) 
                                        & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                           == (0xfU 
                                               & (((IData)(1U) 
                                                   << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                                                  - (IData)(1U)))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready 
        = ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
           | (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)));
    __Vtableidx73 = vlSelf->__PVT__u_idct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_idct2_core__DOT__w_last_beat = 
        VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx73];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready 
        = ((((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
             | (2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) 
            | (0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) 
           & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
              < (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)))));
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_ready 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
                = (1U & ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
                         & (7U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat))));
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
                = (1U & (4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)));
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[3U];
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_ready 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
                = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_last));
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
                = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_valid));
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_ready 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
            = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
            = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U];
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_output_ready 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
            = (1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                     >> 4U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                     >> 4U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
            = (IData)((((QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                        [1U])) << 0x1cU) 
                       | (QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                         [0U]))));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
            = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                                            [1U])) 
                                            << 0x1cU) 
                                           | (QData)((IData)(
                                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                                             [0U]))) 
                                          >> 0x20U)));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
            = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                [3U] << 0x14U) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                  [2U] >> 8U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
            = (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
               [3U] >> 0xcU);
    }
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_ready = 0U;
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [0U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [1U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [2U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [3U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [4U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [5U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [6U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [0U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [1U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [2U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [3U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[4U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [4U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[5U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [5U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[6U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [6U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext[7U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[1U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x10U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x20U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[3U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x20U))));
    vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x10U))));
    vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x30U))));
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_size = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_size;
        vlSelf->__PVT__w_active_type = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_type;
    } else {
        vlSelf->__PVT__w_active_size = vlSelf->__PVT__r_transform_size;
        vlSelf->__PVT__w_active_type = vlSelf->__PVT__r_transform_type;
    }
    vlSelf->__PVT__w_mts_output_ready = 0U;
    vlSelf->__PVT__w_dct2_output_ready = 0U;
    __Vtemp_77[1U] = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                        [(0x1fU & ((IData)(5U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]) 
                       | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                          [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                          >> 0x10U)) | ((IData)((((QData)((IData)(
                                                                  ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                    [
                                                                    (0x1fU 
                                                                     & ((IData)(0xdU) 
                                                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                    << 0x10U) 
                                                                   | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                   [
                                                                   (0x1fU 
                                                                    & ((IData)(0xbU) 
                                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                     [
                                                                     (0x1fU 
                                                                      & ((IData)(9U) 
                                                                         << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                     << 0x10U) 
                                                                    | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                    [
                                                                    (0x1fU 
                                                                     & ((IData)(7U) 
                                                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))))) 
                                        << 0x10U));
    __Vtemp_77[2U] = (((IData)((((QData)((IData)(((
                                                   vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                   [
                                                   (0x1fU 
                                                    & ((IData)(0xdU) 
                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                   << 0x10U) 
                                                  | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                  [
                                                  (0x1fU 
                                                   & ((IData)(0xbU) 
                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                 << 0x20U) | (QData)((IData)(
                                                             ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                               [
                                                               (0x1fU 
                                                                & ((IData)(9U) 
                                                                   << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                               << 0x10U) 
                                                              | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                              [
                                                              (0x1fU 
                                                               & ((IData)(7U) 
                                                                  << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))))) 
                       >> 0x10U) | ((IData)(((((QData)((IData)(
                                                               ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(0xdU) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                 << 0x10U) 
                                                                | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                [
                                                                (0x1fU 
                                                                 & ((IData)(0xbU) 
                                                                    << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(9U) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(7U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))])))) 
                                             >> 0x20U)) 
                                    << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[0U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
            << 0x10U) | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
           [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]);
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[1U] 
        = __Vtemp_77[1U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[2U] 
        = __Vtemp_77[2U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[3U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(0xfU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
            << 0x10U) | ((IData)(((((QData)((IData)(
                                                    ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                      [
                                                      (0x1fU 
                                                       & ((IData)(0xdU) 
                                                          << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                      << 0x10U) 
                                                     | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                     [
                                                     (0x1fU 
                                                      & ((IData)(0xbU) 
                                                         << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(9U) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(7U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))])))) 
                                  >> 0x20U)) >> 0x10U));
    __Vtemp_83[5U] = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                        [(0x1fU & ((IData)(0x15U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
                       | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                          [(0x1fU & ((IData)(0x13U) 
                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                          >> 0x10U)) | ((IData)((((QData)((IData)(
                                                                  ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                    [
                                                                    (0x1fU 
                                                                     & ((IData)(0x1dU) 
                                                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                    << 0x10U) 
                                                                   | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                   [
                                                                   (0x1fU 
                                                                    & ((IData)(0x1bU) 
                                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                     [
                                                                     (0x1fU 
                                                                      & ((IData)(0x19U) 
                                                                         << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                     << 0x10U) 
                                                                    | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                    [
                                                                    (0x1fU 
                                                                     & ((IData)(0x17U) 
                                                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))))) 
                                        << 0x10U));
    __Vtemp_83[6U] = (((IData)((((QData)((IData)(((
                                                   vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                   [
                                                   (0x1fU 
                                                    & ((IData)(0x1dU) 
                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                   << 0x10U) 
                                                  | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                  [
                                                  (0x1fU 
                                                   & ((IData)(0x1bU) 
                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                 << 0x20U) | (QData)((IData)(
                                                             ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                               [
                                                               (0x1fU 
                                                                & ((IData)(0x19U) 
                                                                   << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                               << 0x10U) 
                                                              | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                              [
                                                              (0x1fU 
                                                               & ((IData)(0x17U) 
                                                                  << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))))) 
                       >> 0x10U) | ((IData)(((((QData)((IData)(
                                                               ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(0x1dU) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                 << 0x10U) 
                                                                | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                [
                                                                (0x1fU 
                                                                 & ((IData)(0x1bU) 
                                                                    << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(0x19U) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(0x17U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))])))) 
                                             >> 0x20U)) 
                                    << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[0U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
            << 0x10U) | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
           [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]);
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[1U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(5U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(7U) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[2U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(9U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(7U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(0xbU) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[3U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(0xdU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(0xbU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(0xfU) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[4U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(0x11U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(0xfU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(0x13U) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[5U] 
        = __Vtemp_83[5U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[6U] 
        = __Vtemp_83[6U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[7U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(0x1fU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
            << 0x10U) | ((IData)(((((QData)((IData)(
                                                    ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                      [
                                                      (0x1fU 
                                                       & ((IData)(0x1dU) 
                                                          << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                      << 0x10U) 
                                                     | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                     [
                                                     (0x1fU 
                                                      & ((IData)(0x1bU) 
                                                         << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(0x19U) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(0x17U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))])))) 
                                  >> 0x20U)) >> 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[1U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[2U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[3U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[4U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[5U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[6U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[7U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[8U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[9U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xaU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xbU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xcU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xdU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xeU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xeU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xfU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xfU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x10U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x10U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x11U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x11U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x12U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x12U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x13U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x13U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x14U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x14U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x15U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x15U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x16U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x16U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x17U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x17U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x18U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x18U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x19U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x19U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1aU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x1aU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1bU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x1bU];
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid 
                = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output_valid;
            vlSelf->__PVT__u_idct2_core__DOT__w_combine32_ready 
                = (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state));
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[1U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[2U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[3U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[4U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[5U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[6U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[7U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[8U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[9U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xaU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xbU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xcU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xdU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xeU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xeU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xfU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xfU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x10U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x10U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x11U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x11U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x12U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x12U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x13U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x13U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x14U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x14U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x15U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x15U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x16U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x16U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x17U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x17U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x18U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x18U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x19U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x19U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1aU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x1aU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1bU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x1bU];
        } else {
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid 
                = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid;
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[1U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[2U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[3U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[4U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[5U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[6U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[7U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[8U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[9U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xaU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xbU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xcU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xdU];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid;
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[0U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[1U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[2U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[3U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[4U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[5U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[6U];
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid;
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[0U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[1U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[2U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
            = ((0xffff0000U & vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U]) 
               | vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[3U]);
    }
    vlSelf->__VdfgTmp_hac367811__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(7U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    vlSelf->__VdfgTmp_hafacefe0__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(5U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    vlSelf->__VdfgTmp_hafd47e8e__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    vlSelf->__VdfgTmp_haf857428__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [3U]);
    vlSelf->O_DATA[0U] = 0U;
    vlSelf->O_DATA[1U] = 0U;
    vlSelf->O_DATA[2U] = 0U;
    vlSelf->O_DATA[3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [3U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [0U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [1U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [2U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid 
        = ((- (IData)((2U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)))) 
           & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_sent)) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_required)));
    vlSelf->__PVT__w_dct2_output_valid = (4U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state));
    vlSelf->__PVT__w_dct2_output_last = ((IData)(vlSelf->__PVT__w_dct2_output_valid) 
                                         & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat) 
                                            == (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_last_beat)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready 
        = (1U & ((~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                     >> 4U)) | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_output_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine32_ready)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_7[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 3U) 
                         - u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_5[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 2U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[0U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [0U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[0U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [0U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[0U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [0U], 2U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[1U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [1U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[1U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [1U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[1U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [1U], 2U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[2U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [2U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[2U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [2U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[2U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [2U], 2U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[3U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [3U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[3U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [3U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[3U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [3U], 2U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[4U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [4U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[4U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [4U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[4U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [4U], 2U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[5U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [5U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[5U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [5U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[5U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [5U], 2U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[6U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [6U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[6U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [6U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[6U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [6U], 2U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[7U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                         [7U]));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[7U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                      [7U], 5U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[7U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [7U], 2U)));
    if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size 
            = vlSelf->__PVT__w_active_size;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode 
            = (2U == (IData)(vlSelf->__PVT__w_active_type));
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode;
    }
    vlSelf->__VdfgTmp_hc516f753__0 = ((1U == (IData)(vlSelf->__PVT__w_active_type)) 
                                      | (2U == (IData)(vlSelf->__PVT__w_active_type)));
    if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if ((0U != (IData)(vlSelf->__PVT__r_transform_type))) {
            if (((1U == (IData)(vlSelf->__PVT__r_transform_type)) 
                 || (2U == (IData)(vlSelf->__PVT__r_transform_type)))) {
                vlSelf->__PVT__w_mts_output_ready = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_raw_ready;
            }
        }
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_output_fire 
        = ((IData)(vlSelf->__PVT__w_mts_output_ready) 
           & (IData)(vlSelf->__PVT__w_mts_output_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_fire 
        = ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready) 
           & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0));
    vlSelf->O_DATA_LAST = 0U;
    vlSelf->O_DATA_VALID = 0U;
    if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if ((0U == (IData)(vlSelf->__PVT__r_transform_type))) {
            vlSelf->__PVT__w_dct2_output_ready = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_raw_ready;
            vlSelf->O_DATA[0U] = vlSelf->__PVT__w_dct2_output_data[0U];
            vlSelf->O_DATA[1U] = vlSelf->__PVT__w_dct2_output_data[1U];
            vlSelf->O_DATA[2U] = vlSelf->__PVT__w_dct2_output_data[2U];
            vlSelf->O_DATA[3U] = vlSelf->__PVT__w_dct2_output_data[3U];
            vlSelf->O_DATA_LAST = ((IData)(vlSelf->__PVT__w_dct2_output_valid) 
                                   & (IData)(vlSelf->__PVT__w_dct2_output_last));
            vlSelf->O_DATA_VALID = vlSelf->__PVT__w_dct2_output_valid;
        } else if (((1U == (IData)(vlSelf->__PVT__r_transform_type)) 
                    || (2U == (IData)(vlSelf->__PVT__r_transform_type)))) {
            vlSelf->O_DATA[0U] = vlSelf->__PVT__w_mts_output_data[0U];
            vlSelf->O_DATA[1U] = vlSelf->__PVT__w_mts_output_data[1U];
            vlSelf->O_DATA[2U] = vlSelf->__PVT__w_mts_output_data[2U];
            vlSelf->O_DATA[3U] = vlSelf->__PVT__w_mts_output_data[3U];
            vlSelf->O_DATA_LAST = ((IData)(vlSelf->__PVT__w_mts_output_valid) 
                                   & (IData)(vlSelf->__PVT__w_mts_output_last));
            vlSelf->O_DATA_VALID = vlSelf->__PVT__w_mts_output_valid;
        } else {
            vlSelf->O_DATA[0U] = 0U;
            vlSelf->O_DATA[1U] = 0U;
            vlSelf->O_DATA[2U] = 0U;
            vlSelf->O_DATA[3U] = 0U;
        }
    }
    vlSelf->__PVT__u_idct2_core__DOT__w_output_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_output_ready) 
           & (IData)(vlSelf->__PVT__w_dct2_output_valid));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_output_ready)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[0U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[1U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[2U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[3U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[4U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product[5U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_mul_3
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
}
