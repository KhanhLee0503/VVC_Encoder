// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM___024root.h"

extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h115ff64d_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h70de94fd_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4afc1290_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hcae7e514_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h22e59f91_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha5509ddb_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0ada650b_0;
extern const VlWide<8>/*255:0*/ VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0;
extern const VlUnpacked<CData/*1:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h72950131_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__14(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__14\n"); );
    // Init
    CData/*6:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*3:0*/ __Vtableidx76;
    __Vtableidx76 = 0;
    CData/*2:0*/ __Vtableidx94;
    __Vtableidx94 = 0;
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_buf_wr_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_wr_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT____VdfgTmp_hb3787288__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__r_outstanding)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT____VdfgTmp_hee388c04__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__r_outstanding) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_cost_en 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__w_core_job_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT____VdfgTmp_h91df6952__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_busy) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_idle 
        = ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_busy) 
               | (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_error_code)))) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_line_pic_ready 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LINE__DOT__U_BANK_CTRL__DOT__r_rsp_valid)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_rsp_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_error 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT____VdfgTmp_h6ea3b520__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (5U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CTU_ACTIVE 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_ctu_done_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (6U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_ctrl_idle 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_rd_fatal)) 
              & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_CTRL__DOT__r_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT____VdfgTmp_h7d090ef9__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_tag_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_h_init_ready 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_H__DOT__r_rsp_valid)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__w_profile_verified 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__gen_internal_profile__DOT__u_profile__DOT__r_error)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    __Vtableidx94 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_WR_CTRL__DOT__r_current_state) 
                      << 1U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__w_wr_ready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h115ff64d_0
        [__Vtableidx94];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__w_ram_wr_en 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0
        [__Vtableidx94];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_commit_done_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h70de94fd_0
        [__Vtableidx94];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_LOCAL_WR_IDLE 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h115ff64d_0
        [__Vtableidx94];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CAPTURE_OWN 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_rsp_fire 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
            & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__r_state))) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_fetch_error_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__w_gen_task_ready = 0U;
    if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__r_current_state) 
                  >> 1U)))) {
        if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__r_current_state)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__w_gen_task_ready 
                = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                   & (4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)));
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT____VdfgTmp_h3609205c__0 
        = ((4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT____VdfgTmp_h1a7b976b__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_sub_en 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__r_flush)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__r_flush)) 
              & (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_CTRL__DOT__r_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_b_hmvp_rd_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_b_sp_req_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_b_hmvp_rsp_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_b_list_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (6U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_rsp_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_safe 
        = ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ime_error) 
               | (8U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_current_state)))) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_rready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_CTRL__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_arvalid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_CTRL__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_data_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)) 
               & ((~ (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_desc 
                              >> 3U))) & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_ar_sent))) 
              | (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT____VdfgTmp_h9d1f9373__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_hier_busy) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT__w_bad)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_data_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT____VdfgTmp_hee388c04__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_rvalid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_mc_req_valid 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_mc_sent)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT____VdfgTmp_h91df6952__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_line_swap_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT____VdfgTmp_h6ea3b520__0) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_need_swap) 
              & (0xf0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LINE__DOT__U_BANK_CTRL__DOT__r_wr_count))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__O_FLUSH_DONE 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__r_flush) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_ctrl_idle) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_rd_fatal)) 
                    & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_rvalid))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_plan_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_ctrl_idle) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__r_flush)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_rvalid))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_MAIN_CTRL__DOT____VdfgTmp_h0bd5d09a__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__w_wr_ready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT____Vcellinp__U_BOUNDARY__I_LOCAL_RSP_VALID 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CAPTURE_OWN) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_RD_CTRL__DOT__r_rsp_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT____VdfgTmp_h780029fb__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CAPTURE_OWN) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_tag_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_selected_rsp_valid 
        = ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_rsp_src))
            ? ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_rsp_src))
                ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LINE__DOT__U_BANK_CTRL__DOT__r_rsp_valid)
                : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LEFT__DOT__r_rsp_valid))
            : ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_rsp_src))) 
               || ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CAPTURE_OWN)) 
                   & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_RD_CTRL__DOT__r_rsp_valid))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_memory_idle 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CAPTURE_OWN)) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_tag_valid)) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_LOCAL_WR_IDLE) 
                    & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_RD_CTRL__DOT__r_rsp_valid)) 
                       & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LEFT__DOT__r_rsp_valid)) 
                          & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LINE__DOT__U_BANK_CTRL__DOT__r_rsp_valid))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__w_ram_rd_addr 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CAPTURE_OWN)
            ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_source_addr)
            : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_user_local_addr));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_wr_en 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
            & (6U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))) 
           & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_fetch_error_valid) 
                  | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_full))) 
              & ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_slot))
                  ? ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_slot))
                      ? (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer3_state))
                      : (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer2_state)))
                  : ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_slot))
                      ? (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer1_state))
                      : (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer0_state))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_task_fire 
        = ((((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_TASK_ISSUE_CONTROLLER__DOT__w_fifo_empty)) 
             & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))) 
            & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__r_count))) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__w_gen_task_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_task_fire 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_TASK_ISSUE_CONTROLLER__DOT__w_fifo_empty)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
              & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__w_gen_task_ready) 
                    & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__r_count))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_cmd_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT____VdfgTmp_h1a7b976b__0) 
           & ((~ (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_desc 
                          >> 3U))) & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_ar_sent))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_done 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0) 
           & (5U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_DESC__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_plan_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__r_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0) 
           & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_active 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_DESC__DOT__r_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_desc_idle 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_DESC__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_plan_idle 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__r_valid)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_idle 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT____VdfgTmp_hffae8d94__0) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[0U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[1U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[2U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[3U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[4U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[0U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[1U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[2U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[3U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[4U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_error = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_hmvp_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_H__DOT__r_rsp_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_b_hmvp_rsp_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LEFT__DOT__w_slot_available 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LEFT__DOT__r_rsp_valid)) 
                 | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT____VdfgTmp_h7d090ef9__0) 
                    & ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_rsp_src)) 
                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_rsp_ready)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LINE__DOT__U_BANK_CTRL__DOT__w_slot_available 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LINE__DOT__U_BANK_CTRL__DOT__r_rsp_valid)) 
                 | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT____VdfgTmp_h7d090ef9__0) 
                    & ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_rsp_src)) 
                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_rsp_ready)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__w_inter_orig_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_safe) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ime_busy)) 
              & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_current_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_ctu_end_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_safe) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ime_busy)) 
              & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_current_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT____VdfgTmp_hcfd44060__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ime_busy)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_safe));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_CTRL__DOT__w_r_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_rready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_rvalid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_original_axi_rready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT____VdfgTmp_hee388c04__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_data_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__w_we32 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT__w_v32) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT____VdfgTmp_h9d1f9373__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__w_we8 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT__w_v8) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT____VdfgTmp_h9d1f9373__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__w_we16 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT__w_v16) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT____VdfgTmp_h9d1f9373__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_r_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_data_ready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_data_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_admit 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__r_live)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_plan_ready)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_local_inv_ready 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_RD_CTRL__DOT__r_rsp_valid)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_MAIN_CTRL__DOT____VdfgTmp_h0bd5d09a__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_rsp_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT____VdfgTmp_h7d090ef9__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_selected_rsp_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_original_axi_arvalid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT____VdfgTmp_hb3787288__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_cmd_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_CTRL__DOT__w_plan_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_plan_ready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_plan_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad 
        = (1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x = 0U;
    if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[0U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[0U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[0U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[0U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[1U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[1U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[1U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((8U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[1U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[1U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[1U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x10U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[2U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[2U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[2U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x20U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[2U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[2U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[2U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x40U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[3U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[3U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[3U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x80U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[3U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[3U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[3U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x100U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[4U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[4U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[4U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x200U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[4U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[4U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[4U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x400U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[5U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[5U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[5U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x800U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[5U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[5U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[5U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x1000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[6U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[6U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[6U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x2000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[6U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[6U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[6U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x4000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[7U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[7U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[7U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    if ((0x8000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[7U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[7U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[7U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_gap = 1U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_expected_min 
        = (0x3ffffffffULL & ((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_row)) 
                             + (QData)((IData)((0x1fffeU 
                                                & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_x[0U] 
                                                   << 1U))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_expected_max 
        = (0x3ffffffffULL & ((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_row)) 
                             + (QData)((IData)(((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_x) 
                                                << 1U)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_byte 
        = (0x3ffffffffULL & (1ULL + (QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_max))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_first 
        = (0x3ffffffe0ULL & (QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_min)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last 
        = (0x3ffffffe0ULL & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_byte);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total_wide 
        = (0x3ffffffffULL & (1ULL + VL_SHIFTR_QQI(34,34,32, 
                                                  (0x3ffffffffULL 
                                                   & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last 
                                                      - vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_first)), 5U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_page_bytes 
        = (0x1fffU & ((IData)(0x1000U) - (0xfffU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_first))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_page_beats 
        = (0x1fffU & VL_SHIFTR_III(13,13,32, (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_page_bytes), 5U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_second 
        = (0x3ffffffffULL & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_first 
                             + VL_SHIFTL_QQI(34,34,32, (QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_page_beats)), 5U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total 
        = (3U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total_wide));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_bursts = 1U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_len0 
        = (0xffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total_wide) 
                    - (IData)(1U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_len1 = 0U;
    if ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total_wide 
         > (QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_page_beats)))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_bursts = 2U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_len0 
            = (0xffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_page_beats) 
                        - (IData)(1U)));
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_len1 
            = (0xffU & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total_wide) 
                         - (IData)((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_page_beats)))) 
                        - (IData)(1U)));
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_error = 0U;
    if ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_valid) 
          & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_code))) 
         | (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_code)))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_error 
            = (((1U <= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_code)) 
                & (4U >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_code)))
                ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_code)
                : 4U);
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_mask_bad) 
                | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_order_bad))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_error = 3U;
    } else if ((1U & (((((0U != (0x3fU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_row)) 
                         | vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_min) 
                        | vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_max) 
                       | (0ULL != (0x300000000ULL & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_last_byte))) 
                      | (((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_max 
                             < vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_min) 
                            | (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_expected_min 
                               != (QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_min)))) 
                           | (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_expected_max 
                              != (QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_max)))) 
                          | (0ULL == vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total_wide)) 
                         | (2ULL < vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_total_wide))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_PLAN__DOT__w_error = 4U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_reference_configured 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_reference_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__r_cfg_installed) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__r_cfg_wait)) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_active) 
                    & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__u_manager__DOT__r_ref_id) 
                        == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_active_id)) 
                       & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__r_cfg_id) 
                           == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__u_manager__DOT__r_ref_id)) 
                          & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__u_manager__DOT__r_ref_bank)
                               ? 0x800000U : 0U) == vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__r_cfg_base)))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT____VdfgTmp_h05ff33cd__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_idle) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_plan_idle));
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if ((1U & (~ ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)) 
                      || (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)))))) {
            if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state))) {
                if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_owner_mc)))) {
                    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid) {
                        if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_error)))) {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[0U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[0U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[1U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[1U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[2U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[2U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[3U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[3U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_data[4U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[4U];
                        }
                    }
                }
                if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_owner_mc) {
                    if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid) 
                                  & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_error))))) {
                        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid) {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[0U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[0U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[1U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[1U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[2U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[2U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[3U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[3U];
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[4U] 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_data[4U];
                        }
                    }
                }
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][0U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[0U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][1U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[1U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][2U] 
        = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[2U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][0U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[0U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][1U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[1U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][2U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[2U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][3U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[3U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_ref_buffer__DOT__u_write__DOT__w_stage[0U][4U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_data[4U];
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if ((1U & (~ ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)) 
                      || (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)))))) {
            if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state))) {
                if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_owner_mc)))) {
                    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_error 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_error;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_valid = 1U;
                    } else {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_valid = 0U;
                    }
                }
                if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_owner_mc) {
                    if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid) 
                                  & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_error))))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_valid 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid;
                    }
                }
            }
        }
    }
    __Vtableidx76 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                      << 3U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_mc_fetch_rsp_valid) 
                                 << 2U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_loader__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_load_ready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4afc1290_0
        [__Vtableidx76];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hcae7e514_0
        [__Vtableidx76];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_rsp_ready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h22e59f91_0
        [__Vtableidx76];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_wr_en 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha5509ddb_0
        [__Vtableidx76];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_load_done 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0ada650b_0
        [__Vtableidx76];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_hmvp_insert 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_hmvp_fire) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_h_entry_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_sample_feeder__DOT____VdfgTmp_ha1f836e3__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__w_inter_orig_ready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__w_preload_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_orig_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__w_preload_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__w_inter_orig_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_rsp_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT____VdfgTmp_hcfd44060__0) 
           & (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT____VdfgTmp_hcfd44060__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_addr_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__w_r_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_original_axi_rready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_rvalid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_bad_beat 
        = ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_r_fire) 
              & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_rd_data_valid) 
                  & ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_rid)) 
                     | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__w_len_error) 
                        | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__r_resp_error) 
                           | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__r_id_error) 
                              | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__r_len_error)))))) 
                 | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_rlast) 
                    != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_last_beat)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT____Vcellinp__U_PLAN__I_CFG_ALLOW 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_reference_axi_error)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_admit));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_entry_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_rsp_valid) 
           & (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_selected_data 
                      >> 0x25U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_sp_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_rsp_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_rsp_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_frame_start_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_scheduler_busy)) 
              & ((~ ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_TASK_ISSUE_CONTROLLER__DOT__w_fifo_empty)) 
                     | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_buffer_reserve_valid))) 
                 & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state)) 
                    & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__r_outstanding) 
                           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_original_axi_arvalid))) 
                       & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_valid)) 
                          & (((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer0_state)) 
                              & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer1_state)) 
                                 & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer2_state)) 
                                    & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer3_state)) 
                                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_empty))))) 
                             & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__r_consumer_owned)))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_rd_idle 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_admit) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_desc_idle) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT____VdfgTmp_h05ff33cd__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT____Vcellinp__u_y_engine__I_REF_WR_EN 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_wr_en) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_loader__DOT__r_comp)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT____Vcellinp__u_c_engine__I_REF_WR_EN 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_wr_en) 
           & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_loader__DOT__r_comp)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_ready = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_rsp_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_arb_ime_fetch_rsp_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_rsp_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__w_select_mc 
        = ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state))
            ? ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_valid)) 
               & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_valid))
            : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_owner_mc));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_issue 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT____VdfgTmp_h1a7b976b__0) 
           & ((IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_desc 
                       >> 3U)) | ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_bad_beat)) 
                                  & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_r_fire))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_desc_idle) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT____Vcellinp__U_PLAN__I_CFG_ALLOW) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT____VdfgTmp_h05ff33cd__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_req_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_addr_idle) 
           & ((((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_reference_axi_error)) 
                & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_reference_configured)) 
               & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__w_admit)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_desc_idle) 
                 & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT____Vcellinp__U_PLAN__I_CFG_ALLOW) 
                        & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_valid))) 
                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_plan_idle)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_entry_is_inter 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_entry_valid) 
           & (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_selected_data 
                      >> 0x24U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__w_frame_ready 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_frame_start_ready;
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if ((1U & (~ ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)) 
                      || (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)))))) {
            if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_ready 
                    = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_owner_mc)
                        ? (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid) 
                            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_error)) 
                           || (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_rsp_ready))
                        : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_rsp_ready));
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_CTRL__DOT__w_rsp_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_y = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[0U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[1U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[2U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[3U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[4U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[5U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[6U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[7U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_comp_id = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_upstream_ref_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_upstream_ref_id = 0U;
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)) 
             || (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)))) {
            if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__w_select_mc) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_valid))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_y 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_y;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_mask;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[0U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[1U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[2U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[3U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[4U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[5U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[6U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_x[7U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_comp_id 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_loader__DOT__r_comp;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_upstream_ref_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_upstream_ref_id 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_loader__DOT__r_ref;
            } else if (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__w_select_mc)) 
                        & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_valid))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_y 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_frame_y;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask 
                    = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_valid)
                        ? 0xffU : 0U);
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_frame_x[0U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_frame_x[1U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_frame_x[2U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_frame_x[3U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_comp_id = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_upstream_ref_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_upstream_ref_id 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_ref_pic_id;
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_row_complete 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_issue) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_last_beat));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_cand_available 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_rsp_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_entry_is_inter) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_entry_valid)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[0U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[0U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[1U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[1U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[2U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[2U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[3U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[3U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[4U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[4U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[5U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[5U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[6U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[6U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[7U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_h9e67c271_0[7U];
    if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[0U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[0U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U]));
    }
    if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[0U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[0U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U]));
    }
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[1U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[1U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U]));
    }
    if ((8U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[1U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[1U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U]));
    }
    if ((0x10U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[2U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[2U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U]));
    }
    if ((0x20U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[2U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[2U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U]));
    }
    if ((0x40U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[3U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[3U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U]));
    }
    if ((0x80U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[3U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[3U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U]));
    }
    if ((0x100U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[4U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[4U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U]));
    }
    if ((0x200U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[4U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[4U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U]));
    }
    if ((0x400U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[5U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[5U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U]));
    }
    if ((0x800U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[5U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[5U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U]));
    }
    if ((0x1000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[6U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[6U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U]));
    }
    if ((0x2000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[6U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[6U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U]));
    }
    if ((0x4000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[7U] 
            = ((0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[7U]) 
               | (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U]));
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_base 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_base_y;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_stride 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_stride_y;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width = 0x780U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_height = 0x438U;
    if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_comp_id))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_base 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_base_cb;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_stride 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_stride_cb;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width = 0x3c0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_height = 0x21cU;
    } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_comp_id))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_base 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_base_cr;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_stride 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__w_stride_cr;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width = 0x3c0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_height = 0x21cU;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_comp_id)) 
           | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_y) 
              >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_height)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask)) 
                 | ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_comp_id)) 
                    & (0U != (0xffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask) 
                                       >> 8U))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x = 0U;
    if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[0U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((8U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[1U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x10U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x20U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[2U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x40U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x80U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[3U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x100U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x200U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[4U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x400U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x800U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[5U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x1000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x2000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[6U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x4000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U]) 
             >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U]) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U]) 
                > (0x1ffffU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U]);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    if ((0x8000U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_mask))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[7U] 
            = ((0xffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_x[7U]) 
               | (0xffff0000U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U]));
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad = 1U;
        }
        if (((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U] 
              >> 0x10U) >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_width))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad = 1U;
        }
        if ((((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U] 
               >> 0x10U) < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)) 
             | ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U] 
                 >> 0x10U) > (0x1ffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x)))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad = 1U;
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_last_x 
            = (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_x[7U] 
               >> 0x10U);
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_gap = 1U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_error = 0U;
    if ((1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_active)) 
               | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_upstream_ref_id) 
                  != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_cfg_active_id))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_error = 1U;
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_coord_bad) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_error = 2U;
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_mask_bad) 
                | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_order_bad))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_read__DOT__U_PLAN__DOT__U_ADDR__DOT__w_error = 3U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__w_pop 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT____VdfgTmp_h3609205c__0) 
            & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__r_count))) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
              & (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_ag_error)) 
                  & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))) 
                 | ((~ (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_desc 
                                >> 1U))) & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_row_complete)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_sp_mv 
        = (((QData)((IData)(([&]() {
                            vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__mv 
                                = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_cand_available)
                                    ? ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_entry_is_inter)
                                        ? (0x3ffffU 
                                           & (IData)(
                                                     (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_selected_data 
                                                      >> 0x12U)))
                                        : 0U) : 0U);
                            vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__ext_mv 
                                = ((0x40000U & (vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__mv 
                                                << 1U)) 
                                   | vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__mv);
                            vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__magnitude 
                                = (0x7ffffU & ((0x40000U 
                                                & vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__ext_mv)
                                                ? (- vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__ext_mv)
                                                : vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__ext_mv));
                            vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__rounded_mag 
                                = (0x7fffcU & ((IData)(1U) 
                                               + vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__magnitude));
                            vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__result_mv 
                                = (0x7ffffU & ((0x40000U 
                                                & vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__ext_mv)
                                                ? (- vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__rounded_mag)
                                                : vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__rounded_mag));
                            vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__Vfuncout 
                                = (0x3ffffU & vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__result_mv);
                        }(), vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__149__Vfuncout))) 
            << 0x12U) | (QData)((IData)(([&]() {
                        vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__mv 
                            = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_cand_available)
                                ? ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_entry_is_inter)
                                    ? (0x3ffffU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_selected_data))
                                    : 0U) : 0U);
                        vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__ext_mv 
                            = ((0x40000U & (vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__mv 
                                            << 1U)) 
                               | vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__mv);
                        vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__magnitude 
                            = (0x7ffffU & ((0x40000U 
                                            & vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__ext_mv)
                                            ? (- vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__ext_mv)
                                            : vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__ext_mv));
                        vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__rounded_mag 
                            = (0x7fffcU & ((IData)(1U) 
                                           + vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__magnitude));
                        vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__result_mv 
                            = (0x7ffffU & ((0x40000U 
                                            & vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__ext_mv)
                                            ? (- vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__rounded_mag)
                                            : vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__rounded_mag));
                        vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__Vfuncout 
                            = (0x3ffffU & vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__result_mv);
                    }(), vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__round_qpel__150__Vfuncout))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state 
            = ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))
                ? 0U : ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))
                         ? (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_wr_valid) 
                             & (0x2ffU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_commit_count)))
                             ? 6U : 4U) : 7U));
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))) {
            if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_r_fire) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_rlast))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state = 4U;
            }
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_bad_beat) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state 
                = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_rlast)
                    ? 4U : 3U);
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_row_complete) {
            if ((1U & (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_desc 
                               >> 1U)))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state = 5U;
            } else if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__w_pop)))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state = 1U;
            }
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__r_current_state))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_ag_error) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state = 4U;
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__w_pop) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_task_fire) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__w_next_state = 1U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__w_cmd_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT____VdfgTmp_h3609205c__0) 
           & ((8U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__r_count)) 
              | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT__w_pop)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_sp_insert 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_sp_fire) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_a_cand_available) 
              & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_list_count)) 
                 | (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_sp_mv 
                    != vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_mvp0))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_s1_fire 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT____VdfgTmp_h3609205c__0) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__r_s1_valid)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__w_cmd_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_s1_accept 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__r_s1_valid)) 
                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__w_cmd_ready)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_s1_issue 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ROW_FIFO__DOT____VdfgTmp_h3609205c__0) 
           & ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__r_current_state)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_s1_accept)));
    __Vtableidx4 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_task_fire) 
                     << 6U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_error_code) 
                                << 4U) | ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_s1_issue) 
                                            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_last_ctu)) 
                                           << 3U) | 
                                          (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_s1_fire) 
                                            << 2U) 
                                           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__r_current_state)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_FETCH_ENGINE__DOT__U_ADDR_GEN_TOP__DOT__U_ADDR_GEN__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h72950131_0
        [__Vtableidx4];
}

extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf86b17d2_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa40c73d_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6cb7685c_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb34e65bc_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h64fda4fd_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__16(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__16\n"); );
    // Init
    CData/*6:0*/ __Vtableidx92;
    __Vtableidx92 = 0;
    // Body
    __Vtableidx92 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_read__DOT__r_comp) 
                      << 5U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_read__DOT__w_issue) 
                                 << 4U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                                            << 3U) 
                                           | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_read_enable) 
                                               << 2U) 
                                              | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_read__DOT__r_current_state)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_pred_cmd_ready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf86b17d2_0
        [__Vtableidx92];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_read_idle 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa40c73d_0
        [__Vtableidx92];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_y_rd_en 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6cb7685c_0
        [__Vtableidx92];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_cb_rd_en 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb34e65bc_0
        [__Vtableidx92];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_cr_rd_en 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h64fda4fd_0
        [__Vtableidx92];
}

extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h68f6e8f0_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25f53c5b_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcac9867_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h17263cc2_0;
extern const VlUnpacked<CData/*0:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b54914a_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__18(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__18\n"); );
    // Init
    CData/*6:0*/ __Vtableidx155;
    __Vtableidx155 = 0;
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_arready 
        = ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__orig_pending) 
               | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_rvalid) 
                  | (0U == (7U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__lfsr))))) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_arready 
        = ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__ref_pending) 
               | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_rvalid) 
                  | (0U == (7U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__lfsr 
                                  >> 3U)))))) & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_awready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__aw_pending)) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_bvalid)) 
                 & (0U != (7U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__lfsr 
                                 >> 6U))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_wready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__w_pending)) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_bvalid)) 
                 & (0U != (7U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__lfsr 
                                 >> 9U))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_ref_write_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__r_state)));
    __Vtableidx155 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_bvalid) 
                       << 6U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_w_sent) 
                                  << 5U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_aw_sent) 
                                             << 4U) 
                                            | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_current_state) 
                                                << 1U) 
                                               | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_ref_write_ready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h68f6e8f0_0
        [__Vtableidx155];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_awvalid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25f53c5b_0
        [__Vtableidx155];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_wvalid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdcac9867_0
        [__Vtableidx155];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_bready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h17263cc2_0
        [__Vtableidx155];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_ref_write_rsp_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b54914a_0
        [__Vtableidx155];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__w_next_state = 4U;
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_current_state))) {
            if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                 & (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__r_state)))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__w_next_state 
                    = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_ok)
                        ? 0U : 4U);
            }
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_bvalid) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_current_state))) {
        if ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_aw_sent) 
              | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_awvalid) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_awready))) 
             & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__r_w_sent) 
                | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_axi_wvalid) 
                   & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_wready))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_axi_bvalid) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__w_next_state = 4U;
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_ref_write_valid) 
                & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_ref_write_ready))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_write__DOT__w_next_state 
            = ((0U == (7U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_ref_write_addr))
                ? 1U : 3U);
    }
}

