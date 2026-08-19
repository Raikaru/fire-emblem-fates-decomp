#ifndef FATES_VPS_WAVE40_BATTLE_DIALOG_H
#define FATES_VPS_WAVE40_BATTLE_DIALOG_H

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

struct FoodMenuMultiple {
    int IsFood1Select(void) __attribute__((noinline));
};

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

struct GameDialogItemNo {
    int ACall(void) __attribute__((noinline));
    const wchar_t *GetName(void) __attribute__((noinline));
};

#endif
