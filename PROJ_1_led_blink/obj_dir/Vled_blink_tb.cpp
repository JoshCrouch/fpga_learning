// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vled_blink_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vled_blink_tb::Vled_blink_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vled_blink_tb{_vcontextp__, _vcname__, true} {}

Vled_blink_tb::Vled_blink_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vled_blink_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vled_blink_tb::Vled_blink_tb(const char* _vcname__)
    : Vled_blink_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vled_blink_tb::~Vled_blink_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vled_blink_tb___024root___eval_debug_assertions(Vled_blink_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vled_blink_tb___024root___eval_static(Vled_blink_tb___024root* vlSelf);
void Vled_blink_tb___024root___eval_initial(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD bool Vled_blink_tb___024root___eval_stl(Vled_blink_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vled_blink_tb___024root___eval_sample(Vled_blink_tb___024root* vlSelf);
bool Vled_blink_tb___024root___eval_ico(Vled_blink_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vled_blink_tb___024root___eval_act(Vled_blink_tb___024root* vlSelf);
bool Vled_blink_tb___024root___eval_inact(Vled_blink_tb___024root* vlSelf);
bool Vled_blink_tb___024root___eval_nba(Vled_blink_tb___024root* vlSelf);
bool Vled_blink_tb___024root___eval_obs(Vled_blink_tb___024root* vlSelf);
bool Vled_blink_tb___024root___eval_react(Vled_blink_tb___024root* vlSelf);
void Vled_blink_tb___024root___eval_postponed(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD void Vled_blink_tb___024root___eval_final(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD void Vled_blink_tb___024root___eval_dump_triggers__stl(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD void Vled_blink_tb___024root___eval_dump_triggers__ico(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD void Vled_blink_tb___024root___eval_dump_triggers__act(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD void Vled_blink_tb___024root___eval_dump_triggers__nba(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD void Vled_blink_tb___024root___eval_dump_triggers__obs(Vled_blink_tb___024root* vlSelf);
VL_ATTR_COLD void Vled_blink_tb___024root___eval_dump_triggers__react(Vled_blink_tb___024root* vlSelf);

void Vled_blink_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vled_blink_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vled_blink_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vled_blink_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vled_blink_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vled_blink_tb::evalStatic() {
    Vled_blink_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vled_blink_tb::evalInitial() {
    Vled_blink_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vled_blink_tb::evalStl(bool firstIteration) {
    return Vled_blink_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vled_blink_tb::evalSample() {
    Vled_blink_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vled_blink_tb::evalIco(bool firstIteration) {
    return Vled_blink_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vled_blink_tb::evalAct() {
    return Vled_blink_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vled_blink_tb::evalInact() {
    return Vled_blink_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vled_blink_tb::evalNba() {
    return Vled_blink_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vled_blink_tb::evalObs() {
    return Vled_blink_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vled_blink_tb::evalReact() {
    return Vled_blink_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vled_blink_tb::evalPostponed() {
    Vled_blink_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vled_blink_tb::evalFinal() {
    Vled_blink_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled_blink_tb::dumpTriggersStl() {
    Vled_blink_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled_blink_tb::dumpTriggersIco() {
    Vled_blink_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled_blink_tb::dumpTriggersAct() {
    Vled_blink_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled_blink_tb::dumpTriggersNba() {
    Vled_blink_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled_blink_tb::dumpTriggersObs() {
    Vled_blink_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled_blink_tb::dumpTriggersReact() {
    Vled_blink_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vled_blink_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vled_blink_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vled_blink_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vled_blink_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vled_blink_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vled_blink_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vled_blink_tb::hierName() const { return vlSymsp->name(); }
const char* Vled_blink_tb::modelName() const { return "Vled_blink_tb"; }
unsigned Vled_blink_tb::threads() const { return 1; }
void Vled_blink_tb::prepareClone() const { contextp()->prepareClone(); }
void Vled_blink_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vled_blink_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vled_blink_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vled_blink_tb___024root__trace_init_top(Vled_blink_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vled_blink_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vled_blink_tb___024root*>(voidSelf);
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vled_blink_tb___024root__trace_decl_types(tracep);
    Vled_blink_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vled_blink_tb___024root__trace_register(Vled_blink_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vled_blink_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vled_blink_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 11);
    Vled_blink_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
