// Retail symbol: __sti___20_GemstoneSequence_cpp
// Builds the global data of GemstoneSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "Fade.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace {
struct ProcSequence : ProcInst {
    void FadeIn(void);
    void GainGemstone(void);
    void FadeOut(void);
};
}

// 0x0073270C
namespace {
ProcDesc GemstoneSequence_desc[] = {
    PROC_CALL_MEMBER(ProcSequence::FadeIn),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::GainGemstone),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSequence::FadeOut),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
}
