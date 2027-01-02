#pragma O3
#pragma Otime
#include "ProcInst.h"

// ProcInst::ProcInst(void)
ProcInst::ProcInst(void) {
    flags = 0;
    name = 0;
    parent = 0;
    child = 0;
    prev = 0;
    next = 0;
    ProcMember fn = g_ProcMemberDefaults[0];
    desc = 0;
    cursor = 0;
    persistent = fn;
    waitFrame = 0;
    blockCount = 0;
}
