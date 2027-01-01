// Retail symbol: __sti___16_MapTrickData_cpp
// Builds the global data of MapTrickData.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace trick {
namespace {
struct ProcMutation : ProcInst {
    void BeginAnim(void);
    void EntryUnit(void);
    void FadeOutUnit(void);
    void PlayEffect(void);
    void WaitEffect(void);
    void WaitAnim(void);
    void EndAnim(void);
    void FadeInUnit(void);
    void WaitUnit(void);
};
}
}  // namespace trick
}  // namespace map

// 0x0072E174
ProcDesc MapTrickData_desc[] = {
    PROC_CALL_MEMBER(map::trick::ProcMutation::BeginAnim),
    PROC_CALL_MEMBER(map::trick::ProcMutation::EntryUnit),
    PROC_CALL_MEMBER(map::trick::ProcMutation::FadeOutUnit),
    PROC_CALL_MEMBER(map::trick::ProcMutation::PlayEffect),
    PROC_UPDATE_MEMBER(map::trick::ProcMutation::WaitEffect),
    PROC_UPDATE_MEMBER(map::trick::ProcMutation::WaitAnim),
    PROC_CALL_MEMBER(map::trick::ProcMutation::EndAnim),
    PROC_CALL_MEMBER(map::trick::ProcMutation::FadeInUnit),
    PROC_UPDATE_MEMBER(map::trick::ProcMutation::WaitUnit),
    PROC_END,
};