extern const VlWide<32>/*1023:0*/ VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_sequent__TOP__24(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_sequent__TOP__24\n"); );
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[1U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[1U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[2U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[2U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[3U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[3U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[4U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[4U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[5U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[5U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[6U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[6U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[7U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[7U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[8U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[8U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[9U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[9U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xaU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xaU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xbU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xbU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xcU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xcU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xdU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xdU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xeU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xeU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xfU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xfU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x10U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x10U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x11U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x11U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x12U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x12U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x13U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x13U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x14U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x14U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x15U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x15U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x16U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x16U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x17U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x17U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x18U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x18U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x19U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x19U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1aU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1aU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1bU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1bU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1cU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1cU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1dU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1dU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1eU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1eU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1fU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1fU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [0U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[1U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [0U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[2U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [1U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[3U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [1U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[4U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [2U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[5U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [2U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[6U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [3U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[7U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [3U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[8U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [4U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[9U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [4U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xaU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [5U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xbU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [5U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xcU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [6U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xdU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [6U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xeU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [7U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0xfU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [7U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x10U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [8U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x11U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [8U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x12U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [9U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x13U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [9U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x14U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [0xaU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x15U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [0xaU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x16U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [0xbU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x17U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [0xbU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x18U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [0xcU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x19U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [0xcU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1aU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [0xdU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1bU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [0xdU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1cU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [0xeU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1dU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [0xeU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1eU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                  [0xfU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_left_ref[0x1fU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_left_data
                   [0xfU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[1U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[1U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[2U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[2U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[3U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[3U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[4U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[4U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[5U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[5U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[6U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[6U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[7U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[7U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[8U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[8U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[9U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[9U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xaU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xaU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xbU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xbU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xcU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xcU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xdU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xdU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xeU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xeU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xfU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0xfU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x10U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x10U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x11U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x11U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x12U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x12U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x13U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x13U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x14U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x14U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x15U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x15U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x16U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x16U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x17U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x17U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x18U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x18U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x19U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x19U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1aU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1aU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1bU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1bU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1cU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1cU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1dU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1dU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1eU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1eU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1fU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hd6b7ba52_0[0x1fU];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [0U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[1U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [0U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[2U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [1U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[3U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [1U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[4U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [2U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[5U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [2U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[6U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [3U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[7U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [3U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[8U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [4U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[9U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [4U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xaU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [5U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xbU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [5U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xcU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [6U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xdU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [6U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xeU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [7U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0xfU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [7U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x10U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [8U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x11U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [8U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x12U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [9U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x13U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [9U] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x14U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [0xaU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x15U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [0xaU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x16U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [0xbU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x17U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [0xbU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x18U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [0xcU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x19U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [0xcU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1aU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [0xdU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1bU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [0xdU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1cU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [0xeU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1dU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [0xeU] >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1eU] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                  [0xfU]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfiltered_top_ref[0x1fU] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_top_data
                   [0xfU] >> 0x20U));
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__w_read_accept) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_buf_rd_mask 
            = ((0x17fU >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__w_rd_addr))
                ? vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__r_mask_mem
               [vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__w_rd_addr]
                : 0U);
    }
    if ((IData)((((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_valid) 
                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_last)) 
                   >> 3U) & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____Vcellinp__U_SAD__I_ABORT))) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_cost_valid)) 
                    | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____Vcellinp__U_SAD__I_COST_READY))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_cost 
            = (0xfffffU & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_acc 
                           + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_group)));
    }
    if ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__w_start) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__w_sad_start_ready)) 
         & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__w_bad)))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__r_candidate 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_store_candidate;
    }
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if ((7U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_fault_code))) {
                vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 7U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_error_code 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_fault_code;
            } else {
                if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_release_valid) 
                     & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_safe) 
                        & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT____VdfgTmp_hd78565dc__0) 
                           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_out_release_ready))))) {
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_owned 
                        = ((~ ((IData)(1U) << (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_release_slot))) 
                           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_owned));
                }
                if ((8U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                    vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 7U;
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_error_code = 0xfU;
                } else if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                    if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                            vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 7U;
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_error_code = 0xfU;
                        } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_desc_valid) 
                                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_desc_ready))) {
                            vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_next_id 
                                = (0xffffU & ((IData)(1U) 
                                              + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_next_id)));
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_owned 
                                = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_owned) 
                                   | (3U & ((IData)(1U) 
                                            << (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_slot))));
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_first = 0U;
                            if ((0xffffU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_next_id))) {
                                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_exhausted = 1U;
                            }
                            vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 1U;
                        }
                    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                        if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_encoder_done_valid) 
                             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_encoder_done_ready))) {
                            vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 6U;
                        }
                    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_out_desc_valid) 
                                & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_out_desc_ready))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_base 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_au_base;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_bytes 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_bytes;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_nals 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_nals;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_slot 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_slot;
                        vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 5U;
                    }
                } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                    if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__w_picture_fire) {
                            vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 4U;
                        }
                    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_au_valid) 
                                & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_au_ready))) {
                        vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 3U;
                    }
                } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state))) {
                    if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_picture_start_ready) 
                         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_picture_start_valid))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_id 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_picture_id;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_is_i 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_picture_is_i;
                        vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 2U;
                    }
                } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_cfg_valid) 
                            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_cfg_ready))) {
                    vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 1U;
                }
            }
        }
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__w_start) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_au_base 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__w_start_addr;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_slot 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__w_slot;
        }
    } else {
        vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state = 0U;
        vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_next_id = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_id = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_first = 1U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_is_i = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_exhausted = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_owned = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_error_code = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_base = 0ULL;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_bytes = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_nals = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_slot = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_au_base = 0ULL;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_slot = 0U;
    }
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfilt_tl_wr_en) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_unfiltered_buffer__DOT__r_tl_data 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfilt_tl_wr_data;
    }
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_memory_read) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[0U] 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory
            [vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_read_pointer][0U];
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory
            [vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_read_pointer][1U];
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[2U] 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory
            [vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_read_pointer][2U];
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_bypass_write) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[0U] 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_input_data[0U];
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_input_data[1U];
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[2U] 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_input_data[2U];
    }
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_start_fire) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_META_REG__DOT__r_ctu_id 
            = (0x1ffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U]);
    }
    if (vlSelf->__Vdlyvset__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__r_mask_mem__v0) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__r_mask_mem[vlSelf->__Vdlyvdim0__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__r_mask_mem__v0] 
            = vlSelf->__Vdlyvval__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__r_mask_mem__v0;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_next_id 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_next_id;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_nals 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_nals;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_bytes 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_bytes;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state;
    if (vlSelf->__Vdlyvset__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory__v0) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory[vlSelf->__Vdlyvdim0__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory__v0][0U] 
            = vlSelf->__Vdlyvval__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory__v0[0U];
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory[vlSelf->__Vdlyvdim0__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory__v0][1U] 
            = vlSelf->__Vdlyvval__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory__v0[1U];
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory[vlSelf->__Vdlyvdim0__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory__v0][2U] 
            = vlSelf->__Vdlyvval__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_memory__v0[2U];
    }
    if ((IData)(((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__w_ready) 
                   >> 3U) & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_valid) 
                             >> 2U)) & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____Vcellinp__U_SAD__I_ABORT))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_group 
            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_sum16
            [0U];
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__w_current_mode 
        = ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__r_candidate))
            ? ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__r_candidate))
                ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__r_candidate_mode_3)
                : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__r_candidate_mode_2))
            : ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__r_candidate))
                ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__r_candidate_mode_1)
                : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__r_candidate_mode_0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__w_legal 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__r_first) 
            == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_is_i)) 
           & ((0xffU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_id)) 
              == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__r_next_poc)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT____Vcellinp__u_stats__I_ABORT 
        = ((7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)) 
           | (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT____Vcellinp__u_bso__I_ABORT 
        = ((7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)) 
           | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__w_nal_error) 
              | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT____VdfgTmp_h7e2832b2__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT____Vcellinp__u_nal__I_ABORT 
        = ((7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)) 
           | ((4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_current_state)) 
              | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT____VdfgTmp_h7e2832b2__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_component_jobs__DOT__w_leaf_geometry_valid 
        = ((1U <= (7U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                         >> 8U))) & ((3U >= (7U & (
                                                   vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                   >> 8U))) 
                                     & ((1U <= (7U 
                                                & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                   >> 5U))) 
                                        & ((3U >= (7U 
                                                   & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                      >> 5U))) 
                                           & ((0U != 
                                               (0xffU 
                                                & ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                    << 3U) 
                                                   | (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[0U] 
                                                      >> 0x1dU)))) 
                                              & ((0U 
                                                  != 
                                                  (0xffU 
                                                   & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[0U] 
                                                      >> 0x15U))) 
                                                 & (((0xffU 
                                                      & ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                          << 3U) 
                                                         | (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[0U] 
                                                            >> 0x1dU))) 
                                                     <= 
                                                     (0x7fU 
                                                      & ((IData)(4U) 
                                                         << 
                                                         (7U 
                                                          & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                             >> 8U))))) 
                                                    & (((0xffU 
                                                         & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[0U] 
                                                            >> 0x15U)) 
                                                        <= 
                                                        (0x7fU 
                                                         & ((IData)(4U) 
                                                            << 
                                                            (7U 
                                                             & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                                >> 5U))))) 
                                                       & ((0x80U 
                                                           >= 
                                                           (0x1ffU 
                                                            & ((0x7cU 
                                                                & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                                   >> 0xeU)) 
                                                               + 
                                                               (0x7fU 
                                                                & ((IData)(4U) 
                                                                   << 
                                                                   (7U 
                                                                    & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                                       >> 8U))))))) 
                                                          & (0x80U 
                                                             >= 
                                                             (0x1ffU 
                                                              & ((0x7cU 
                                                                  & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                                     >> 9U)) 
                                                                 + 
                                                                 (0x7fU 
                                                                  & ((IData)(4U) 
                                                                     << 
                                                                     (7U 
                                                                      & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_output_data[1U] 
                                                                         >> 5U))))))))))))))));
    if (vlSelf->__Vdlyvset__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_sum16__v0) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_sum16[0U] 
            = vlSelf->__Vdlyvval__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_sum16__v0;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__w_slot 
        = (1U & ((1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_owned) 
                        >> (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_prefer)))
                  ? (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_prefer))
                  : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_prefer)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT____Vcellinp__u_hls__I_ABORT 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT____Vcellinp__u_nal__I_ABORT) 
           | (8U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_nal__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__w_start_addr 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__w_slot)
            ? vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_base1
            : vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_base0);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_desc_ok 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_pid) 
            == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_id)) 
           & ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_au_base 
               == ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_slot)
                    ? 0x8000000ULL : 0x4000000ULL)) 
              & ((0U != vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_bytes) 
                 & ((0x4000000U >= vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_bytes) 
                    & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_owned) 
                           >> (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_slot))) 
                       & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_nals 
                          == ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_is_i)
                               ? 3U : 1U)))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT____Vcellinp__u_packer__I_ABORT 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT____Vcellinp__u_hls__I_ABORT) 
           | (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__u_controller__DOT__r_current_state)));
}

