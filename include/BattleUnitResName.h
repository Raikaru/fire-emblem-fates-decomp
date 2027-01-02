#ifndef FATES_BATTLE_UNIT_RES_NAME_H
#define FATES_BATTLE_UNIT_RES_NAME_H
#include "AssetTallType.h"

struct BattleUnitResName {
    unsigned char pad[0x310];
    const char *animationNames[256]; // 0x310
    unsigned char pad710[0x74C-0x710];
    unsigned int flags; // 0x74C
    AssetTallType tallType; // 0x750
    void ClearEventAnims(void) __attribute__((noinline));
    void ClearBattleAnims(void) __attribute__((noinline));
};

#endif
