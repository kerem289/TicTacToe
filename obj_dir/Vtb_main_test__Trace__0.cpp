// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "Vtb_main_test__Syms.h"


void Vtb_main_test___024root__trace_chg_0_sub_0(Vtb_main_test___024root* vlSelf, VerilatedFst::Buffer* bufp);

void Vtb_main_test___024root__trace_chg_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root__trace_chg_0\n"); );
    // Init
    Vtb_main_test___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_main_test___024root*>(voidSelf);
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_main_test___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_main_test___024root__trace_chg_0_sub_0(Vtb_main_test___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgBit(oldp+0,(vlSelfRef.tb_main_test__DOT__CLK));
    bufp->chgBit(oldp+1,(vlSelfRef.tb_main_test__DOT__nRST));
    bufp->chgIData(oldp+2,(vlSelfRef.tb_main_test__DOT__board),18);
    bufp->chgCData(oldp+3,(vlSelfRef.tb_main_test__DOT__result),2);
    bufp->chgCData(oldp+4,(vlSelfRef.tb_main_test__DOT__DUT__DOT__winner),2);
    bufp->chgCData(oldp+5,(vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb),2);
}

void Vtb_main_test___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root__trace_cleanup\n"); );
    // Init
    Vtb_main_test___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_main_test___024root*>(voidSelf);
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
