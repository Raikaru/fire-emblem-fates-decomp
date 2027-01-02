#ifndef FATES_PROC_LILITH_H
#define FATES_PROC_LILITH_H

#include "LilithCounterScene_Destructor.h"
#include "castle_Food.h"
#include "ProcInst.h"

struct Unit;
namespace castle { struct SimpleStandTalkWindow; }

struct ProcLilith : ProcInst {
    unsigned char pad30[6];
    unsigned char visiting; // +0x36
    unsigned char unknown37;
    unsigned char pad38[0x524 - 0x38];
    Unit *lilith;
    Unit *player;
    unsigned char unknown52C[8];
    LilithCounterScene* exitCounterScene;  // 0x534
    unsigned char unknown538[0x544-0x538];
    castle::SimpleStandTalkWindow *talkWindow;

    virtual ~ProcLilith(void);
    virtual void Persistent(void);
    const char *GetFoodEffect(const castle::Food::Data *);
    void DrawLower(bool);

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
