#ifndef FATES_PROC_TALK_MANAGER_H
#define FATES_PROC_TALK_MANAGER_H

#include "ProcInst.h"
#include "TalkWindow.h"
#include "TalkConst.h"

extern void *g_ProcTalkManagerGameSkip;
extern unsigned short g_ProcTalkManagerMaxPriority;
extern void *g_ProcTalkManagerInstance;

extern void GameSkipTick(void) __attribute__((noinline));
extern int FadeIsFading(void *) __attribute__((noinline));
extern void StartSkipImpl(void *, int) __attribute__((noinline));

struct ProcTalkManager : ProcInst {
    unsigned char unknown30[0xC];
    TalkWindow windows[3]; // +0x3C, stride 0x600
    unsigned char unknown123C[0x1294 - 0x123C];
    signed char talkType; // +0x1294
    unsigned char selectingWindow;
    unsigned char unknown1296[0x12E4 - 0x1296];
    unsigned char loading; // +0x12E4
    unsigned char noFaceFade;
    unsigned char deleteInSkip;
    unsigned char unknown12E7[6];
    unsigned char drawerReady;
    unsigned char unknown12EE[2];
    ProcInst *continuation;
    TalkWindow *currentWindow;
    TalkWindow *savedWindow;
    unsigned char skipShadowOut;
    unsigned char shadowEnabled;
    unsigned char unknown12FE[2];
    int shadowFrames;

    void DisableSkip(void);
    int GetFaceFadeTime(void);
    void Cont(void);
    void EndFade(bool);
    void SetVisibleForCastle(bool);
    void CloseTalkWindow(void);
    void SetTalkType(TalkConst::TalkType);
    TalkWindow *GetFreeWindow(TalkConst::LocationType);
    TalkWindow *GetTalkWindow(const char*,bool);
    TalkWindow *GetTalkWindowForCulcWidth(char*);
    void ActivateCurrentWindow(void);
    void IsGameSkip(void) __attribute__((noinline));
    unsigned short GetMaxPriority(void) __attribute__((noinline));
    static int IsExist(void) __attribute__((noinline));
    int IsFading(void) __attribute__((noinline));
    void StartSkip(void) __attribute__((noinline));

    virtual void TickShadowIn(void);
    virtual void TickShadowOut(void);
    void Load(void);
    void WaitLoadAsync(void);
    void StartFade(void);
    void Skip(void);
    void EndFadeForce(void);
    void Release(void);
    static ProcTalkManager *CreateInstanceBind(ProcInst *);
    void InitializeDirect(const wchar_t *);
};

#endif
