#pragma Otime
struct ProcInst {
    void Jump(int) __attribute__((noinline));
};
extern ProcInst *g_proc_inst;
struct ASWMenu {
    int RCall(void) __attribute__((noinline, used));
};
// Retail symbol: ASWMenu::RCall(void)
int ASWMenu::RCall(void) {
    g_proc_inst->Jump(11);
    return 0x101;
}