extern const VlUnpacked<CData/*1:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hbbe9891c_0;
extern const VlUnpacked<CData/*1:0*/, 512> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hcd757b34_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__23(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__23\n"); );
    // Init
    SData/*8:0*/ __Vtableidx95;
    __Vtableidx95 = 0;
    CData/*3:0*/ __Vtableidx96;
    __Vtableidx96 = 0;
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT____Vcellinp__u_aggregate_32__I_VALID 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__w_we16) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__w_wa16));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__u_builder__DOT____Vcellinp__u_aggregate_16__I_VALID 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__w_we8) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_HIERARCHICAL_FEATURE_MEMORY__DOT__w_wa8));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_event_ready = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_output_valid = 0U;
    if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_INTERPRETER__DOT__r_current_state) 
                  >> 2U)))) {
        if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_INTERPRETER__DOT__r_current_state) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_INTERPRETER__DOT__r_current_state)))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_event_ready 
                    = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_syntax_clear)) 
                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
            }
        }
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_INTERPRETER__DOT__r_current_state))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_output_valid 
                = ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_INTERPRETER__DOT__r_current_state))
                    ? ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_syntax_clear)) 
                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn))
                    : ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_syntax_clear)) 
                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn)));
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((0xaU != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)) 
              & ((7U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_error)) 
                    & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)) 
                       | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CTU_ACTIVE) 
                          & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_ctu_col) 
                              == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_ctu_col)) 
                             & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_ctu_row) 
                                == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_ctu_row)))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (0xbU != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_AXI_READ_MASTER__DOT__w_ar_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_original_axi_arvalid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_original_axi_arready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_read_accept 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__r_output_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_event_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__w_part_part_node_done_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_output_valid) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_token_type)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__w_part_part_se_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_output_valid) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_token_type)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_engine_done 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_fsm_done) 
           & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_total_count)) 
              & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_busy) 
                     | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_error) 
                        | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_interp_output_valid)))) 
                 & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__r_total_count)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_mvd_job_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_commit_done_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_mvd_rsp_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_retire_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (9U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT____VdfgTmp_h94b48b32__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_hmvp_update_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (8U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_commit_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (6U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_cu_idle 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_DERIVATION_IDLE 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
           & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_idle) 
                 & ((1U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)) 
                    & ((2U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)) 
                       & (3U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbeab9563__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe71b008__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_trial_phase 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & ((5U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_trial_inter)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbda964ec__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (9U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_final_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (6U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hfe04debe__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_release_got)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_trial_inter) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_pred_sent) 
                    & ((5U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)) 
                       | ((6U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)) 
                          | (7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_ctu_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbecd253f__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe761931__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe857717__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (0xaU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_retire_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & (8U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_output_slot_available 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__r_output_valid)) 
                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_read_accept)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_syntax_wr_ready 
        = ((0x100U > (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__r_total_count)) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_read_accept));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__w_partition_busy 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_fsm_busy) 
           | ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_engine_done)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_fsm_done)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_job_fire 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
            & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__r_state)) 
               & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__w_bad_input)) 
                  & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_mvd_job_valid)))) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__w_core_job_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_mvd_job_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_mvd_job_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_idle) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__w_core_job_ready))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_commit_done_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_commit_done_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_commit_done_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_mvd_rsp_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_rsp_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_mvd_rsp_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_job_fire 
        = (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_builder_sent)) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT____VdfgTmp_h94b48b32__0)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
              & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_list_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT____VdfgTmp_h94b48b32__0) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_list_got)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_builder_sent)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fme_fire 
        = (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_amvp_sent)) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT____VdfgTmp_h91df6952__0)) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_fme_got)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT____VdfgTmp_h94b48b32__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_h_idle 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_hmvp_update_valid)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_h_init_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_cu_retired 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_cu_idle) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_commit_valid)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_LOCAL_WR_IDLE)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT____Vcellinp__U_BOUNDARY__I_DERIVATION_IDLE 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_tag_valid)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_DERIVATION_IDLE));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_start_fire 
        = (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_pre_sent)) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe71b008__0)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_safe) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ime_busy)) 
                 & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_current_state)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_trial_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_trial_phase) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_trial_sent)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_trial_got)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_pred_done_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_trial_phase) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_pred_sent)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_mc_got)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_mc_pred_done_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_trial_phase) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_mc_got)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_fme_got)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_trial_fire 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
            & (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state))) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_trial_phase) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_trial_got)) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_fme_got))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_dist_accept_enable 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_fme_got)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_trial_phase));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_amvp_ctu_end_valid 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_amvp_sent)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbda964ec__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_pre_ctu_end_valid 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_pre_sent)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbda964ec__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_final_fire 
        = (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_final_sent)) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe761931__0)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_live) 
              & (5U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_amvp_retire_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe761931__0) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_amvp_retired)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_final_sent)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_mc_pred_release 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe761931__0) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_trial_inter) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_mc_released)) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_release_got))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__w_inter_ctu_done_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe857717__0) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_ctu_done_valid) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_last_ctu) 
                 == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__w_inter_last_ctu))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_event_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_retire_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT____VdfgTmp_hf0a93a48__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_memory_read 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_output_slot_available) 
           & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_memory_item_count)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_write_accept 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_syntax_wr_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__w_syntax_wr_ready));
    __Vtableidx96 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_job_fire) 
                      << 3U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_rsp_fire) 
                                 << 2U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hbbe9891c_0
        [__Vtableidx96];
    __Vtableidx95 = ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__w_bad_input)
                        ? 3U : 1U) << 7U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_mvd_job_fire) 
                                              << 6U) 
                                             | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__w_align_error) 
                                                 << 5U) 
                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__U_COST__DOT__w_rsp_fire) 
                                                    << 4U) 
                                                   | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_mvd_rsp_ready) 
                                                       << 3U) 
                                                      | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_rsp_valid) 
                                                          << 2U) 
                                                         | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__r_state)))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__w_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hcd757b34_0
        [__Vtableidx95];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_list_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_b_list_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_list_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_quiescent 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_cu_retired) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT____Vcellinp__U_BOUNDARY__I_DERIVATION_IDLE) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_LOCAL_WR_IDLE) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_RD_CTRL__DOT__r_rsp_valid)) 
                    & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LEFT__DOT__r_rsp_valid)) 
                       & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LINE__DOT__U_BANK_CTRL__DOT__r_rsp_valid)) 
                          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_h_idle)))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_result_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_idle) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_dist_accept_enable));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_job_fire 
        = (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_amvp_sent)) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbeab9563__0)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_cu_idle) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_amvp_ctu_end_valid)) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CTU_ACTIVE) 
                    & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_memory_idle) 
                       & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_h_idle) 
                          & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_state)) 
                             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_idle))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_amvp_end_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_amvp_ctu_end_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CTU_ACTIVE) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_cu_retired)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_end_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_pre_ctu_end_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_ctu_end_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__w_job_fire 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbeab9563__0) 
            & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_pre_sent)) 
               & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_trial_inter))) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_pre_ctu_end_valid)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_ctu_end_ready)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_amvp_retire_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_amvp_retire_ready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_retire_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_bypass_write 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_output_slot_available) 
           & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_memory_item_count)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_write_accept)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_capture_begin 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_quiescent) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_row_count_ok))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT____VdfgTmp_hd83d2147__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_quiescent) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_h_init_ready) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_local_inv_ready)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__w_result_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_fme_result_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_result_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_fme_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_fme_result_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_result_ready) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_dist_accept_enable)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 0U;
    if ((7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 7U;
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_m_error) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 4U;
    } else if ((((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state)) 
                 & (0xaU != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_state))) 
                & (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CTU_ACTIVE)) 
                    | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_ctu_col) 
                       != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_ctu_col))) 
                   | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_ctu_row) 
                      != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_ctu_row))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 8U;
    } else if (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_geometry_ok)) 
                & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_job_fire))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 1U;
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fme_fire) 
                & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_job_id) 
                    != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_cu_id)) 
                   | ((0U != (3U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_amvp_fme_mv_x)) 
                      | (0U != (3U & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_amvp_fme_mv_y)))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 2U;
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_list_fire) 
                & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_cu_id) 
                    != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_cu_id)) 
                   | (IData)(((0ULL != (0xc0003ULL 
                                        & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_mvp0)) 
                              | (0ULL != (0xc0003ULL 
                                          & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__r_mvp1))))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 3U;
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_mvd_rsp_fire) 
                & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_M__DOT__r_cu_id) 
                   != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_cu_id)))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 4U;
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_final_fire) 
                & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_cu_id) 
                    != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_cu_id)) 
                   | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_final_inter) 
                      & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_trial_inter)))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 5U;
    } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_commit_done_fire) 
                & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_WR_CTRL__DOT__r_done_error) 
                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_commit_done_valid)) 
                   | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_s_commit_done_valid)
                        ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_LOCAL__DOT__U_WR_CTRL__DOT__r_cu_id)
                        : 0U) != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__r_cu_id))))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fault = 6U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT____VdfgTmp_h7e863558__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_amvp_end_fire)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_CTU_ACTIVE));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_memory_write 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_bypass_write)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_write_accept));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_pic_other_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT____VdfgTmp_hd83d2147__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_amvp_start_fire 
        = (((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_amvp_sent)) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbe71b008__0)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
              & ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__r_current_state)) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT____VdfgTmp_hd83d2147__0))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_commit_enable 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT____VdfgTmp_h7e863558__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT____Vcellinp__U_BOUNDARY__I_DERIVATION_IDLE));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_admit 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT____VdfgTmp_h7e863558__0) 
               & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_commit_valid) 
                      & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_DERIVATION_IDLE))) 
                  & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__O_LOCAL_WR_IDLE))) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_context_legal) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__r_tag_valid)) 
                    | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_B__DOT__w_sp_fire)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_pic_start_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_pic_other_ready) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_line_pic_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT____VdfgTmp_hbfbeafcb__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_amvp_start_fire) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_BOUNDARY__DOT__w_start_legal));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_commit_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_c_commit_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__w_commit_enable));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT____VdfgTmp_h1541fc1e__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_S__DOT__U_ROUTER__DOT__w_admit) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__w_b_sp_req_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_pic_start_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT____VdfgTmp_hbecd253f__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_pic_start_ready));
}

