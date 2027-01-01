// Retail symbol: __sti___22_MapSequenceWinRule_cpp
// Builds the global data of MapSequenceWinRule.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    bool WaitAsync(void);
    void Prepare(void);
    void In(void);
    void Wait(void);
    void Out(void);
};
}
}  // namespace map

// 0x0072DD20
ProcDesc MapSequenceWinRule_desc[] = {
    PROC_WAIT_WHILE_MEMBER(map::ProcSequence::WaitAsync),
    PROC_CALL_MEMBER(map::ProcSequence::Prepare),
    PROC_WAIT_FRAME(4),
    PROC_UPDATE_MEMBER(map::ProcSequence::In),
    PROC_UPDATE_MEMBER(map::ProcSequence::Wait),
    PROC_UPDATE_MEMBER(map::ProcSequence::Out),
    PROC_END,
};
