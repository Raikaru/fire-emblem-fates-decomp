#include "ProcMagicCardShop.h"

void ProcMagicCardShop::InitLeaveMenuSeq(void) {
    LeaveMenuSequence::CreateSeqBind(this, this->leaveMenuUnit);
}
