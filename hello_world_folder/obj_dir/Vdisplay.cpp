// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vdisplay__pch.h"
#include "verilated_fst_c.h"

//============================================================
// Constructors

Vdisplay::Vdisplay(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vdisplay__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vdisplay::Vdisplay(const char* _vcname__)
    : Vdisplay(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vdisplay::~Vdisplay() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vdisplay___024root___eval_debug_assertions(Vdisplay___024root* vlSelf);
#endif  // VL_DEBUG
void Vdisplay___024root___eval_static(Vdisplay___024root* vlSelf);
void Vdisplay___024root___eval_initial(Vdisplay___024root* vlSelf);
void Vdisplay___024root___eval_settle(Vdisplay___024root* vlSelf);
void Vdisplay___024root___eval(Vdisplay___024root* vlSelf);

void Vdisplay::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vdisplay::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vdisplay___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vdisplay___024root___eval_static(&(vlSymsp->TOP));
        Vdisplay___024root___eval_initial(&(vlSymsp->TOP));
        Vdisplay___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vdisplay___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vdisplay::eventsPending() { return false; }

uint64_t Vdisplay::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vdisplay::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vdisplay___024root___eval_final(Vdisplay___024root* vlSelf);

VL_ATTR_COLD void Vdisplay::final() {
    Vdisplay___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vdisplay::hierName() const { return vlSymsp->name(); }
const char* Vdisplay::modelName() const { return "Vdisplay"; }
unsigned Vdisplay::threads() const { return 1; }
void Vdisplay::prepareClone() const { contextp()->prepareClone(); }
void Vdisplay::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vdisplay::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vdisplay___024root__trace_decl_types(VerilatedFst* tracep);

void Vdisplay___024root__trace_init_top(Vdisplay___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedFst* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vdisplay___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdisplay___024root*>(voidSelf);
    Vdisplay__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vdisplay___024root__trace_decl_types(tracep);
    Vdisplay___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vdisplay___024root__trace_register(Vdisplay___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD void Vdisplay::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedFstC* const stfp = dynamic_cast<VerilatedFstC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vdisplay::trace()' called on non-VerilatedFstC object;"
            " use --trace-fst with VerilatedFst object, and --trace with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vdisplay___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
