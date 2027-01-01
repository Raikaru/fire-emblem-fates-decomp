// Retail symbol: __sti___37_LinkEcPurchasePreparationSequence_cpp
// Builds the global data of LinkEcPurchasePreparationSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcPreparation : ProcInst {
    void Notify(void);
    void PostNotify(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x00723640
ProcDesc LinkEcPurchasePreparationSequence_desc[] = {
    PROC_CALL_MEMBER(link::ec::purchase::ProcPreparation::Notify),
    PROC_CALL_MEMBER(link::ec::purchase::ProcPreparation::PostNotify),
    PROC_END,
};
