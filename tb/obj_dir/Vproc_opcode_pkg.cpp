// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vproc_opcode_pkg__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vproc_opcode_pkg::Vproc_opcode_pkg(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vproc_opcode_pkg__Syms(contextp(), _vcname__, this)}
    , A{vlSymsp->TOP.A}
    , Y{vlSymsp->TOP.Y}
    , __PVT__proc_tb__DOT__instruction_cache_inf{vlSymsp->TOP.__PVT__proc_tb__DOT__instruction_cache_inf}
    , __PVT__proc_tb__DOT__data_cache_inf{vlSymsp->TOP.__PVT__proc_tb__DOT__data_cache_inf}
    , __PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf{vlSymsp->TOP.__PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__internal_instruction_cache_inf}
    , __PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf{vlSymsp->TOP.__PVT__proc_tb__DOT__dut__DOT__if_stage__DOT__instruction_cache_inf}
    , __PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf{vlSymsp->TOP.__PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__internal_data_cache_inf}
    , __PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf{vlSymsp->TOP.__PVT__proc_tb__DOT__dut__DOT__mem_stage__DOT__data_cache_inf}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vproc_opcode_pkg::Vproc_opcode_pkg(const char* _vcname__)
    : Vproc_opcode_pkg(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vproc_opcode_pkg::~Vproc_opcode_pkg() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vproc_opcode_pkg___024root___eval_debug_assertions(Vproc_opcode_pkg___024root* vlSelf);
#endif  // VL_DEBUG
void Vproc_opcode_pkg___024root___eval_static(Vproc_opcode_pkg___024root* vlSelf);
void Vproc_opcode_pkg___024root___eval_initial(Vproc_opcode_pkg___024root* vlSelf);
void Vproc_opcode_pkg___024root___eval_settle(Vproc_opcode_pkg___024root* vlSelf);
void Vproc_opcode_pkg___024root___eval(Vproc_opcode_pkg___024root* vlSelf);

void Vproc_opcode_pkg::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vproc_opcode_pkg::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vproc_opcode_pkg___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vproc_opcode_pkg___024root___eval_static(&(vlSymsp->TOP));
        Vproc_opcode_pkg___024root___eval_initial(&(vlSymsp->TOP));
        Vproc_opcode_pkg___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vproc_opcode_pkg___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vproc_opcode_pkg::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vproc_opcode_pkg::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vproc_opcode_pkg::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vproc_opcode_pkg___024root___eval_final(Vproc_opcode_pkg___024root* vlSelf);

VL_ATTR_COLD void Vproc_opcode_pkg::final() {
    Vproc_opcode_pkg___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vproc_opcode_pkg::hierName() const { return vlSymsp->name(); }
const char* Vproc_opcode_pkg::modelName() const { return "Vproc_opcode_pkg"; }
unsigned Vproc_opcode_pkg::threads() const { return 1; }
void Vproc_opcode_pkg::prepareClone() const { contextp()->prepareClone(); }
void Vproc_opcode_pkg::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vproc_opcode_pkg::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vproc_opcode_pkg___024root__trace_decl_types(VerilatedVcd* tracep);

void Vproc_opcode_pkg___024root__trace_init_top(Vproc_opcode_pkg___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vproc_opcode_pkg___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vproc_opcode_pkg___024root*>(voidSelf);
    Vproc_opcode_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vproc_opcode_pkg___024root__trace_decl_types(tracep);
    Vproc_opcode_pkg___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vproc_opcode_pkg___024root__trace_register(Vproc_opcode_pkg___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vproc_opcode_pkg::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vproc_opcode_pkg::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vproc_opcode_pkg___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
