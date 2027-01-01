// Retail symbol: __sti___27_UpdateOpenSpaceSequence_cpp
// Builds the global data of UpdateOpenSpaceSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct ProcUpdate : ProcInst {
    void UpdateCec(void);
    void ShowMessage(void);
    void UpdateTraveler(void);
};
}
}  // namespace castle

// 0x00709AB8
ProcDesc UpdateOpenSpaceSequence_desc[] = {
    PROC_CALL_MEMBER(castle::ProcUpdate::UpdateCec),
    PROC_CALL_MEMBER(castle::ProcUpdate::ShowMessage),
    PROC_CALL_MEMBER(castle::ProcUpdate::UpdateTraveler),
    PROC_END,
};