extern const VlUnpacked<CData/*2:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4fe227b9_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h538f62fa_0;
extern const VlUnpacked<CData/*2:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h135c89bb_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca12deac_0;
extern const VlUnpacked<CData/*2:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha918d35b_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aec92e0_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_sequent__TOP__25(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_sequent__TOP__25\n"); );
    // Init
    CData/*0:0*/ TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h71dcd79e__0;
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h71dcd79e__0 = 0;
    CData/*0:0*/ TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h18f312aa__0;
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h18f312aa__0 = 0;
    SData/*10:0*/ __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__Vfuncout;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__comp;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__comp = 0;
    SData/*9:0*/ __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__addr;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__addr = 0;
    SData/*10:0*/ __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__Vfuncout;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__comp;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__comp = 0;
    SData/*9:0*/ __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__addr;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__addr = 0;
    CData/*3:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*3:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*3:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__w_rd_addr = 0U;
    if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reconstruction_engine__DOT__r_comp))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__w_rd_addr 
            = (0x1ffU & (VL_MULS_III(32, (IData)(8U), (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_buf_rd_y)) 
                         + ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_buf_rd_x) 
                            >> 2U)));
    } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reconstruction_engine__DOT__r_comp))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__w_rd_addr 
            = (0x1ffU & ((IData)(0x100U) + (VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_buf_rd_y)) 
                                            + ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_buf_rd_x) 
                                               >> 2U))));
    } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reconstruction_engine__DOT__r_comp))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_final_buf__DOT__w_rd_addr 
            = (0x1ffU & ((IData)(0x140U) + (VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_buf_rd_y)) 
                                            + ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_buf_rd_x) 
                                               >> 2U))));
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_last 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_last;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_acc 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_acc;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_cost_valid 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_cost_valid;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfilt_tl_wr_en = 0U;
    if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_current_state))) {
        if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_current_state)))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_prop_phase))) {
                if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_prop_phase))) {
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfilt_tl_wr_en = 1U;
                }
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_read_pointer 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__r_read_pointer;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_valid 
        = vlSelf->__Vdly__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_valid;
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__w_take) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[0U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[2U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[3U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[4U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[4U];
        }
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_take_valid) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[0U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[1U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[2U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[2U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[3U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[3U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[4U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[4U];
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ctu_out_fire) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[0U] = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[1U] = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[2U] = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[3U] = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[4U] = 0U;
        }
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[0U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[4U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[0U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[1U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[2U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[3U] = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[4U] = 0U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_geometry_valid 
        = ((0U != (0xffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U])) 
           & ((0U != (0xffU & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U] 
                               >> 0x10U))) & ((0x80U 
                                               >= (0xffU 
                                                   & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U])) 
                                              & ((0x80U 
                                                  >= 
                                                  (0xffU 
                                                   & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U] 
                                                      >> 0x10U))) 
                                                 & (IData)(
                                                           (((0U 
                                                              == 
                                                              (0x7f007fU 
                                                               & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U])) 
                                                             & (0U 
                                                                == 
                                                                (0x30003U 
                                                                 & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U]))) 
                                                            & ((((0x780U 
                                                                  >= 
                                                                  (0x3fffU 
                                                                   & ((0x1fffU 
                                                                       & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U]) 
                                                                      + 
                                                                      (0xffU 
                                                                       & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U])))) 
                                                                 & (0x438U 
                                                                    >= 
                                                                    (0x3fffU 
                                                                     & ((0x1fffU 
                                                                         & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U] 
                                                                            >> 0x10U)) 
                                                                        + 
                                                                        (0xffU 
                                                                         & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U] 
                                                                            >> 0x10U)))))) 
                                                                & ((0U 
                                                                    == 
                                                                    (0x1fffU 
                                                                     & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U])) 
                                                                   | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_left_boundary_buffer__DOT__r_boundary_valid))) 
                                                               & ((0U 
                                                                   == 
                                                                   (0x1fffU 
                                                                    & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U] 
                                                                       >> 0x10U))) 
                                                                  | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__r_row_valid)))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__w_cu_owner_ok 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_active) 
           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_component_jobs__DOT__r_ctu_buffer_id) 
               == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_buffer_id)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_component_jobs__DOT__r_ctu_id) 
                 == vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U])));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_geometry_ok 
        = ((IData)(vlSelf->__VdfgTmp_ha11407c4__0) 
           & ((IData)(vlSelf->__VdfgTmp_h05d76455__0) 
              & ((0U == (7U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_x))) 
                 & ((0U == (7U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_y))) 
                    & ((IData)(vlSelf->__VdfgTmp_h2b443e6f__0) 
                       & ((IData)(vlSelf->__VdfgTmp_h5410fd76__0) 
                          & (((0xffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_x) 
                                        + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_width))) 
                              <= (0xffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U])) 
                             & (((0xffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_y) 
                                           + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_height))) 
                                 <= (0xffU & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U] 
                                              >> 0x10U))) 
                                & ((0xfffdU >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_base)) 
                                   & ((0x4bU >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_qp_y)) 
                                      & ((0x4bU >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_qp_cb)) 
                                         & (0x4bU >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_qp_cr)))))))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin 
        = (0x1fffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U]);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin 
        = (0x1fffU & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U] 
                      >> 0x10U));
    if (((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id)) 
         | (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id)))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin 
            = (0x1fffU & VL_SHIFTR_III(13,13,32, (0x1fffU 
                                                  & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U]), 1U));
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin 
            = (0x1fffU & VL_SHIFTR_III(13,13,32, (0x1fffU 
                                                  & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U] 
                                                     >> 0x10U)), 1U));
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_take_valid 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_valid)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_empty))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_global_x 
        = (0x3fffU & ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x))
                       ? ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin) 
                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x))
                       : ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin))
                           ? 0U : ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin) 
                                   - (IData)(1U)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgTmp_h45be7e52__0 
        = ((0x3fffU & ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y))
                        ? ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin) 
                           + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y))
                        : ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin))
                            ? 0U : ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin) 
                                    - (IData)(1U))))) 
           < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_picture_height));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x) 
            < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_ctu_size)) 
           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y) 
               < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_ctu_size)) 
              & (((0x3fffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin) 
                              + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x))) 
                  < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_picture_width)) 
                 & ((0x3fffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin) 
                                + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y))) 
                    < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_picture_height)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__w_geometry_ok 
        = (IData)(((0x80U == (0x7ffffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[3U])) 
                   & (((0U != (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[3U] 
                               >> 0x10U)) & (0x80U 
                                             >= (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[3U] 
                                                 >> 0x10U))) 
                      & (0x87U > vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_OUTPUT_CONTROLLER__DOT__r_pending_meta[1U]))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgTmp_h522a9608__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_global_x) 
           < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_picture_width));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_picture_valid 
        = (((0x3fffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin) 
                        + (0xffU & ((IData)(3U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x))))) 
            < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_picture_width)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgTmp_h45be7e52__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_picture_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgTmp_h522a9608__0) 
           & ((0x3fffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin) 
                          + (0xffU & ((IData)(3U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y))))) 
              < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_picture_height)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tl_picture_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgTmp_h522a9608__0) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgTmp_h45be7e52__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_location = 4U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_query_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_x_unit = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_y_unit = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_location = 4U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_query_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_y_unit = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_x_unit = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_location = 4U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_y_unit = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_x_unit = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_query_valid = 0U;
    if (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_check_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_component_valid)) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid)) 
         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_picture_valid))) {
        if (((0xffU & ((IData)(3U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y))) 
             < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_ctu_size))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_location = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_query_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_y_unit 
                    = (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y) 
                                >> 2U));
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_x_unit 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgExtracted_h0326fd4f__0;
            } else if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_location = 2U;
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_1_index 
        = ((0xf0U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_y_unit) 
                     << 4U)) | (0xfU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_x_unit)));
    if (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_check_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_component_valid)) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid)) 
         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_picture_valid))) {
        if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y))) {
            if (((0xffU & ((IData)(3U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x))) 
                 < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_ctu_size))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_location = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_query_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_x_unit 
                    = (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x) 
                                >> 2U));
            }
        } else if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_location = 1U;
        }
    }
    if (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_check_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_component_valid)) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid)) 
         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tl_picture_valid))) {
        if (((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x)) 
             & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_location = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_y_unit 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgExtracted_he87785fc__0;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_x_unit 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgExtracted_h0326fd4f__0;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_query_valid = 1U;
        } else if (((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x)) 
                    & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y)))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_location = 2U;
            }
        } else if (((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x)) 
                    & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y)))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_location = 1U;
            }
        } else if (((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin)) 
                    & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_location = 3U;
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_x 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_query_valid)
            ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_x_unit)
            : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_x_unit));
    if (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_check_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_component_valid)) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid)) 
         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_picture_valid))) {
        if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y))) {
            if (((0xffU & ((IData)(3U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x))) 
                 < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_ctu_size))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_y_unit 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT____VdfgExtracted_he87785fc__0;
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_y 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_query_valid)
            ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_y_unit)
            : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_y_unit));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query1_result = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_1_coordinate_valid = 0U;
    if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_query_valid) 
         & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state)))) {
        if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_1_coordinate_valid = 1U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query1_result 
                = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__r_y_avail[
                         ((0x7ffffffU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_y_unit)) 
                          | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_x_unit) 
                             >> 5U))] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_x_unit))));
        } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_1_coordinate_valid 
                = (1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_x_unit) 
                             >> 4U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_y_unit) 
                                           >> 4U))));
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_1_coordinate_valid) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query1_result 
                    = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__r_cb_avail[
                             ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_1_index) 
                              >> 5U)] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_1_index))));
            }
        } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_1_coordinate_valid 
                = (1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_x_unit) 
                             >> 4U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_y_unit) 
                                           >> 4U))));
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_1_coordinate_valid) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query1_result 
                    = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__r_cr_avail[
                             ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_1_index) 
                              >> 5U)] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_1_index))));
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_1_coordinate_valid = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query1_result = 0U;
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_0_index 
        = ((0xf0U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_y) 
                     << 4U)) | (0xfU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_x)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_coding_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_recon_ready = 0U;
    if (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_check_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_component_valid)) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid)) 
         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_picture_valid))) {
        if (((0xffU & ((IData)(3U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y))) 
             < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_ctu_size))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_coding_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_recon_ready 
                    = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query1_result) 
                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_map_query_valid));
            } else if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_coding_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_recon_ready 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_intra_ref_left_boundary_valid;
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_available 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_coding_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_recon_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_result = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_0_coordinate_valid = 0U;
    if ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_query_valid) 
          | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_query_valid)) 
         & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state)))) {
        if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_0_coordinate_valid = 1U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_result 
                = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__r_y_avail[
                         ((0x7ffffffU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_y)) 
                          | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_x) 
                             >> 5U))] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_x))));
        } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_0_coordinate_valid 
                = (1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_x) 
                             >> 4U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_y) 
                                           >> 4U))));
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_0_coordinate_valid) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_result 
                    = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__r_cb_avail[
                             ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_0_index) 
                              >> 5U)] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_0_index))));
            }
        } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_0_coordinate_valid 
                = (1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_x) 
                             >> 4U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_y) 
                                           >> 4U))));
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_0_coordinate_valid) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_result 
                    = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__r_cr_avail[
                             ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_0_index) 
                              >> 5U)] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_c_query_0_index))));
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_avail__DOT__w_query_0_coordinate_valid = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_result = 0U;
        }
    }
    __Vtableidx22 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_location) 
                      << 1U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_available));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4fe227b9_0
        [__Vtableidx22];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_read_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h538f62fa_0
        [__Vtableidx22];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_coding_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_recon_ready = 0U;
    if (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_check_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_component_valid)) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid)) 
         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_picture_valid))) {
        if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y))) {
            if (((0xffU & ((IData)(3U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x))) 
                 < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_ctu_size))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_coding_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_recon_ready 
                    = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_top_map_query_valid) 
                       & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_query_valid)) 
                          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_result)));
            }
        } else if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_coding_valid = 1U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_recon_ready 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_intra_ref_above_row_valid;
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_available 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_coding_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_recon_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_coding_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_recon_ready = 0U;
    if (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_check_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_component_valid)) 
          & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tu_origin_valid)) 
         & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_tl_picture_valid))) {
        if (((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x)) 
             & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_coding_valid = 1U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_recon_ready 
                = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_query0_result) 
                   & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_tl_map_query_valid));
        } else if (((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x)) 
                    & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y)))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_coding_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_recon_ready 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_intra_ref_left_boundary_valid;
            }
        } else if (((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_x)) 
                    & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_tu_y)))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_coding_valid = 1U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_recon_ready 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_intra_ref_above_row_valid;
            }
        } else if (((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin)) 
                    & (0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_y_origin)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_coding_valid = 1U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_recon_ready 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_i_intra_ref_above_left_valid;
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_available 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_coding_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_recon_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid = 0U;
    if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source))) {
        if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr 
                = ((0x3e0U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x) 
                              << 3U)) | (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y) 
                                                  >> 2U)));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid = 1U;
        } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            if ((1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x) 
                           >> 6U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y) 
                                         >> 6U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_address_gen__DOT__w_left_v_addr_c;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid = 1U;
            }
        } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            if ((1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x) 
                           >> 6U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y) 
                                         >> 6U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_address_gen__DOT__w_left_v_addr_c;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid = 1U;
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid = 0U;
        }
    } else if ((4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr 
            = (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_y) 
                        >> 2U));
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid = 1U;
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid = 0U;
    }
    __Vtableidx21 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_location) 
                      << 1U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_available));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h135c89bb_0
        [__Vtableidx21];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_read_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca12deac_0
        [__Vtableidx21];
    __Vtableidx23 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_location) 
                      << 1U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_available));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha918d35b_0
        [__Vtableidx23];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_read_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aec92e0_0
        [__Vtableidx23];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_left_request_available 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_available) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr_valid) 
              & ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source)) 
                 | (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid = 0U;
    if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source))) {
        if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr 
                = ((0x3e0U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y) 
                              << 3U)) | (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x) 
                                                  >> 2U)));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid = 1U;
        } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            if ((1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x) 
                           >> 6U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y) 
                                         >> 6U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_address_gen__DOT__w_top_h_addr_c;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid = 1U;
            }
        } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            if ((1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x) 
                           >> 6U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y) 
                                         >> 6U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_address_gen__DOT__w_top_h_addr_c;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid = 1U;
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid = 0U;
        }
    } else if ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr 
            = (0x3ffU & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_component_ctu_x_origin) 
                          + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_x)) 
                         >> 2U));
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid = 1U;
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid = 0U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 0U;
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr = 0U;
        } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr = 0U;
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel 
                = (3U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr 
                = (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y) 
                            >> 2U));
        }
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid 
            = ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source) 
                         >> 1U))) && (1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))));
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel 
                = (3U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_global_x));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr 
                = (0x3ffU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_global_x) 
                             >> 2U));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 1U;
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 0U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
        if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel 
                = (3U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr 
                = ((0x3e0U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y) 
                              << 3U)) | (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x) 
                                                  >> 2U)));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 1U;
        } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            if ((1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x) 
                           >> 6U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y) 
                                         >> 6U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel 
                    = (3U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x));
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_address_gen__DOT__w_tl_h_addr_c;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 1U;
            }
        } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
            if ((1U & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x) 
                           >> 6U)) & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_top_ref_y) 
                                         >> 6U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel 
                    = (3U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_availability__DOT__w_left_ref_x));
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_address_gen__DOT__w_tl_h_addr_c;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 1U;
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr = 0U;
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 0U;
        }
    } else {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_lane_sel = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr = 0U;
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid = 0U;
    }
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h18f312aa__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_left_issue_fire) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_left_request_available));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_top_request_available 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_available) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr_valid) 
              & ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source)) 
                 | (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_tl_ram_request_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_available) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr_valid) 
              & ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source)) 
                 | ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source)) 
                    | (4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_en = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr = 0U;
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h71dcd79e__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_top_issue_fire) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_top_request_available));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_addr = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_en = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state = 0U;
        } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state = 0U;
        } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_top_slot_ready) 
                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_left_slot_ready))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state = 5U;
        }
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
            if ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_top_issue_done) 
                  | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_top_issue_fire) 
                     & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_top_seg_index) 
                        == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_top_last_index)))) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_left_issue_done) 
                    | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_left_issue_fire) 
                       & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_left_seg_index) 
                          == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_left_last_index)))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state = 4U;
            }
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_tl_response_valid) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state 
            = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_available)
                ? ((5U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))
                    ? 3U : ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_tl_ram_request_valid)
                             ? 2U : 3U)) : 3U);
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_fetch_start) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_next_state = 1U;
    }
    if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state) 
                  >> 2U)))) {
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
                if (TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h18f312aa__0) {
                    if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_en = 1U;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr;
                    } else if ((4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_en = 0U;
                    }
                }
            }
        }
    }
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__addr 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__comp 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__Vfuncout 
        = ((0U == (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__comp))
            ? (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__addr)
            : ((1U == (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__comp))
                ? (0x400U | (0xffU & (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__addr)))
                : ((2U == (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__comp))
                    ? (0x500U | (0xffU & (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__addr)))
                    : 0U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__w_rd_addr 
        = __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_v_edge__DOT__gen_hard_memory__DOT__plane_addr__159__Vfuncout;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_v_written = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_en = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_en = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_addr = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr = 0U;
    if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state) 
                  >> 2U)))) {
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
                if (TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h18f312aa__0) {
                    if ((2U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source))) {
                        if ((4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_source))) {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_addr 
                                = (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_left_addr));
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_en = 1U;
                        } else {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_en = 0U;
                        }
                    }
                }
                if (TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT____VdfgExtracted_h71dcd79e__0) {
                    if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_en = 1U;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr;
                    } else if ((3U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_en = 0U;
                    }
                    if ((1U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source))) {
                        if ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_source))) {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_en = 1U;
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_addr 
                                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_top_addr;
                        } else {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_en = 0U;
                        }
                    }
                }
            }
        } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__r_current_state))) {
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_fetch__DOT__w_tl_ram_request_valid) {
                if ((1U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                    if ((3U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                        if ((4U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_addr 
                                = (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr));
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_en = 1U;
                        } else {
                            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_en = 0U;
                        }
                    }
                    if ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_en = 1U;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_addr 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr;
                    } else if ((4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_en = 0U;
                    }
                }
                if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_en = 1U;
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr 
                        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_addr;
                } else if ((3U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                    if ((4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_tl_source))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_en = 0U;
                    }
                }
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT____Vcellinp__u_cross__I_LEFT_RD_EN 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_left_bound_rd_en) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT____VdfgTmp_h9ce5f4bb__0)));
    if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_v_written 
            = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_v_y_written[
                     ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr) 
                      >> 5U)] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr))));
    } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
        if ((1U & (~ (IData)((0U != (3U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr) 
                                           >> 8U))))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_v_written 
                = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_v_cb_written[
                         (7U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr) 
                                >> 5U))] >> (0x1fU 
                                             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr))));
        }
    } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
        if ((1U & (~ (IData)((0U != (3U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr) 
                                           >> 8U))))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_v_written 
                = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_v_cr_written[
                         (7U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr) 
                                >> 5U))] >> (0x1fU 
                                             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_addr))));
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_v_read_gate 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_v_written) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_v_edge_rd_en)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_above_rd_en 
        = (((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state)) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_corner_required)) 
           | ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_en) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT____VdfgTmp_hcaeed50c__0))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__w_rd_addr 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__r_read_bank_select) 
            << 0xbU) | ([&]() {
                vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__addr 
                    = (0x3ffU & ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state))
                                  ? ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_corner_component))
                                      ? (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_origin_x) 
                                          >> 2U) - (IData)(1U))
                                      : (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_origin_x) 
                                          >> 3U) - (IData)(1U)))
                                  : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_above_rd_addr)));
                vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__comp 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_above_rd_comp;
                vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__comp))
                        ? (IData)(vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__addr)
                        : ((1U == (IData)(vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__comp))
                            ? (0x400U | (0x1ffU & (IData)(vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__addr)))
                            : ((2U == (IData)(vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__comp))
                                ? (0x600U | (0x1ffU 
                                             & (IData)(vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__addr)))
                                : 0U)));
            }(), (IData)(vlSelf->__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_cross__DOT__u_above_line_buffer__DOT__gen_hard_memory__DOT__plane_addr__161__Vfuncout)));
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__addr 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__comp 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id;
    __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__Vfuncout 
        = ((0U == (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__comp))
            ? (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__addr)
            : ((1U == (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__comp))
                ? (0x400U | (0xffU & (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__addr)))
                : ((2U == (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__comp))
                    ? (0x500U | (0xffU & (IData)(__Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__addr)))
                    : 0U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__w_rd_addr 
        = __Vfunc_TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_h_edge__DOT__gen_hard_memory__DOT__plane_addr__157__Vfuncout;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_h_written = 0U;
    if ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_h_written 
            = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_h_y_written[
                     ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr) 
                      >> 5U)] >> (0x1fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr))));
    } else if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
        if ((1U & (~ (IData)((0U != (3U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr) 
                                           >> 8U))))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_h_written 
                = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_h_cb_written[
                         (7U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr) 
                                >> 5U))] >> (0x1fU 
                                             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr))));
        }
    } else if ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_control__DOT__r_component_id))) {
        if ((1U & (~ (IData)((0U != (3U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr) 
                                           >> 8U))))))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_h_written 
                = (1U & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_h_cr_written[
                         (7U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr) 
                                >> 5U))] >> (0x1fU 
                                             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_addr))));
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_h_read_gate 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__w_h_written) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_ref_h_edge_rd_en)));
}

extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b88da62_0;
extern const VlWide<10>/*319:0*/ VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__25(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__25\n"); );
    // Init
    CData/*0:0*/ TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT____VdfgTmp_hf15184e3__0;
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT____VdfgTmp_hf15184e3__0 = 0;
    CData/*0:0*/ TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____VdfgTmp_h92b605fd__0;
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____VdfgTmp_h92b605fd__0 = 0;
    CData/*2:0*/ __Vtableidx111;
    __Vtableidx111 = 0;
    CData/*2:0*/ __Vtableidx116;
    __Vtableidx116 = 0;
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_store_candidate 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____VdfgTmp_h0a3c51ea__0)
            ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_active_candidate_id)
            : (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CANDIDATE_DESCRIPTOR__DOT__r_candidate_id));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfilt_tl_wr_data = 0U;
    if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_current_state))) {
        if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_current_state)))) {
            if ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_prop_phase))) {
                if ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__r_prop_phase))) {
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__w_unfilt_tl_wr_data 
                        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_REF_SUBSYSTEM__DOT__u_intra_ref_substitution__DOT__w_tl_sub_sample;
                }
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_input_data[0U] 
        = (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_input_data[1U] 
        = (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                   >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_CU_LEAF_FIFO__DOT__w_input_data[2U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_next_cu_id;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reconstruction_engine__DOT__w_pred_ok 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_buf_rd_valid) 
           & (0xfU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_buf_rd_mask)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__w_current_is_better 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__r_best_valid)) 
                 | (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__U_SAD__DOT__r_cost 
                    < vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_INTRA_MODE_DECISION__DOT__r_best_cost)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_done_ok 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_main_controller__DOT__r_picture_id) 
            == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_id)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_reference_valid) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__u_manager__DOT__r_ref_id) 
                 == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_active_id))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____VdfgTmp_h79cb1da5__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__r_picture_failed)) 
           & (7U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH 
        = ((7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__r_picture_failed));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_input_data[0U] 
        = (IData)((((QData)((IData)((0x1fU & (IData)(
                                                     (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                      >> 0x30U))))) 
                    << 0x3bU) | (((QData)((IData)((0x1fU 
                                                   & (IData)(
                                                             (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                              >> 0x2bU))))) 
                                  << 0x36U) | (((QData)((IData)(
                                                                (7U 
                                                                 & (IData)(
                                                                           (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                            >> 0x28U))))) 
                                                << 0x33U) 
                                               | (((QData)((IData)(
                                                                   (7U 
                                                                    & (IData)(
                                                                              (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                               >> 0x25U))))) 
                                                   << 0x30U) 
                                                  | (((QData)((IData)(
                                                                      (0xffU 
                                                                       & (IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0x1dU))))) 
                                                      << 0x28U) 
                                                     | (((QData)((IData)(
                                                                         (0xffU 
                                                                          & (IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0x15U))))) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0x12U)) 
                                                                            << 0x1dU) 
                                                                           | ((0x1c000000U 
                                                                               & ((IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0xfU)) 
                                                                                << 0x1aU)) 
                                                                              | ((0x3000000U 
                                                                                & ((IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 3U)) 
                                                                                << 0x18U)) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_normative_mask) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_legal_mask) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_split_type) 
                                                                                << 9U) 
                                                                                | (((0U 
                                                                                == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_split_type)) 
                                                                                << 8U) 
                                                                                | ((0U 
                                                                                == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_split_type))
                                                                                 ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_next_cu_id)
                                                                                 : 0U)))))))))))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_input_data[1U] 
        = (IData)(((((QData)((IData)((0x1fU & (IData)(
                                                      (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                       >> 0x30U))))) 
                     << 0x3bU) | (((QData)((IData)(
                                                   (0x1fU 
                                                    & (IData)(
                                                              (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                               >> 0x2bU))))) 
                                   << 0x36U) | (((QData)((IData)(
                                                                 (7U 
                                                                  & (IData)(
                                                                            (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                             >> 0x28U))))) 
                                                 << 0x33U) 
                                                | (((QData)((IData)(
                                                                    (7U 
                                                                     & (IData)(
                                                                               (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0x25U))))) 
                                                    << 0x30U) 
                                                   | (((QData)((IData)(
                                                                       (0xffU 
                                                                        & (IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0x1dU))))) 
                                                       << 0x28U) 
                                                      | (((QData)((IData)(
                                                                          (0xffU 
                                                                           & (IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0x15U))))) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(
                                                                           (((IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0x12U)) 
                                                                             << 0x1dU) 
                                                                            | ((0x1c000000U 
                                                                                & ((IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 0xfU)) 
                                                                                << 0x1aU)) 
                                                                               | ((0x3000000U 
                                                                                & ((IData)(
                                                                                (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_NODE_REG__DOT__r_node_data 
                                                                                >> 3U)) 
                                                                                << 0x18U)) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_normative_mask) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_legal_mask) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_split_type) 
                                                                                << 9U) 
                                                                                | (((0U 
                                                                                == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_split_type)) 
                                                                                << 8U) 
                                                                                | ((0U 
                                                                                == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_selected_split_type))
                                                                                 ? (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CONTROL_FSM__DOT__r_next_cu_id)
                                                                                 : 0U)))))))))))))))) 
                   >> 0x20U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_SYNTAX_FIFO__DOT__w_input_data[2U] 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_partition__DOT__U_CTU_META_REG__DOT__r_ctu_id;
    vlSelf->__VdfgTmp_hec9cc448__0 = ((0x1ffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U]) 
                                      == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__r_ctu));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[0U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[1U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[2U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[3U] = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[4U] = 0U;
    if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_empty)))) {
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_rdata))) {
            if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_rdata))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[0U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer3_meta[0U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[1U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer3_meta[1U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[2U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer3_meta[2U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[3U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer3_meta[3U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[4U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer3_meta[4U];
            } else {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[0U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer2_meta[0U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[1U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer2_meta[1U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[2U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer2_meta[2U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[3U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer2_meta[3U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[4U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer2_meta[4U];
            }
        } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_rdata))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[0U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer1_meta[0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[1U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer1_meta[1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[2U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer1_meta[2U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[3U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer1_meta[3U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[4U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer1_meta[4U];
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[0U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer0_meta[0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[1U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer0_meta[1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[2U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer0_meta[2U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[3U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer0_meta[3U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_buffer_meta[4U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__r_buffer0_meta[4U];
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_rd_en 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__w_ready_take_valid) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_empty)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__O_READY_BUFFER_ID) 
                 == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__u_ctu_input__DOT__U_CTU_BUFFER_MANAGER__DOT__w_ready_fifo_rdata))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__w_wr_meta 
        = ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_store_owner_input 
            == vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_owner) 
           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_store_candidate) 
               == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_slot)) 
              & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_wr_count) 
                  < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_groups)) 
                 & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_rd_group) 
                     == (0x7fU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_wr_count))) 
                    & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____Vcellinp__U_STORE_SAD__I_MASK) 
                        == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_mask)) 
                       & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____Vcellinp__U_STORE_SAD__I_FIRST) 
                           == (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_wr_count))) 
                          & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____Vcellinp__U_STORE_SAD__I_LAST) 
                             == ((0xffU & ((IData)(1U) 
                                           + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_wr_count))) 
                                 == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_MEM__DOT__r_groups)))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_pred_done_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_native_command_bridge__DOT__r_inter_trial_started) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_native_command_bridge__DOT__r_inter_pred_done)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT____VdfgTmp_hd221b6f0__0 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__r_reset_required)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT____VdfgTmp_h35bcb4bc__0 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__w_fab_error)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_res_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_fork__DOT__r_valid) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_fork__DOT__r_res_sent)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__w_fork_buf_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_fork__DOT__r_valid) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_fork__DOT__r_buf_sent)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT____Vcellinp__u_encoder__I_FATAL 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH) 
            | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_input_error)) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__o_reference_axi_error));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__w_start_ok 
        = ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__u_manager__DOT__r_current_state)) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__r_ctu_active)) 
              & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__r_state)) 
                 & ((0x87U > (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__r_ctu)) 
                    & (IData)(vlSelf->__VdfgTmp_hec9cc448__0)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__w_ctu_ok 
        = ((IData)(vlSelf->__VdfgTmp_hec9cc448__0) 
           & (((0xfU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[0U]) 
               == (0xfU & VL_MODDIVS_III(32, (0x1ffU 
                                              & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U]), (IData)(0xfU)))) 
              & (((0xfU & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[0U] 
                           >> 0x10U)) == (0xfU & VL_DIVS_III(32, 
                                                             (0x1ffU 
                                                              & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U]), (IData)(0xfU)))) 
                 & (((0x1fffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U]) 
                     == (0x1fffU & VL_MULS_III(32, (IData)(0x80U), 
                                               (0xfU 
                                                & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[0U])))) 
                    & (((0x1fffU & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[2U] 
                                    >> 0x10U)) == (0x1fffU 
                                                   & VL_MULS_III(32, (IData)(0x80U), 
                                                                 (0xfU 
                                                                  & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[0U] 
                                                                     >> 0x10U))))) 
                       & ((0x80U == (0xffU & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U])) 
                          & (((0xffU & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[3U] 
                                        >> 0x10U)) 
                              == ((0x78U <= (0x1ffU 
                                             & vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_original_source__DOT__r_meta[1U]))
                                   ? 0x38U : 0x80U)) 
                             & (((0xffU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_main_controller__DOT__r_picture_id)) 
                                 == (0xffU & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__u_manager__DOT__r_id))) 
                                & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_loop__DOT__u_manager__DOT__r_is_i) 
                                   == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_main_controller__DOT__r_picture_is_i))))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT____Vcellinp__u_prediction__I_FATAL 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT____Vcellinp__u_encoder__I_FATAL) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_fault));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT____Vcellinp__u_datapath__I_FLUSH) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT____Vcellinp__u_prediction__I_FATAL));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT____Vcellinp__u_prediction__I_FATAL) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_dp_fault));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_DATA_VALID 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_output_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_DATA_VALID 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_output_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT____VdfgTmp_hacb45f31__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
           & (4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_complete = 0U;
    if ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_complete 
            = (1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)));
    } else if ((4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_complete = 0U;
    }
    __Vtableidx111 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort) 
                       << 2U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__DOT__r_current_state));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__O_RESULT_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0
        [__Vtableidx111];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__O_ERROR 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b88da62_0
        [__Vtableidx111];
    __Vtableidx116 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort) 
                       << 2U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__DOT__r_current_state));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__O_RESULT_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0
        [__Vtableidx116];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__O_ERROR 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b88da62_0
        [__Vtableidx116];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_reset_required 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_fault));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT____VdfgTmp_h92b605fd__0 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_error)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT____VdfgTmp_h92b605fd__0 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_error)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT____Vcellinp__u_pdpc__I_ABORT 
        = ((0U != (0xfU & (- (IData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort))))) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__r_collision));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____VdfgTmp_h20cf0a6b__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_buffers_empty));
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT____VdfgTmp_hf15184e3__0 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_protocol_fault))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__w_abort 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort) 
           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_store_error));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_valid 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_DATA_VALID) 
            << 1U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_DATA_VALID));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_tu_start 
        = ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_DATA_VALID) 
             & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_output_index))) 
            << 1U) | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_DATA_VALID) 
                      & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_output_index))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_tu_last 
        = ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_DATA_VALID) 
             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT____VdfgTmp_h92602e5e__0)) 
            << 1U) | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_DATA_VALID) 
                      & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT____VdfgTmp_h92602e5e__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_tq_store_data_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_store_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT____VdfgTmp_hacb45f31__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__w_any_branch_error 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_error) 
           | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_error) 
              | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_error) 
                 | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__O_ERROR) 
                    | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__O_ERROR)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__w_branch_error 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_error) 
           | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_error) 
              | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__O_ERROR) 
                 | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_dual_active) 
                    & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__O_ERROR) 
                       | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_error))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_reset_required) 
           | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_error) 
               | (0xcU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state))) 
              | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_controller_error) 
                  | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_error) 
                     | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_error) 
                         | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_error)) 
                        | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__O_ERROR) 
                           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__O_ERROR))))) 
                 | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_it_protocol_error) 
                    | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_recon_error)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_bank_load 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_current_state)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT____VdfgTmp_h92b605fd__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start 
        = ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_negative) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT____VdfgTmp_h92b605fd__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_bank_load 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_current_state)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT____VdfgTmp_h92b605fd__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start 
        = ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_negative) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT____VdfgTmp_h92b605fd__0)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__w_done 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__u_pdpc__DOT__r_current_state)) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__u_pdpc__DOT__r_error)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT____Vcellinp__u_pdpc__I_ABORT))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_loader_ready 
        = (((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state)) 
            | (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state))) 
           & (IData)(TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT____VdfgTmp_hf15184e3__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_valid 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state)) 
           & (IData)(TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT____VdfgTmp_hf15184e3__0));
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____VdfgTmp_h92b605fd__0 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__r_error)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__w_abort))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_READ_START = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_READ_START = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_tq_decision_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_DISCARD = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_DISCARD = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_output_enable = 0U;
    if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_current_state) 
                  >> 3U)))) {
        if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_current_state))) {
            if ((1U & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_current_state) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_current_state))) {
                    if ((1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
                               & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__w_branch_error))))) {
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_READ_START 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_selected_branch;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_READ_START 
                            = (1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_selected_branch)));
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_DISCARD 
                            = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_selected_branch;
                        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_DISCARD 
                            = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_dual_active) 
                               & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_selected_branch)));
                    }
                }
                if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_current_state)))) {
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_tq_decision_valid 
                        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
                                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__w_branch_error))));
                }
            }
            if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_current_state))) {
                if ((1U & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_current_state)))) {
                    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_output_enable 
                        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
                                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__w_branch_error))));
                }
            }
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__O_DECISION_VALID 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_meta_pending));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__w_pred_accept 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_res_valid) 
            & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_active) 
               & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_pred_complete)) 
                  & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
                     & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_pred_ok))))) 
           & (7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT____VdfgTmp_h8478ad77__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_dec_ok) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_decision_seen)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_stream_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_active) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_pred_complete)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_pred_ok) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
                    & (7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT____VdfgTmp_h64904182__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_ok));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT____VdfgTmp_ha3aae71a__0 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_store_ok));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_prefetch 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_active) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
              & (((((7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state)) 
                    | (8U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state))) 
                   | (9U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state))) 
                  | (0xaU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state))) 
                 | (0xbU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_recon_commit 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_commit__DOT__r_active) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_commit__DOT__r_error)) 
              & ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_active) 
                   & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__r_prefetch_started)) 
                  & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
                     & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_active))) 
                 & ((7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_commit__DOT__r_complete)) 
                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_recon__DOT__u_reference_store__DOT__u_commit__DOT__r_all_released_q)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__O_COEFF_SAFE 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_dp_error)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__r_complete));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_pdpc_done = 0U;
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__r_live) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_pdpc_done 
            = (((~ ((IData)(1U) << (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__r_core))) 
                & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_pdpc_done)) 
               | (0xfU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__w_done) 
                          << (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_PDPC__DOT__r_core))));
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_orig_tu_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_buffers_empty) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_loader_ready) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort)) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_candidate_live)) 
                    & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CANDIDATE_DESCRIPTOR__DOT__r_pending)) 
                       & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_router_busy)))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____VdfgTmp_h30c0f4d6__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_store_initialized) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_valid));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__w_live 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__r_active) 
           & (IData)(TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____VdfgTmp_h92b605fd__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__w_sad_start_ready 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT__r_active)) 
           & (IData)(TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_STORE_SAD__DOT__U_SAD__DOT____VdfgTmp_h92b605fd__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_discard 
        = ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state)) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_DISCARD)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_read_start 
        = ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_READ_START) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_DISCARD)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_discard 
        = ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state)) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_DISCARD)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_read_start 
        = ((2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state)) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_READ_START) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_DISCARD)) 
                 & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data = 0ULL;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_valid = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_clipped = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_irap = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_qp = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_column = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_row = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_height = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_width = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_id = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_start = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data_last = 0U;
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last = 0U;
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_output_enable) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_selected_branch) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_data
                [0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_valid 
                = (1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_valid));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_clipped 
                = (1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_clipped_any));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_irap 
                = (1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_irap));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_qp 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_qp
                [0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_column 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_column
                [0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_row 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_row
                [0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_height 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_height
                [0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_width 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_width
                [0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_id 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_id
                [0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_start 
                = (1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_tu_start));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data_last 
                = (1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_data_last));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last 
                = (1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_tu_last));
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_data
                [1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_valid 
                = (1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_valid) 
                         >> 1U));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_clipped 
                = (1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_clipped_any) 
                         >> 1U));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_irap 
                = (1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_irap) 
                         >> 1U));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_qp 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_qp
                [1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_column 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_column
                [1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_row 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_row
                [1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_height 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_height
                [1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_width 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_width
                [1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_id 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_id
                [1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_start 
                = (1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_tu_start) 
                         >> 1U));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data_last 
                = (1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_data_last) 
                         >> 1U));
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last 
                = (1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_buffer_tu_last) 
                         >> 1U));
        }
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__w_fork_res_last_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_res_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_stream_ready) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_cu_prediction__DOT__u_native_fabric__DOT__u_fork__DOT__r_tu_last)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_pred_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_res_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_stream_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT____Vcellinp__u_forward__I_DATA_VALID 
        = ((0xaU == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_state)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT____VdfgTmp_h64904182__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__O_STORE_DATA_VALID 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_tq_store_data_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT____VdfgTmp_ha3aae71a__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__O_RECON_COMMIT_DONE 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_recon_commit) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__O_COEFF_SAFE));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_loader_start 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_ctrl_orig_start) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_orig_tu_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_desc_lease_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____VdfgTmp_h3c619a7a__0) 
           & ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CANDIDATE_DESCRIPTOR__DOT__r_owner 
               == vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_ref_owner) 
              & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CANDIDATE_DESCRIPTOR__DOT__r_component) 
                  == (3U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CANDIDATE_DESCRIPTOR__DOT__r_owner))) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_busy)) 
                    & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_init_pending)) 
                       & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_start_cr) 
                          | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT____VdfgTmp_h30c0f4d6__0) 
                             & ((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CANDIDATE_DESCRIPTOR__DOT__r_owner 
                                 == vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_cache_owner) 
                                & (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CANDIDATE_DESCRIPTOR__DOT__r_owner 
                                   == vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__r_store_owner)))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_payload[0U] 
        = (IData)((((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data_last)) 
                    << 0x23U) | (((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_start)) 
                                  << 0x22U) | (((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last)) 
                                                << 0x21U) 
                                               | (((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_id)) 
                                                   << 0x11U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_width) 
                                                                      << 0xfU) 
                                                                     | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_height) 
                                                                         << 0xdU) 
                                                                        | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_row) 
                                                                            << 0xbU) 
                                                                           | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_column) 
                                                                               << 9U) 
                                                                              | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_qp) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_irap) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_clipped))))))))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_payload[1U] 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data) 
            << 4U) | (IData)(((((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data_last)) 
                                << 0x23U) | (((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_start)) 
                                              << 0x22U) 
                                             | (((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last)) 
                                                 << 0x21U) 
                                                | (((QData)((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_id)) 
                                                    << 0x11U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_width) 
                                                                       << 0xfU) 
                                                                      | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_height) 
                                                                          << 0xdU) 
                                                                         | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_row) 
                                                                             << 0xbU) 
                                                                            | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_column) 
                                                                                << 9U) 
                                                                               | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_qp) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_irap) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_clipped))))))))))))) 
                              >> 0x20U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_payload[2U] 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data) 
            >> 0x1cU) | ((IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data 
                                  >> 0x20U)) << 4U));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_payload[3U] 
        = ((IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data 
                    >> 0x20U)) >> 0x1cU);
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_error 
        = (1U & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state))
                  ? ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_start)) 
                     | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last))
                  : ((1U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state)) 
                     || (1U & (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_start) 
                                  | (~ (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_tu_id) 
                                         == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_id)) 
                                        & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_width_size) 
                                            == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_width)) 
                                           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_height_size) 
                                               == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_height)) 
                                              & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_row_mode) 
                                                  == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_row)) 
                                                 & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_column_mode) 
                                                     == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_column)) 
                                                    & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_qp_prime) 
                                                        == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_qp)) 
                                                       & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_is_irap) 
                                                           == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_irap)) 
                                                          & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_clipped_any) 
                                                             == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_clipped))))))))))) 
                                 | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last) 
                                    != ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_input_count) 
                                        == (0x1ffU 
                                            & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_expected_beats) 
                                               - (IData)(1U)))))) 
                                | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_input_count) 
                                   >= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_expected_beats))) 
                               | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last) 
                                  & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_data_last))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_start_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_loader_start) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_loader_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_fault 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_abort) 
           | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_protocol_fault) 
              | ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_geometry_ok)) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_start_fire))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_orig_buf_rd_valid 
        = ((1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state)) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_fault)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_issue_count) 
                 < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_request_count))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_commit 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_pending) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_intra_rsp_valid) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_fault)) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT____VdfgTmp_h664948b3__0))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_original_service__DOT__w_request_error 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_orig_buf_rd_valid) 
            & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_original_valid)) 
           | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_original_valid) 
              & ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_plane)) 
                 | (((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_plane)) 
                     & (0x800U <= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_original_addr))) 
                    | ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_residual__DOT__r_plane)) 
                       & (0x200U <= (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_original_addr)))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[0U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[0U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[1U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[1U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[2U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[2U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[3U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[3U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[4U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[4U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[5U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[5U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[6U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[6U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[7U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[7U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[8U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[8U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[9U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab76c978_0[9U];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state = 4U;
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state))) {
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_start_fire) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state = 1U;
            }
        } else if ((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_commit) 
                     & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_commit_next) 
                        == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_sample_count))) 
                    & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_issue_count) 
                       == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_request_count)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state = 3U;
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_commit) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state = 4U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_current_state))) {
        if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__w_pred_o_intra_orig_buf_rd_valid) 
             & ((0x3fU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_issue_count))) 
                == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_request_count)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_start_fire) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state = 1U;
    }
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_fault) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_next_state = 4U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_en = 0U;
    if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_commit) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_half) {
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__r_pending_pair) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[0U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[1U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[2U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[3U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[4U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[5U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[0U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[6U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[1U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[7U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[2U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[8U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[3U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[9U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[4U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_en = 0xcU;
            } else {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[0U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[0U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[1U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[1U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[2U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[2U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[3U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[3U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[4U] 
                    = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[4U];
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[5U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[6U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[7U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[8U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[9U] = 0U;
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_en = 3U;
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[0U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[0U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[1U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[1U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[2U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[2U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[3U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[3U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[4U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[4U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[5U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[5U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[6U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[6U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[7U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[7U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[8U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[8U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_data[9U] 
                = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CACHE_LOADER__DOT__w_packed[9U];
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__w_cache_wr_en = 0xfU;
        }
    }
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__26(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__26\n"); );
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_out_release_ready 
        = ((0U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_current_state)) 
           & ((4U != (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_current_state)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_bso__DOT__r_owned) 
                 >> (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_release_slot))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT____VdfgTmp_hd78565dc__0 
        = (1U & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_owned) 
                 >> (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_release_slot)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_live 
        = ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_abort) 
               | (7U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)))) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__w_desc_enable 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
            & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT____Vcellinp__u_hls__I_ABORT))) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__u_controller__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__w_hls_start_ready 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
            & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT____Vcellinp__u_hls__I_ABORT))) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__u_controller__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__w_code_ready 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT____Vcellinp__u_packer__I_ABORT)) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__u_packer__DOT__r_error)) 
                 & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__w_hls_valid)) 
                    & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__u_packer__DOT__r_left))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_cfg_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_live) 
           & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__w_au_valid 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__w_live) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_system_controller__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT____Vcellinp__u_codeword__I_DESC_VALID 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__w_desc_enable) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT____Vcellinp__u_controller__I_DESC_VALID));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__w_desc_ready 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__u_codeword__DOT__w_bad)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_output_chain__DOT__u_nal__DOT__u_hls__DOT__w_code_ready));
}

extern const VlUnpacked<CData/*0:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2f13c8ff_0;
extern const VlUnpacked<CData/*0:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h40e14e3d_0;
extern const VlUnpacked<CData/*0:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h49088d18_0;
extern const VlUnpacked<CData/*0:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h74341839_0;
extern const VlUnpacked<CData/*0:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h032f2222_0;
extern const VlUnpacked<CData/*0:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6ce57972_0;
extern const VlUnpacked<CData/*2:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h87cfae63_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1e32ac40_0;
extern const VlUnpacked<CData/*1:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd6970a5_0;
extern const VlUnpacked<CData/*0:0*/, 16> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4721e17c_0;
extern const VlUnpacked<CData/*2:0*/, 2048> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h969348ed_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__27(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__27\n"); );
    // Init
    SData/*10:0*/ __Vtableidx70;
    __Vtableidx70 = 0;
    CData/*5:0*/ __Vtableidx71;
    __Vtableidx71 = 0;
    CData/*4:0*/ __Vtableidx73;
    __Vtableidx73 = 0;
    CData/*3:0*/ __Vtableidx74;
    __Vtableidx74 = 0;
    // Body
    __Vtableidx71 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                      << 5U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_mc_pred_release) 
                                 << 4U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_read_idle) 
                                            << 3U) 
                                           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_main__DOT__r_current_state))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_mc_req_ready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2f13c8ff_0
        [__Vtableidx71];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_start 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h40e14e3d_0
        [__Vtableidx71];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_mc_pred_done_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h49088d18_0
        [__Vtableidx71];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_mc_pred_release_ready 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h74341839_0
        [__Vtableidx71];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_read_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h032f2222_0
        [__Vtableidx71];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_mc_busy 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6ce57972_0
        [__Vtableidx71];
    __Vtableidx73 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_start) 
                      << 4U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_comp_done) 
                                 << 3U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_chroma_sched__DOT__r_current_state)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_chroma_sched__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h87cfae63_0
        [__Vtableidx73];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state;
    if ((8U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state = 0U;
    } else if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state 
                    = (((0x3fU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_strip))) 
                        == (0x3fU & VL_SHIFTR_III(6,6,32, (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__r_cu_w), 3U)))
                        ? 8U : 4U);
            } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_last_commit) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state 
                    = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_intermediate)
                        ? 5U : 7U);
            }
        } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
            if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_issue_cnt) 
                 == (0x3fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_expected) 
                              - (IData)(1U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state = 6U;
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state = 5U;
        }
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
            if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_load_done) 
                 & (0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_loader__DOT__r_comp)))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state = 4U;
            }
        } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_load_ready) 
                    & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_req)) 
                       & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_y_req)))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state = 2U;
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_start) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_y_engine__DOT__u_controller__DOT__w_next_state = 1U;
    }
    __Vtableidx74 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_start) 
                      << 3U) | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_chroma_sched__DOT__r_current_state));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_start 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1e32ac40_0
        [__Vtableidx74];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_comp 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd6970a5_0
        [__Vtableidx74];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_done 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4721e17c_0
        [__Vtableidx74];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_mc_done_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_mc_pred_done_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_mc_pred_done_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__w_mc_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_mc_req_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_mc_req_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_idle_children 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT____VdfgTmp_hcfd44060__0) 
            & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_current_state)) 
               | (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_IME_PRELOAD_CTRL__DOT__r_current_state)))) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ime_busy)) 
              & ((~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FME_TOP__DOT__w_rx_valid) 
                     | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FME_TOP__DOT__w_coeff_valid) 
                        | ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FME_TOP__DOT__w_solver_busy) 
                           | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_fme_result_valid))))) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_idle) 
                    & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                        & ((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_REFERENCE_FETCH_ARB__DOT__r_current_state)) 
                           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_pre_fetch_valid)) 
                              & (~ ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_fetch_valid) 
                                    | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__w_inter_ref_rsp_valid)))))) 
                       & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_mc_mc_busy)) 
                          & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_cu_idle) 
                             & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_amvp_memory_idle))))))));
    __Vtableidx70 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_mc_req_valid) 
                      << 0xaU) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_done) 
                                   << 9U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_main__DOT__r_c_done) 
                                              << 8U) 
                                             | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_y_done) 
                                                 << 7U) 
                                                | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_main__DOT__r_y_done) 
                                                    << 6U) 
                                                   | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_mc_pred_done_ready) 
                                                       << 5U) 
                                                      | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_read_idle) 
                                                          << 4U) 
                                                         | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_ctrl_mc_pred_release) 
                                                             << 3U) 
                                                            | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_main__DOT__r_current_state)))))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_main__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h969348ed_0
        [__Vtableidx70];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT____Vcellinp__u_cb_pred__I_WR_EN 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_pred_en) 
           & (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_comp)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT____Vcellinp__u_cr_pred__I_WR_EN 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_pred_en) 
           & (2U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_comp)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state;
    if ((8U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state = 0U;
    } else if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state 
                    = (((0x3fU & ((IData)(1U) + (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_strip))) 
                        == (0x3fU & VL_SHIFTR_III(6,6,32, (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__r_cu_w), 3U)))
                        ? 8U : 4U);
            } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_last_commit) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state 
                    = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_intermediate)
                        ? 5U : 7U);
            }
        } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
            if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_issue_cnt) 
                 == (0x1fU & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_expected) 
                              - (IData)(1U))))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state = 6U;
            }
        } else {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state = 5U;
        }
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
            if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_load_done) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_loader__DOT__r_comp) 
                    == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_comp)))) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state = 4U;
            }
        } else if (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_req) 
                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_load_ready))) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state = 2U;
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__w_c_start) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_MOTION_COMPENSATION_TOP__DOT__u_c_engine__DOT__u_controller__DOT__w_next_state = 1U;
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__w_dist_done 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT____VdfgTmp_h91df6952__0) 
           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_mc_sent) 
               | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__w_mc_fire)) 
              & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_FINAL_MV_DISTRIBUTOR__DOT__r_amvp_sent) 
                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_AMVP_TOP__DOT__U_C__DOT__w_fme_fire))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__w_inter_cu_idle 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_live) 
           & ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__r_current_state)) 
              & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_inter_prediction__DOT__U_INTER_PREDICTION_CTRL__DOT__w_idle_children)));
}

