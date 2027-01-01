// Retail symbol: __sti___24_EventJoinUniqueGuest_cpp
// Builds the global data of EventJoinUniqueGuest.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"

namespace {
struct ProcSequence : ProcInst {
    void SkipDisable(void);
    void FadeIn(void);
    void Confirm(void);
    void ConfirmResult(void);
    void Leave(void);
    void FadeOut(void);
    void SkipEnable(void);
};
}

// 0x00717558
ProcDesc EventJoinUniqueGuest_desc[] = {
    PROC_CALL_MEMBER(ProcSequence::SkipDisable),
    PROC_CALL_MEMBER(ProcSequence::FadeIn),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::Confirm),
    PROC_CALL_MEMBER(ProcSequence::ConfirmResult),
    PROC_CALL_MEMBER(ProcSequence::Leave),
    PROC_CALL_MEMBER(ProcSequence::FadeOut),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::SkipEnable),
    PROC_END,
};
