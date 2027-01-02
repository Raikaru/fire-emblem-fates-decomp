#ifndef FATES_PROC_TALK_MANAGER_H
#define FATES_PROC_TALK_MANAGER_H

#include "ProcInst.h"

extern void *g_ProcTalkManagerGameSkip;
extern unsigned short g_ProcTalkManagerMaxPriority;
extern void *g_ProcTalkManagerInstance;

extern void GameSkipTick(void) __attribute__((noinline));
extern int FadeIsFading(void *) __attribute__((noinline));
extern void StartSkipImpl(void *, int) __attribute__((noinline));

struct ProcTalkManager : ProcInst {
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
