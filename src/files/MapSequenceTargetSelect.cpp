// Retail symbol: __sti___27_MapSequenceTargetSelect_cpp
// Builds the global data of MapSequenceTargetSelect.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void WindowOpen(void);
    void WindowClose(void);
};
}
}  // namespace map

// 0x0072D9D8
ProcDesc MapSequenceTargetSelect_desc[] = {
    PROC_UPDATE_MEMBER(map::ProcSequence::WindowOpen),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_UPDATE_MEMBER(map::ProcSequence::WindowClose),
    PROC_END,
};
