#ifndef FATES_VPS_WAVE39_PROC_TALK_MANAGER_H
#define FATES_VPS_WAVE39_PROC_TALK_MANAGER_H

extern void *g_ProcTalkManagerGameSkip;
extern unsigned short g_ProcTalkManagerMaxPriority;
extern void *g_ProcTalkManagerInstance;

extern void GameSkipTick(void) __attribute__((noinline));
extern int FadeIsFading(void *) __attribute__((noinline));
extern void StartSkipImpl(void *, int) __attribute__((noinline));

struct ProcTalkManager {
    void IsGameSkip(void) __attribute__((noinline));
    unsigned short GetMaxPriority(void) __attribute__((noinline));
    int IsExist(void) __attribute__((noinline));
    int IsFading(void) __attribute__((noinline));
    void StartSkip(void) __attribute__((noinline));
};

#endif
