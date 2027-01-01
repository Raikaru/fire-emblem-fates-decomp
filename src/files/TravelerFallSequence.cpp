// Retail symbol: __sti___24_TravelerFallSequence_cpp
// Builds the global data of TravelerFallSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"
#include "castle_MainSeqDrawer.h"

namespace castle {
namespace {
struct ProcFallOne : ProcInst {
    void Wait(void);
    void Start(void);
    void TickShow(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct ProcFall : ProcInst {
    void FocusToOpenSpace(void);
    void FallTraveler(void);
    void FocusToPlayer(void);
};
}
}  // namespace castle

// 0x007099F0
ProcDesc TravelerFallSequence_desc_1[] = {
    PROC_CALL_MEMBER(castle::ProcFallOne::Wait),
    PROC_CALL_MEMBER(castle::ProcFallOne::Start),
    PROC_WAIT_FRAME(10),
    PROC_UPDATE_MEMBER(castle::ProcFallOne::TickShow),
    PROC_END,
};

// 0x00709A54
ProcDesc TravelerFallSequence_desc_2[] = {
    PROC_CALL_MEMBER(castle::ProcFall::FocusToOpenSpace),
    PROC_CALL_MEMBER(castle::ProcFall::FallTraveler),
    PROC_CALL(castle::MainSeqDrawer::NeedRefreshLower),
    PROC_CALL_MEMBER(castle::ProcFall::FocusToPlayer),
    PROC_END,
};
