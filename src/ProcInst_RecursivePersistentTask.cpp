#pragma O3
#pragma Otime
#include "ProcInst.h"

// ProcInst::RecursivePersistentTask(void)
void ProcInst::RecursivePersistentTask(void) {
    if (next) next->RecursivePersistentTask();
    if (flags & FLAG_DEAD) return;
    if (flags & FLAG_TICKED) {
        if (persistent) (this->*persistent)();
    }
    if (child) child->RecursivePersistentTask();
}
