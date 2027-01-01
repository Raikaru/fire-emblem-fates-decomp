#pragma Otime
struct ProcInst { void Jump(int) __attribute__((noinline)); };
extern ProcInst *g_proc;
struct ASTM_Buy { unsigned char pad[0x34]; int flags; int ACall(void) __attribute__((noinline, used)); };
int ASTM_Buy::ACall(void) {
    if (flags & 2) return 0x1000;
    g_proc->Jump(4);
    return 0x101;
}
