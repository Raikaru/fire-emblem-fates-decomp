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

    void InitAfterCreateUnit(void);
    void SetupEnterCounterScene(void);
    void InitCounterSeq(void);
    void Persistent_TopMenu(void);
    void AgreeClerk(void);
    void InitTopMenuSeq(void);
    void Persistent_SubSeq(void);
    void InitFoodMenuSeq(void);
    void CreateFoodMenu(void);
    void Cooking1(void);
    void Cooking2(void);
    void Persistent_CookingSeq(void);
    void Cooking3(void);
    void Cooking4(void);
    void Cooking5(void);
    void Cooking6(void);
    bool Cooking7(void);
    void Cooking8(void);
    void Meal1(void);
    void Meal2(void);
    void MealResult1(void);
    bool MealResult2(void);
    void MealResult3(void);
    void MealResult4(void);
    void MealResult5(void);
    void UpdateRandomSeed(void);
    void GoodbyClerk(void);
    void ExitCounterScene(void);
};

#endif
