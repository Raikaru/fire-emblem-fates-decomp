// Retail symbol: __sti___33_LinkEcPurchaseStartupSequence_cpp
// Builds the global data of LinkEcPurchaseStartupSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcStartup : ProcInst {
    void Precheck(void);
    void PrecheckResult(void);
    void Guidance(void);
    void PostGuidance(void);
    void SdEjected(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x00723FC8
ProcDesc LinkEcPurchaseStartupSequence_desc[] = {
    PROC_CALL_MEMBER(link::ec::purchase::ProcStartup::Precheck),
    PROC_CALL_MEMBER(link::ec::purchase::ProcStartup::PrecheckResult),
    PROC_CALL_MEMBER(link::ec::purchase::ProcStartup::Guidance),
    PROC_CALL_MEMBER(link::ec::purchase::ProcStartup::PostGuidance),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcStartup::SdEjected),
    PROC_JUMP(1),
    PROC_LABEL(1),
    PROC_END,
};
