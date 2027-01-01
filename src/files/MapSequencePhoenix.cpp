// Retail symbol: __sti___22_MapSequencePhoenix_cpp
// Builds the global data of MapSequencePhoenix.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void MoveCamera(void);
    void Execute(void);
    bool IsWait(void);
};
}
}  // namespace map

// 0x0072D988
ProcDesc MapSequencePhoenix_desc[] = {
    PROC_CALL_MEMBER(map::ProcSequence::MoveCamera),
    PROC_CALL_MEMBER(map::ProcSequence::Execute),
    PROC_WAIT_WHILE_MEMBER(map::ProcSequence::IsWait),
    PROC_END,
};
