// Retail symbol: __sti___20_MapSequenceFixed_cpp
// Builds the global data of MapSequenceFixed.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSkipSequenceHelper.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void SweetTooth(void);
    void Positive(void);
    void Calmly(void);
    void Ease(void);
    void CauldronOfWitch(void);
    void Windfall(void);
    void GainMaterial(void);
    void InformalEvent(void);
    void ClearSkipStatus(void);
    void SkipInputEnable(void);
    void CommonEffect(void);
    void SweetToothReflect(void);
    void SkipInputDisable(void);
    void SetCameraForSkip(void);
    void CommonGainItem(void);
    void WindfallReflect(void);
    void AreaEvent(void);
};
}
}  // namespace map

// 0x0072B184
ProcDesc MapSequenceFixed_desc[] = {
    PROC_CALL_MEMBER(map::ProcSequence::SweetTooth),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(map::ProcSequence::Positive),
    PROC_CALL_MEMBER(map::ProcSequence::Calmly),
    PROC_CALL_MEMBER(map::ProcSequence::Ease),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(map::ProcSequence::CauldronOfWitch),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(map::ProcSequence::Windfall),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(map::ProcSequence::GainMaterial),
    PROC_CALL_MEMBER(map::ProcSequence::InformalEvent),
    PROC_JUMP(9),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::ProcSequence::ClearSkipStatus),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputEnable),
    PROC_CALL_MEMBER(map::ProcSequence::CommonEffect),
    PROC_CALL_MEMBER(map::ProcSequence::SweetToothReflect),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputDisable),
    PROC_JUMP(2),
    PROC_LABEL(3),
    PROC_CALL(GameSkipSequenceHelper::WaitSkip),
    PROC_CALL_MEMBER(map::ProcSequence::SetCameraForSkip),
    PROC_CALL(GameSkipSequenceHelper::EscapeSkip),
    PROC_CALL_MEMBER(map::ProcSequence::ClearSkipStatus),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputEnable),
    PROC_CALL_MEMBER(map::ProcSequence::CommonEffect),
    PROC_CALL_MEMBER(map::ProcSequence::CommonGainItem),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputDisable),
    PROC_JUMP(4),
    PROC_LABEL(5),
    PROC_CALL(GameSkipSequenceHelper::WaitSkip),
    PROC_CALL_MEMBER(map::ProcSequence::SetCameraForSkip),
    PROC_CALL(GameSkipSequenceHelper::EscapeSkip),
    PROC_CALL_MEMBER(map::ProcSequence::ClearSkipStatus),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputEnable),
    PROC_CALL_MEMBER(map::ProcSequence::CommonEffect),
    PROC_CALL_MEMBER(map::ProcSequence::CommonGainItem),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputDisable),
    PROC_JUMP(6),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(map::ProcSequence::ClearSkipStatus),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputEnable),
    PROC_CALL_MEMBER(map::ProcSequence::CommonEffect),
    PROC_CALL_MEMBER(map::ProcSequence::WindfallReflect),
    PROC_CALL_MEMBER(map::ProcSequence::SkipInputDisable),
    PROC_JUMP(8),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcSequence::AreaEvent),
    PROC_JUMP(9),
    PROC_LABEL(9),
    PROC_END,
};
