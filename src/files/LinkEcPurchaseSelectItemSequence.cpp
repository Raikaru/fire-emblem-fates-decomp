// Retail symbol: __sti___36_LinkEcPurchaseSelectItemSequence_cpp
// Builds the global data of LinkEcPurchaseSelectItemSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcSelectItem : ProcInst {
    void InitializeMetaData(void);
    void PrepareChangePage(void);
    void PrepareChangePageWait(void);
    void PrepareChangePageResult(void);
    void ChangePage(void);
    void RepeatChangePageWait(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x007239D8
ProcDesc LinkEcPurchaseSelectItemSequence_desc[] = {
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectItem::InitializeMetaData),
    PROC_LABEL(0),
    PROC_HALT,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectItem::PrepareChangePage),
    PROC_UPDATE_MEMBER(link::ec::purchase::ProcSelectItem::PrepareChangePageWait),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectItem::PrepareChangePageResult),
    PROC_UPDATE_MEMBER(link::ec::purchase::ProcSelectItem::ChangePage),
    PROC_UPDATE_MEMBER(link::ec::purchase::ProcSelectItem::RepeatChangePageWait),
    PROC_HALT_2,
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectItem::Error),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectItem::ErrorBranch),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectItem::SdEjected),
    PROC_LABEL(4),
    PROC_END,
};
