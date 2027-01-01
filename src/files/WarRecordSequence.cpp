// Retail symbol: __sti___21_WarRecordSequence_cpp
// Builds the global data of WarRecordSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "ProcInst.h"

namespace {
struct ProcSequence : ProcInst {
    void TickMain(void);
    void TickFadeOut(void);
};
}

// 0x007157A0
namespace {
ProcDesc WarRecordSequence_desc[] = {
    PROC_CALL_ARGS(Fade::BlackIn, 1000, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 1000, 1),
    PROC_UPDATE_MEMBER(ProcSequence::TickMain),
    PROC_CALL_ARGS(Fade::BlackOut, 1000, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 1000, 1),
    PROC_UPDATE_MEMBER(ProcSequence::TickFadeOut),
    PROC_END,
};
}
