#pragma Otime
#include "BattleWorld.h"

struct BattleWorld;
extern unsigned char g_BattleWorldState[];

// Retail symbol: BattleWorld::Get(void)
BattleWorld *BattleWorld::Get(void) {
    return *reinterpret_cast<BattleWorld **>(g_BattleWorldState + 0x30);
}
