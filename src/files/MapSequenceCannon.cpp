// Retail symbol: __sti___21_MapSequenceCannon_cpp
// Builds the global data of MapSequenceCannon.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"
#include "map_ProcSequenceBattleCommon.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void FocusBegin(void);
    void FocusWait(void);
    void CursorBegin(void);
    void CursorEnd(void);
    void CameraShot(void);
    void CameraShotWait(void);
    void CannonEffect(void);
    void CameraHitWait(void);
    void ReflectDamage(void);
    void EffectWeakness(void);
    void ReflectWeakness(void);
    void FocusEnd(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcShotBow : ProcInst {
    void Shot(void);
    void Move(void);
    void Hit(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcShotHidden : ProcInst {
    void Delay(void);
    void Shot(void);
    void Move(void);
    void Hit(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcShotMagic : ProcInst {
    void Shot(void);
    void Move(void);
    void Hit(void);
};
}
}  // namespace map

// 0x0072AADC
ProcDesc MapSequenceCannon_desc_1[] = {
    PROC_CALL_MEMBER(map::ProcSequence::FocusBegin),
    PROC_UPDATE_MEMBER(map::ProcSequence::FocusWait),
    PROC_CALL_MEMBER(map::ProcSequenceBattleCommon::SkipInputEnable),
    PROC_CALL_MEMBER(map::ProcSequence::CursorBegin),
    PROC_CALL_MEMBER(map::ProcSequence::CursorEnd),
    PROC_CALL_MEMBER(map::ProcSequence::CameraShot),
    PROC_UPDATE_MEMBER(map::ProcSequence::CameraShotWait),
    PROC_CALL_MEMBER(map::ProcSequence::CannonEffect),
    PROC_CALL_MEMBER(map::ProcSequenceBattleCommon::ClearSkip),
    PROC_UPDATE_MEMBER(map::ProcSequence::CameraHitWait),
    PROC_CALL_MEMBER(map::ProcSequence::ReflectDamage),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectEndWait),
    PROC_CALL_MEMBER(map::ProcSequence::EffectWeakness),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectEndWait),
    PROC_CALL_MEMBER(map::ProcSequence::ReflectWeakness),
    PROC_CALL_MEMBER(map::ProcSequenceBattleCommon::SkipInputDisable),
    PROC_CALL_MEMBER(map::ProcSequence::FocusEnd),
    PROC_END,
};

// 0x0072AC44
ProcDesc MapSequenceCannon_desc_2[] = {
    PROC_CALL_MEMBER(map::ProcShotBow::Shot),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectBeginWait),
    PROC_UPDATE_MEMBER(map::ProcShotBow::Move),
    PROC_CALL_MEMBER(map::ProcShotBow::Hit),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectEndWait),
    PROC_END,
};

// 0x0072ACBC
ProcDesc MapSequenceCannon_desc_3[] = {
    PROC_UPDATE_MEMBER(map::ProcShotHidden::Delay),
    PROC_CALL_MEMBER(map::ProcShotHidden::Shot),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectBeginWait),
    PROC_UPDATE_MEMBER(map::ProcShotHidden::Move),
    PROC_CALL_MEMBER(map::ProcShotHidden::Hit),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectEndWait),
    PROC_END,
};

// 0x0072AD48
ProcDesc MapSequenceCannon_desc_4[] = {
    PROC_CALL_MEMBER(map::ProcShotMagic::Shot),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectBeginWait),
    PROC_UPDATE_MEMBER(map::ProcShotMagic::Move),
    PROC_CALL_MEMBER(map::ProcShotMagic::Hit),
    PROC_UPDATE_MEMBER(map::ProcSequenceBattleCommon::EffectEndWait),
    PROC_END,
};
