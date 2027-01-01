// Retail symbol: __sti___41_LinkEcPurchaseListContentSetsSequence_cpp
// Builds the global data of LinkEcPurchaseListContentSetsSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcListContentSets : ProcInst {
    void InitializeSession(void);
    void InitializeSessionResult(void);
    void OpenWaitMessage(void);
    void ListContentSets(void);
    void ListContentSetsWait(void);
    void CloseWaitMessage(void);
    void ListContentSetsResult(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x007234B0
ProcDesc LinkEcPurchaseListContentSetsSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::InitializeSession),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::InitializeSessionResult),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::ListContentSets),
    PROC_WAIT_MSEC(1000),
    PROC_UPDATE_MEMBER(link::ec::purchase::ProcListContentSets::ListContentSetsWait),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::ListContentSetsResult),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::Error),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::ErrorBranch),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::purchase::ProcListContentSets::SdEjected),
    PROC_LABEL(3),
    PROC_END,
};
