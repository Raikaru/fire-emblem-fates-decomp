#pragma Otime
#include "ProcJail.h"

namespace LeaveMenuSequence { void CreateSeqBind(void *, void *) __attribute__((noinline)); }
void ProcJail::InitLeaveMenuSeq(void) {
    LeaveMenuSequence::CreateSeqBind(this, leaveMenuArg);
}
