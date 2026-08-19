#include "vps_wave31_battleworld.h"

// Retail symbol: BattleWorld::Get(void)
BattleWorld *BattleWorld::Get(void) {
    return *reinterpret_cast<BattleWorld **>(g_BattleWorldState + 0x30);
}
