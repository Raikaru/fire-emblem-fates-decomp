#include "vps_wave29_battleunit_stabilize.h"

// Retail symbol: BattleUnit::Stabilize(void)
void BattleUnit::Stabilize(void) {
    ClothGroup *value = group;
    stable = 1;
    if (value)
        value->Stabilize();
}
