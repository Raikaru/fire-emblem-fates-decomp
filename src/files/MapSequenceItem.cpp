// Retail symbol: __sti___19_MapSequenceItem_cpp
// Builds the global data of MapSequenceItem.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void Expend(void);
    void Branch(void);
    void SkipInputEnable(void);
    void EffectBeginWait(void);
    void Use(void);
    void EffectEndWait(void);
    void SkipInputDisable(void);
    void HpWindowCreate(void);
    void HpWindowOpen(void);
    void HpWindowWait(void);
    void Heal(void);
    void HpWindowClose(void);
    void HpWindowDelete(void);
    void HealAround(void);
    void Cheer(void);
    void ClassChange(void);
    void ClassChangeRescue(void);
    void ClassChangeResumeBgm(void);
};
}
}  // namespace map

// 0x0072C674
ProcDesc MapSequenceItem_desc[] = {
    PROC_CALL_MEMBER(map::ProcSequence::Expend),
    PROC_CALL_MEMBER(map::ProcSequence::Branch),
    PROC_JUMP(0),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputEnable),
    PROC_UPDATE_MEMBER(map::ProcSequence::EffectBeginWait),
    PROC_CALL_MEMBER(map::ProcSequence::Use),
    PROC_UPDATE_MEMBER(map::ProcSequence::EffectEndWait),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputDisable),
    PROC_JUMP(5),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::ProcSequence::HpWindowCreate),
    PROC_CALL_MEMBER(map::ProcSequence::HpWindowOpen),
    PROC_WAIT_MSEC(60),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputEnable),
    PROC_UPDATE_MEMBER(map::ProcSequence::HpWindowWait),
    PROC_UPDATE_MEMBER(map::ProcSequence::EffectBeginWait),
    PROC_CALL_MEMBER(map::ProcSequence::Heal),
    PROC_UPDATE_MEMBER(map::ProcSequence::EffectEndWait),
    PROC_UPDATE_MEMBER(map::ProcSequence::HpWindowWait),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputDisable),
    PROC_CALL_MEMBER(map::ProcSequence::HpWindowClose),
    PROC_UPDATE_MEMBER(map::ProcSequence::HpWindowWait),
    PROC_CALL_MEMBER(map::ProcSequence::HpWindowDelete),
    PROC_JUMP(5),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputEnable),
    PROC_UPDATE_MEMBER(map::ProcSequence::EffectBeginWait),
    PROC_CALL_MEMBER(map::ProcSequence::HealAround),
    PROC_UPDATE_MEMBER(map::ProcSequence::EffectEndWait),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputDisable),
    PROC_JUMP(5),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(map::ProcSequence::Cheer),
    PROC_JUMP(5),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(map::ProcSequence::ClassChange),
    PROC_CALL_MEMBER(map::ProcSequence::ClassChangeRescue),
    PROC_CALL_MEMBER(map::ProcSequence::ClassChangeResumeBgm),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(5),
    PROC_LABEL(5),
    PROC_END,
};
