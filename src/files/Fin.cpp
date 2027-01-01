// Retail symbol: __sti___7_Fin_cpp
// Builds the global data of Fin.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "ProcInst.h"

namespace {
struct ProcSequence : ProcInst {
    bool WaitAsync(void);
    void Prepare(void);
    void Wait(void);
};
}

// 0x007152E8
namespace {
ProcDesc Fin_desc[] = {
    PROC_WAIT_WHILE_MEMBER(ProcSequence::WaitAsync),
    PROC_CALL_MEMBER(ProcSequence::Prepare),
    PROC_CALL_ARGS(Fade::BlackIn, 1500, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 1500, 1),
    PROC_WAIT_FRAME(200),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_UPDATE_MEMBER(ProcSequence::Wait),
    PROC_CALL_ARGS(Fade::BlackOut, 1500, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 1500, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
}
