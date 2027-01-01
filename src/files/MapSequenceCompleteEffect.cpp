// Retail symbol: __sti___29_MapSequenceCompleteEffect_cpp
// Builds the global data of MapSequenceCompleteEffect.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace map {
namespace SequenceCompleteEffect {
namespace {
struct ProcSequence : ProcInst {
    bool WaitAsync(void);
    void Prepare(void);
    void Open(void);
    void Close(void);
};
}
}  // namespace SequenceCompleteEffect
}  // namespace map

// 0x0072AF54
namespace {
ProcDesc MapSequenceCompleteEffect_desc[] = {
    PROC_WAIT_WHILE_MEMBER(map::SequenceCompleteEffect::ProcSequence::WaitAsync),
    PROC_CALL_MEMBER(map::SequenceCompleteEffect::ProcSequence::Prepare),
    PROC_WAIT_FRAME(30),
    PROC_UPDATE_MEMBER(map::SequenceCompleteEffect::ProcSequence::Open),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_UPDATE_MEMBER(map::SequenceCompleteEffect::ProcSequence::Close),
    PROC_END,
};
}
