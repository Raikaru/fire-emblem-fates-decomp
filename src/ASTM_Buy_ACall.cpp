#pragma Otime
#include "ASTM_Buy.h"
#include "ProcInst.h"

extern ProcInst *g_proc;
int ASTM_Buy::ACall(void) {
    if (flags & 2) return 0x1000;
    g_proc->Jump(4);
    return 0x101;
}
