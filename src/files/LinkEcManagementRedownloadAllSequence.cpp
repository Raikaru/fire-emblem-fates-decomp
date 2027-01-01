// Retail symbol: __sti___41_LinkEcManagementRedownloadAllSequence_cpp
// Builds the global data of LinkEcManagementRedownloadAllSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace management {
namespace {
struct ProcSequence : ProcInst {
    void Precheck(void);
    void PrecheckResult(void);
    void RedownloadTwiceMessage(void);
    void InitializeSession(void);
    void InitializeSessionBranch(void);
    void RedownloadAll(void);
    void CheckNextRedownload(void);
    void OpenWaitMessage(void);
    void UpdateBoughtRoute(void);
    void CloseWaitMessage(void);
    void UpdateBoughtRouteResult(void);
    void Error(void);
    void ErrorBranch(void);
    void LinkError(void);
    void SdEjected(void);
};
}
}  // namespace management
}  // namespace ec
}  // namespace link

// 0x00722088
ProcDesc LinkEcManagementRedownloadAllSequence_desc[] = {
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Precheck),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::PrecheckResult),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::RedownloadTwiceMessage),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::InitializeSession),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::InitializeSessionBranch),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::RedownloadAll),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::CheckNextRedownload),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::UpdateBoughtRoute),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::UpdateBoughtRouteResult),
    PROC_JUMP(5),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Error),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::ErrorBranch),
    PROC_JUMP(5),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::LinkError),
    PROC_JUMP(5),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::SdEjected),
    PROC_LABEL(5),
    PROC_END,
};
