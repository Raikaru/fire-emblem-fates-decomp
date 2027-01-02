#pragma Otime
#include "ProcInst.h"

// ProcInst::Delete(void)
void ProcInst::Delete(void) {
    if (!(flags & FLAG_DEAD)) MarkingDeath(true);
}
