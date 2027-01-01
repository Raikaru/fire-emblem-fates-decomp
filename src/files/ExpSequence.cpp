// Retail symbol: __sti___15_ExpSequence_cpp
// Builds the global data of ExpSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"

namespace ExpSequence {
namespace {
struct ProcSequence : ProcInst {
    void GradationEnable(void);
    void WindowOpen(void);
    void WaitBefore(void);
    void WaitAfter(void);
    void GradationDisable(void);
    void WindowClose(void);
};
}
}  // namespace ExpSequence

// 0x0073060C
namespace {
ProcDesc ExpSequence_desc[] = {
    PROC_CALL_MEMBER(ExpSequence::ProcSequence::GradationEnable),
    PROC_UPDATE_MEMBER(ExpSequence::ProcSequence::WindowOpen),
    PROC_UPDATE_MEMBER(ExpSequence::ProcSequence::WaitBefore),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_UPDATE_MEMBER(ExpSequence::ProcSequence::WaitAfter),
    PROC_CALL_MEMBER(ExpSequence::ProcSequence::GradationDisable),
    PROC_UPDATE_MEMBER(ExpSequence::ProcSequence::WindowClose),
    PROC_END,
};
}
