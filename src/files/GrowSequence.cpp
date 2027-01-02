// Retail symbol: __sti___16_GrowSequence_cpp
// Builds the global data of GrowSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "UnitSharedConstants.h"
#include "GameSoundArchive.h"
#include "GameSkipSequenceHelper.h"
#include "GrowSequence.h"
#include "ProcBattleInfo.h"
#include "ProcInst.h"

// 0x00730840
ProcDesc GrowSequence_desc[] = {
    PROC_CALL_MEMBER(GrowSequence::Calculate),
    PROC_CALL_MEMBER(GrowSequence::GainExp),
    PROC_CALL(ProcBattleInfo::Hide),
    PROC_CALL_MEMBER(GrowSequence::LevelUp),
    PROC_LABEL(1),
    PROC_CALL(ProcBattleInfo::Show),
    PROC_CALL_MEMBER(GrowSequence::ClassChange),
    PROC_LABEL(5),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(GrowSequence::GainSkill),
    PROC_CALL_MEMBER(GrowSequence::ForgetSkill),
    PROC_CALL_MEMBER(GrowSequence::BranchSkill),
    PROC_CALL(ProcBattleInfo::Hide),
    PROC_CALL_MEMBER(GrowSequence::DualLevelUp),
    PROC_LABEL(3),
    PROC_CALL(ProcBattleInfo::Show),
    PROC_CALL_MEMBER(GrowSequence::DualGainSkill),
    PROC_CALL_MEMBER(GrowSequence::DualForgetSkill),
    PROC_CALL_MEMBER(GrowSequence::GainWeaponExp),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(GrowSequence::WeaponLevelUp),
    PROC_CALL_MEMBER(GrowSequence::DualGainWeaponExp),
    PROC_JUMP(8),
    PROC_LABEL(0),
    PROC_CALL(GameSkipSequenceHelper::EscapeSkip),
    PROC_CALL_MEMBER(GrowSequence::LevelUpCalculate),
    PROC_CALL_MEMBER(GrowSequence::LevelUpShow),
    PROC_CALL_MEMBER(GrowSequence::LevelUpReflect),
    PROC_CALL_MEMBER(GrowSequence::ResumeGameInfo),
    PROC_JUMP(1),
    PROC_LABEL(2),
    PROC_CALL(GameSkipSequenceHelper::EscapeSkip),
    PROC_CALL_MEMBER(GrowSequence::DualLevelUpCalculate),
    PROC_CALL_MEMBER(GrowSequence::DualLevelUpShow),
    PROC_CALL_MEMBER(GrowSequence::DualLevelUpReflect),
    PROC_CALL_MEMBER(GrowSequence::ResumeGameInfo),
    PROC_JUMP(3),
    PROC_LABEL(4),
    PROC_CALL(GameSkipSequenceHelper::EscapeSkip),
    PROC_CALL_MEMBER(GrowSequence::ClassChangeCalculate),
    PROC_CALL_MEMBER(GrowSequence::ClassChangeShow),
    PROC_CALL_MEMBER(GrowSequence::ClassChangeReflect),
    PROC_CALL_MEMBER(GrowSequence::ResumeGameInfo),
    PROC_JUMP(5),
    PROC_LABEL(8),
    PROC_END,
};
