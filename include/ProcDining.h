#ifndef FATES_PROC_DINING_H
#define FATES_PROC_DINING_H

#include "CounterScene.h"
#include "GameSkipControl.h"
#include "NextDirectMethods3.h"
#include "ProcInst.h"

struct Unit;

struct DiningCookTitle {
    unsigned char unknown00[8];
    unsigned char category;
    unsigned char unknown09[0xB];
};

struct ProcDining : ProcInst {
    unsigned char pad30[0x528 - 0x30];
    Unit *guest;
    Unit *cook;
    unsigned char pad530[12];
    CounterScene *exitCounterScene;  // 0x53C
    GameSkipControl skipControl;
    unsigned char unknown54C[8];
    castle::SimpleStandTalkWindow *clerkTalkWindow;
    unsigned char unknown558[0x1C];
    const DiningCookTitle *cookTitle;
    unsigned char unknown578[8];
    int resultState;
    unsigned char unknown584[0x978 - 0x584];
    const char *clerkName;


    virtual ~ProcDining(void);
    virtual void Persistent(void);
    struct ClerkMessType {
        enum Value { Intro = 0, CookComplete = 6, CookAccident = 7, FoodMenu = 99 };
    };
    void GetClerkMessId(char *, int, ClerkMessType::Value);
    void CreateMealResultMess_Dish(wchar_t *, int);
    bool CreateMealResultMess_CookTitle(wchar_t *, int);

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
