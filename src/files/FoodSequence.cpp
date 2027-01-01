// Retail symbol: __sti___16_FoodSequence_cpp
// Builds the global data of FoodSequence.cpp. The rest of that file is not here yet.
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
    void GainFood(void);
    void FadeOut(void);
};
}

// 0x007324C4
namespace {
ProcDesc FoodSequence_desc[] = {
    PROC_CALL_MEMBER(ProcSequence::FadeIn),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::GainFood),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSequence::FadeOut),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
}
