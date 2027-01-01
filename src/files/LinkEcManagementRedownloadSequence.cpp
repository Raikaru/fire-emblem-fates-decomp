// Retail symbol: __sti___38_LinkEcManagementRedownloadSequence_cpp
// Builds the global data of LinkEcManagementRedownloadSequence.cpp. The rest of that file is not here yet.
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
    void InitializeSession(void);
    void InitializeSessionBranch(void);
    void Redownload(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
};
}
}  // namespace management
}  // namespace ec
}  // namespace link

// 0x00722290
ProcDesc LinkEcManagementRedownloadSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Precheck),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::PrecheckResult),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::InitializeSession),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::InitializeSessionBranch),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Redownload),
    PROC_JUMP(4),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Error),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::ErrorBranch),
    PROC_JUMP(4),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::SdEjected),
    PROC_LABEL(4),
    PROC_END,
};
