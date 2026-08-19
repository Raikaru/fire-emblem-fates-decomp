#include "vps_wave31_battleworld_finalize.h"

// Retail symbol: BattleWorld::Finalize(void)
void BattleWorld::Finalize(void) {
    BattleWorld *value = *reinterpret_cast<BattleWorld **>(g_BattleWorldState + 0x30);
    if (value)
        delete value;
    *reinterpret_cast<BattleWorld **>(g_BattleWorldState + 0x30) = 0;
}
