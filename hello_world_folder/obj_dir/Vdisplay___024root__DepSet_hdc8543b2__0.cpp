// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdisplay.h for the primary calling header

#include "Vdisplay__pch.h"
#include "Vdisplay__Syms.h"
#include "Vdisplay___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdisplay___024root___dump_triggers__act(Vdisplay___024root* vlSelf);
#endif  // VL_DEBUG

void Vdisplay___024root___eval_triggers__act(Vdisplay___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vdisplay__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdisplay___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdisplay___024root___dump_triggers__act(vlSelf);
    }
#endif
}
