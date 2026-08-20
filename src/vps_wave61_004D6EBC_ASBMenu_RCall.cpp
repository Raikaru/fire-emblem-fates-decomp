#pragma Otime
struct ProcInst {
    void Jump(int) __attribute__((noinline));
};
extern ProcInst *g_proc_inst;
struct ASBMenu {
    int RCall(void) __attribute__((noinline, used));
};
// Retail symbol: ASBMenu::RCall(void)
int ASBMenu::RCall(void) {
    g_proc_inst->Jump(7);
    return 0x101;
}
