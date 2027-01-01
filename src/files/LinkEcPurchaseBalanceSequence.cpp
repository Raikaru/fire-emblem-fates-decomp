// Retail symbol: __sti___33_LinkEcPurchaseBalanceSequence_cpp
// Builds the global data of LinkEcPurchaseBalanceSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcBalance : ProcInst {
    void InitializeSession(void);
    void InitializeSessionResult(void);
    void Balance(void);
    void OpenWaitMessage(void);
    void UpdateBalance(void);
    void CloseWaitMessage(void);
    void UpdateBalanceResult(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x00722E7C
ProcDesc LinkEcPurchaseBalanceSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::InitializeSession),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::InitializeSessionResult),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::Balance),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::UpdateBalance),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::UpdateBalanceResult),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::Error),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::ErrorBranch),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcBalance::SdEjected),
    PROC_LABEL(3),
    PROC_END,
};
