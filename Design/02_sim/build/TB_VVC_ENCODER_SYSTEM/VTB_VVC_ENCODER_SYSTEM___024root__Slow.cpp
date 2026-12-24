// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"
#include "VTB_VVC_ENCODER_SYSTEM___024root.h"

void VTB_VVC_ENCODER_SYSTEM___024root___ctor_var_reset(VTB_VVC_ENCODER_SYSTEM___024root* vlSelf);

VTB_VVC_ENCODER_SYSTEM___024root::VTB_VVC_ENCODER_SYSTEM___024root(VTB_VVC_ENCODER_SYSTEM__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_VVC_ENCODER_SYSTEM___024root___ctor_var_reset(this);
}

void VTB_VVC_ENCODER_SYSTEM___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_VVC_ENCODER_SYSTEM___024root::~VTB_VVC_ENCODER_SYSTEM___024root() {
}
