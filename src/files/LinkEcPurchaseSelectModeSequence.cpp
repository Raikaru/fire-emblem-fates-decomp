// Retail symbol: __sti___36_LinkEcPurchaseSelectModeSequence_cpp
// Builds the global data of LinkEcPurchaseSelectModeSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcSelectMode : ProcInst {
    void Purchase(void);
    void Redeem(void);
    void Quit(void);
    void SdEjected(void);
    void HideButton(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x00723B2C
ProcDesc LinkEcPurchaseSelectModeSequence_desc[] = {
    PROC_HALT,
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectMode::Purchase),
    PROC_JUMP(4),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectMode::Redeem),
    PROC_JUMP(4),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectMode::Quit),
    PROC_JUMP(4),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectMode::SdEjected),
    PROC_JUMP(5),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSelectMode::HideButton),
    PROC_WAIT_FRAME(1),
    PROC_LABEL(5),
    PROC_END,
};
