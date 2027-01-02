// Retail symbol: __sti___25_MapSequenceTurnEffect_cpp
// Builds the global data of MapSequenceTurnEffect.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void TrickStatueDamage(void);
    void TrickStatueHeal(void);
    void SkillDamage(void);
    void SkillCannon(void);
    void TerrainDamage(void);
    void TerrainHeal(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcTrickStatueEffect : ProcInst {
    virtual void Slot14(void);
    virtual void Slot18(void);
    void ScrollStatue(void);
    void ScrollUnit(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcSkillDamage : ProcInst {
    void Search(void);
    void ClearSkipStatus(void);
    void SkipInputEnable(void);
    void Effect(void);
    void Reflect(void);
    void SkipInputDisable(void);
    void NextUnit(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcSkillCannon : ProcInst {
    void Search(void);
    void Effect(void);
    void Execute(void);
    void NextUnit(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcTerrainEffect : ProcInst {
    virtual void Slot14(void);
    virtual void Slot18(void);
    void Search(void);
    void NextUnit(void);
};
}
}  // namespace map

// 0x0072DA28
ProcDesc MapSequenceTurnEffect_desc_1[] = {
    PROC_CALL_MEMBER(map::ProcSequence::TrickStatueDamage),
    PROC_CALL_MEMBER(map::ProcSequence::TrickStatueHeal),
    PROC_CALL_MEMBER(map::ProcSequence::SkillDamage),
    PROC_CALL_MEMBER(map::ProcSequence::SkillCannon),
    PROC_CALL_MEMBER(map::ProcSequence::TerrainDamage),
    PROC_CALL_MEMBER(map::ProcSequence::TerrainHeal),
    PROC_END,
};

// 0x0072DAB4
ProcDesc MapSequenceTurnEffect_desc_2[] = {
    PROC_CALL_MEMBER(map::ProcTrickStatueEffect::ScrollStatue),
    PROC_CALL_MEMBER(map::ProcTrickStatueEffect::Slot14),
    PROC_CALL_MEMBER(map::ProcTrickStatueEffect::ScrollUnit),
    PROC_CALL_MEMBER(map::ProcTrickStatueEffect::Slot18),
    PROC_END,
};

// 0x0072DB18
ProcDesc MapSequenceTurnEffect_desc_3[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcSkillDamage::Search),
    PROC_CALL_MEMBER(map::ProcSkillDamage::ClearSkipStatus),
    PROC_CALL_MEMBER(map::ProcSkillDamage::SkipInputEnable),
    PROC_CALL_MEMBER(map::ProcSkillDamage::Effect),
    PROC_CALL_MEMBER(map::ProcSkillDamage::Reflect),
    PROC_CALL_MEMBER(map::ProcSkillDamage::SkipInputDisable),
    PROC_CALL_MEMBER(map::ProcSkillDamage::NextUnit),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_END,
};

// 0x0072DBF4
ProcDesc MapSequenceTurnEffect_desc_4[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcSkillCannon::Search),
    PROC_CALL_MEMBER(map::ProcSkillCannon::Effect),
    PROC_CALL_MEMBER(map::ProcSkillCannon::Execute),
    PROC_CALL_MEMBER(map::ProcSkillCannon::NextUnit),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_END,
};

// 0x0072DC94
ProcDesc MapSequenceTurnEffect_desc_5[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcTerrainEffect::Search),
    PROC_CALL_MEMBER(map::ProcTerrainEffect::Slot18),
    PROC_CALL_MEMBER(map::ProcTerrainEffect::NextUnit),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_END,
};
