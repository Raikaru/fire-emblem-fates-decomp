#ifndef FATES_PROC_DINING_H
#define FATES_PROC_DINING_H

#include "ExitCounterScene.h"

struct ProcDining {
    unsigned char pad[0x53C];
    ExitCounterScene* exitCounterScene;

    void Meal3(void);
    void Meal4(void);
    void UnitCommentTalk(int);
    void NoMeal(void);
    void SetupExitCounterScene(void);
};

#endif
