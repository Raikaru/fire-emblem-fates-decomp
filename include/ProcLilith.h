#ifndef FATES_PROC_LILITH_H
#define FATES_PROC_LILITH_H

#include "ExitCounterScene.h"
#include "ProcInst.h"

struct ProcLilith : ProcInst {
    unsigned char pad30[0x534 - 0x30];
    ExitCounterScene* exitCounterScene;  // 0x534

    virtual ~ProcLilith(void);

    void SetupExitCounterScene(void);

    void SetupEnterCounterScene(void);
    void InitCounterSeq(void);
    void Persistent_TopMenu(void);
    void InitTopMenuSeq(void);
    void Persistent_SubSequence(void);
    void InitMealMenuSeq(void);
    void CreateMealMenu(void);
    void Meal1(void);
    void Meal2(void);
    void Meal3(void);
    void Meal4(void);
    void AddMealCount(void);
    void Grow1(void);
    void Meal5(void);
    void Grow2(void);
    void Grow3(void);
    void Meal6(void);
    void MealBonusItem(void);
    void SetDefaultCamera(void);
    void Offer1(void);
    void Offer2(void);
    void Offer3(void);
    void MealDeadBonusTalk(void);
    void ExitCounterScene(void);
};

#endif
