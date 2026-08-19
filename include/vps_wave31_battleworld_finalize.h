#ifndef FATES_VPS_WAVE31_BATTLEWORLD_FINALIZE_H
#define FATES_VPS_WAVE31_BATTLEWORLD_FINALIZE_H

#pragma Otime

struct BattleWorld {
    virtual ~BattleWorld(void) __attribute__((noinline));
    static void Finalize(void) __attribute__((noinline,used));
};

extern unsigned char g_BattleWorldState[];

#endif
