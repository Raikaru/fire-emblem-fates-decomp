#include "Mess.h"
#ifndef FATES_BATTLE_DIALOG_H
#define FATES_BATTLE_DIALOG_H

#include "GameDialogItemNo.h"
#include "FoodMenuMultiple.h"

extern void *g_BattleController;
extern unsigned char g_BattleState[];
extern unsigned char g_BattleControllerHandle[];
extern void *GetBattleController(void *) __attribute__((noinline));

struct BattleController {
    int IsBlurring(void) __attribute__((noinline));
    int IsRunning(void) __attribute__((noinline));
};

struct BattleSoundActor {
    unsigned char padding[9];
    unsigned char voiceCanceled;
    int IsVoiceCanceled(void) __attribute__((noinline));
};

struct CameraButton {
    virtual void Dummy0(void) __attribute__((noinline));
    virtual void Dummy1(void) __attribute__((noinline));
    virtual void Dummy2(void) __attribute__((noinline));
    virtual void Dummy3(void) __attribute__((noinline));
    virtual void Invoke(void) __attribute__((noinline));
};

struct CameraButtonProc {
    void Persistent(void) __attribute__((noinline));
};


#endif