extern const VlUnpacked<CData/*1:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdf373bd9_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__31(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__31\n"); );
    // Init
    CData/*5:0*/ __Vtableidx110;
    __Vtableidx110 = 0;
    CData/*5:0*/ __Vtableidx115;
    __Vtableidx115 = 0;
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_input_fire 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_quant__DOT__r_valid) 
            >> 3U) & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_DATA_READY));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_input_fire 
        = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_quant__DOT__r_valid) 
            >> 3U) & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_DATA_READY));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_WRITE_ACCEPT 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_input_fire) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_input_error)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_WRITE_ACCEPT 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_input_fire) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_input_error)) 
              & (~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_write_complete 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_WRITE_ACCEPT) 
           & (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_quant__DOT__r_meta
                      [3U] >> 2U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__DOT__w_input_fire 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__O_WRITE_ACCEPT));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_write_complete 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_WRITE_ACCEPT) 
           & (IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_quant__DOT__r_meta
                      [3U] >> 2U)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__DOT__w_input_fire 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__O_WRITE_ACCEPT));
    __Vtableidx110 = ((0x20U & ((IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_quant__DOT__r_meta
                                         [3U] >> 2U)) 
                                << 5U)) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__DOT__w_input_error) 
                                            << 4U) 
                                           | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_MTS_ANALYZER_READY) 
                                               << 3U) 
                                              | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__DOT__w_input_fire) 
                                                  << 2U) 
                                                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__DOT__r_current_state)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_analyzer__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdf373bd9_0
        [__Vtableidx110];
    __Vtableidx115 = ((0x20U & ((IData)((vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_quant__DOT__r_meta
                                         [3U] >> 2U)) 
                                << 5U)) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__DOT__w_input_error) 
                                            << 4U) 
                                           | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellout__u_dual_controller__O_DCT2_ANALYZER_READY) 
                                               << 3U) 
                                              | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__DOT__w_input_fire) 
                                                  << 2U) 
                                                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__DOT__r_current_state)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_analyzer__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdf373bd9_0
        [__Vtableidx115];
}

