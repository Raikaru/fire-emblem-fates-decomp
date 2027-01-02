// Retail symbol: __sti___21_LeaveMenuSequence_cpp
// Builds the global data of LeaveMenuSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "LeaveMenuSequence.h"
#include "ProcInst.h"
#include "ReleaseMenuSequence.h"
#include "FrameManager.h"
#include "ProcGameInfo_decls.h"

namespace {
void HideHelpInfo(void) {
    g_FrameManagerState->header.Hide(0x42, util::Curve::Type0);
    g_FrameManagerState->footer.Hide(0x42, util::Curve::Type0);
    if (g_ProcGameInfo) {
        ProcGameInfo::SetUnit(0, false);
    }
}
}

// 0x0070D4D4
ProcDesc LeaveMenuSequence_desc_1[] = {
    PROC_CALL_MEMBER(LeaveMenuSequence::Start),
    PROC_CALL_MEMBER(LeaveMenuSequence::ConfirmRegisterSupport),
    PROC_CALL(HideHelpInfo),
    PROC_CALL_MEMBER(LeaveMenuSequence::ExecuteLeaveUnit),
    PROC_CALL_MEMBER(LeaveMenuSequence::Exit),
    PROC_END,
};

// 0x0070D54C
ProcDesc LeaveMenuSequence_desc_2[] = {
    PROC_CALL_MEMBER(ReleaseMenuSequence::Start),
    PROC_CALL(HideHelpInfo),
    PROC_CALL_MEMBER(ReleaseMenuSequence::ExecuteReleaseUnit),
    PROC_END,
};
