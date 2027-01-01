// Retail symbol: __sti___24_ChapterTitleSequence_cpp
// Builds the global data of ChapterTitleSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"

namespace {
struct ProcSequence : ProcInst {
    bool WaitAsync(void);
    void Prepare(void);
    void Wait(void);
};
}

// 0x0072FBD4
ProcDesc ChapterTitleSequence_desc[] = {
    PROC_WAIT_WHILE_MEMBER(ProcSequence::WaitAsync),
    PROC_CALL_MEMBER(ProcSequence::Prepare),
    PROC_CALL_ARGS(Fade::BlackIn, 166, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_UPDATE_MEMBER(ProcSequence::Wait),
    PROC_WAIT_FRAME(70),
    PROC_CALL_ARGS(Fade::BlackOut, 499, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_END,
};
