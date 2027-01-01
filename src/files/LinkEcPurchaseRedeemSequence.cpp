// Retail symbol: __sti___32_LinkEcPurchaseRedeemSequence_cpp
// Builds the global data of LinkEcPurchaseRedeemSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcRedeem : ProcInst {
    void InitializeSession(void);
    void InitializeSessionResult(void);
    void Redeem(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x007237A8
ProcDesc LinkEcPurchaseRedeemSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedeem::InitializeSession),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedeem::InitializeSessionResult),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedeem::Redeem),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedeem::Error),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedeem::ErrorBranch),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedeem::SdEjected),
    PROC_LABEL(3),
    PROC_END,
};