extern const VlUnpacked<CData/*2:0*/, 256> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h913cb52e_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__44(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__44\n"); );
    // Init
    CData/*0:0*/ TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____VdfgTmp_h3e9ff8a6__0;
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____VdfgTmp_h3e9ff8a6__0 = 0;
    CData/*7:0*/ __Vtableidx106;
    __Vtableidx106 = 0;
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_ready 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
           & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_release)) 
              & (((0U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state)) 
                  | (1U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state))) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_inv_slot_ready) 
                    & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_store_slot_ready)))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_valid) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_ready));
    TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____VdfgTmp_h3e9ff8a6__0 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_output_enable) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_ready));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_valid_input_fire 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_error)) 
           & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_fire));
    __Vtableidx106 = (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_selected_tu_last) 
                       << 7U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_error) 
                                  << 6U) | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_input_fire) 
                                             << 5U) 
                                            | (((((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_inv_last_seen) 
                                                  | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_inv_last_fire)) 
                                                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_store_last_seen) 
                                                    | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_store_last_fire))) 
                                                << 4U) 
                                               | (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_fork_release) 
                                                   << 3U) 
                                                  | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__r_current_state))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_selected_coeff_fork__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h913cb52e_0
        [__Vtableidx106];
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__I_DATA_READY 
        = ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_selected_branch)) 
           & (IData)(TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____VdfgTmp_h3e9ff8a6__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__I_DATA_READY 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__u_dual_controller__DOT__r_selected_branch) 
           & (IData)(TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____VdfgTmp_h3e9ff8a6__0));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_output_accept 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_output_valid)) 
                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__I_DATA_READY)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_output_last_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_output_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__I_DATA_READY) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT____VdfgTmp_h92602e5e__0) 
                    & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_output_accept 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_output_valid)) 
                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__I_DATA_READY)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_output_last_fire 
        = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_output_valid) 
           & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT____Vcellinp__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__I_DATA_READY) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
                 & ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT____VdfgTmp_h92602e5e__0) 
                    & (3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state))))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_pipe_accept 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_pipe_valid)) 
                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_output_accept)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_pipe_accept 
        = (1U & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_pipe_valid)) 
                 | (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_output_accept)));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_read_issue 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state)) 
           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_reads_issued) 
               < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_expected_beats)) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_pipe_accept))));
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_read_issue 
        = ((3U == (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state)) 
           & (((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_reads_issued) 
               < (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_expected_beats)) 
              & ((~ (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_branch_abort)) 
                 & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_pipe_accept))));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__51(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___nba_comb__TOP__51\n"); );
    // Body
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state 
            = ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state))
                ? 0U : ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state))
                         ? 0U : 4U));
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_output_last_fire) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state = 0U;
            }
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_discard) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state = 0U;
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_read_start) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_input_fire) {
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_input_error) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state = 4U;
            } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_write_complete) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state = 2U;
            }
        }
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_input_fire) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_next_state 
            = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_input_error)
                ? 4U : ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_coeff_buffer__DOT__w_write_complete)
                         ? 2U : 1U));
    }
    vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state 
        = vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state 
            = ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state))
                ? 0U : ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state))
                         ? 0U : 4U));
    } else if ((2U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_output_last_fire) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state = 0U;
            }
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_discard) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state = 0U;
        } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_read_start) {
            vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__r_current_state))) {
        if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_input_fire) {
            if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_input_error) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state = 4U;
            } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_write_complete) {
                vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state = 2U;
            }
        }
    } else if (vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_input_fire) {
        vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_next_state 
            = ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_input_error)
                ? 4U : ((IData)(vlSelf->TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_coeff_buffer__DOT__w_write_complete)
                         ? 2U : 1U));
    }
}

