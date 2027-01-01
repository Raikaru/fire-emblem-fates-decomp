// Retail symbol: __sti___44_LinkEcPurchasePurchaseContentSetSequence_cpp
// Builds the global data of LinkEcPurchasePurchaseContentSetSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcPurchaseContentSet : ProcInst {
    void InitializeSession(void);
    void InitializeSessionResult(void);
    void CheckMultiContents(void);
    void CheckMultiContentsResult(void);
    void Purchase(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x0072367C
ProcDesc LinkEcPurchasePurchaseContentSetSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::InitializeSession),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::InitializeSessionResult),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::CheckMultiContents),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::CheckMultiContentsResult),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::Purchase),
    PROC_HALT_2,
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::Error),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::ErrorBranch),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPurchaseContentSet::SdEjected),
    PROC_LABEL(4),
    PROC_END,
};
