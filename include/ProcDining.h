#ifndef FATES_PROC_DINING_H
#define FATES_PROC_DINING_H

#include "ExitCounterScene.h"
#include "ProcInst.h"

struct ProcDining : ProcInst {
    unsigned char pad30[0x53C - 0x30];
    ExitCounterScene* exitCounterScene;  // 0x53C

    virtual ~ProcDining(void);

    void Meal3(void);
    void Meal4(void);
    void UnitCommentTalk(int);
    void NoMeal(void);
    void SetupExitCounterScene(void);
};

#endif