void VTB_VVC_ENCODER_SYSTEM___024root___timing_resume(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___timing_resume\n"); );
    // Body
    if ((0x4000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_he08cea51__0.resume("@(posedge TB_VVC_ENCODER_SYSTEM.i_clk)");
    }
    if ((0x20000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void VTB_VVC_ENCODER_SYSTEM___024root___timing_commit(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___timing_commit\n"); );
    // Body
    if ((! (0x4000000000000ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_he08cea51__0.commit("@(posedge TB_VVC_ENCODER_SYSTEM.i_clk)");
    }
}

void VTB_VVC_ENCODER_SYSTEM___024root___eval_triggers__act(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf);
void VTB_VVC_ENCODER_SYSTEM___024root___eval_act(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf);

bool VTB_VVC_ENCODER_SYSTEM___024root___eval_phase__act(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<54> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VTB_VVC_ENCODER_SYSTEM___024root___eval_triggers__act(vlSelf);
    VTB_VVC_ENCODER_SYSTEM___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VTB_VVC_ENCODER_SYSTEM___024root___timing_resume(vlSelf);
        VTB_VVC_ENCODER_SYSTEM___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void VTB_VVC_ENCODER_SYSTEM___024root___eval_nba(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf);

bool VTB_VVC_ENCODER_SYSTEM___024root___eval_phase__nba(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VTB_VVC_ENCODER_SYSTEM___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM___024root___dump_triggers__nba(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM___024root___dump_triggers__act(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf);
#endif  // VL_DEBUG

void VTB_VVC_ENCODER_SYSTEM___024root___eval(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VTB_VVC_ENCODER_SYSTEM___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("01_tb/TB_VVC_ENCODER_SYSTEM_FULL_SEQUENCE.sv", 16, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VTB_VVC_ENCODER_SYSTEM___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("01_tb/TB_VVC_ENCODER_SYSTEM_FULL_SEQUENCE.sv", 16, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VTB_VVC_ENCODER_SYSTEM___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VTB_VVC_ENCODER_SYSTEM___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VTB_VVC_ENCODER_SYSTEM___024root___eval_debug_assertions(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB_VVC_ENCODER_SYSTEM___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
