// Retail symbol: __sti___9_Event_cpp
// Builds the global data of Event.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Proc.h"
#include "ProcInst.h"

namespace event {
namespace {
struct ProcEvent : ProcInst {
    void SkipEnable(void);
    void FadeEnd(void);
    void SkipEscape(void);
    bool IsSkipWait(void);
    void SkipRollback(void);
    void SetNextFunction(void);
    bool IsSearchFunction(void);
};
}
}  // namespace event

// 0x0071582C
ProcDesc Event_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(event::ProcEvent::SkipEnable),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_CALL_MEMBER(event::ProcEvent::FadeEnd),
    PROC_CALL_MEMBER(event::ProcEvent::SkipEscape),
    PROC_WAIT_WHILE_MEMBER(event::ProcEvent::IsSkipWait),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(event::ProcEvent::SkipRollback),
    PROC_CALL_MEMBER(event::ProcEvent::SetNextFunction),
    PROC_JUMP_IF_MEMBER(event::ProcEvent::IsSearchFunction, 0),
    PROC_END,
};
