// Retail symbol: __sti___43_LinkEcPurchaseRedownloadContentSequence_cpp
// Builds the global data of LinkEcPurchaseRedownloadContentSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcRedownloadContent : ProcInst {
    void InitializeSession(void);
    void InitializeSessionResult(void);
    void Redownload(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x00723898
ProcDesc LinkEcPurchaseRedownloadContentSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedownloadContent::InitializeSession),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedownloadContent::InitializeSessionResult),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedownloadContent::Redownload),
    PROC_HALT_2,
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedownloadContent::Error),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedownloadContent::ErrorBranch),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::purchase::ProcRedownloadContent::SdEjected),
    PROC_LABEL(4),
    PROC_END,
};
