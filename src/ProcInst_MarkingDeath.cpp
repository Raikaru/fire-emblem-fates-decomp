#pragma Otime
#include "ProcInst.h"

// ProcInst::MarkingDeath(bool)
void ProcInst::MarkingDeath(bool self) {
    if (!self && next) next->MarkingDeath(false);
    if (child) child->MarkingDeath(false);
    if (flags & FLAG_BLOCKS_PARENT) {
        --parent->blockCount;
        flags &= ~FLAG_BLOCKS_PARENT;
    }
    if (!(flags & FLAG_DEAD)) {
        flags |= FLAG_DEAD;
        Dispose();
    }
}
