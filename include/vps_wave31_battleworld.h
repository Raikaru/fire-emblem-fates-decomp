#ifndef FATES_VPS_WAVE31_BATTLEWORLD_H
#define FATES_VPS_WAVE31_BATTLEWORLD_H

#pragma Otime

struct BattleWorld;
extern unsigned char g_BattleWorldState[];

struct BattleWorld {
    static BattleWorld *Get(void) __attribute__((noinline,used));
};

#endif
