// Retail symbol: __sti___35_LinkEcPurchaseSdEjectedSequence_cpp
// Builds the global data of LinkEcPurchaseSdEjectedSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcSdEjected : ProcInst {
    void Notify(void);
    void PostNotify(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x0072399C
ProcDesc LinkEcPurchaseSdEjectedSequence_desc[] = {
    PROC_CALL_MEMBER(link::ec::purchase::ProcSdEjected::Notify),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSdEjected::PostNotify),
    PROC_END,
};
