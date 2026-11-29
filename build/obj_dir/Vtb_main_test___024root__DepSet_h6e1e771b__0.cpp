// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_main_test.h for the primary calling header

#include "Vtb_main_test__pch.h"
#include "Vtb_main_test__Syms.h"
#include "Vtb_main_test___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__act(Vtb_main_test___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_main_test___024root___eval_triggers__act(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_main_test__DOT__CLK) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__CLK__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_main_test__DOT__nRST)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__nRST__0)));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__CLK__0 
        = vlSelfRef.tb_main_test__DOT__CLK;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__nRST__0 
        = vlSelfRef.tb_main_test__DOT__nRST;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_main_test___024root___dump_triggers__act(vlSelf);
    }
#endif
}
