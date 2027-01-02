#ifndef FATES_GROWSEQUENCE_H
#define FATES_GROWSEQUENCE_H

#include "ProcInst.h"

struct GrowSequence : ProcInst {
    void Calculate(void);
    void GainExp(void);
    void LevelUp(void);
    void ClassChange(void);
    void GainSkill(void);
    void ForgetSkill(void);
    void BranchSkill(void);
    void DualLevelUp(void);
    void DualGainSkill(void);
    void DualForgetSkill(void);
    void GainWeaponExp(void);
    void WeaponLevelUp(void);
    void DualGainWeaponExp(void);
    void LevelUpCalculate(void);
    void LevelUpShow(void);
    void LevelUpReflect(void);
    void ResumeGameInfo(void);
    void DualLevelUpCalculate(void);
    void DualLevelUpShow(void);
    void DualLevelUpReflect(void);
    void ClassChangeCalculate(void);
    void ClassChangeShow(void);
    void ClassChangeReflect(void);
};

#endif
