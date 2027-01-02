#pragma Otime
#include "BattleUnit.h"

#include "ClothGroup.h"

// Retail symbol: BattleUnit::Stabilize(void)
void BattleUnit::Stabilize(void) {
    ClothGroup *value = group;
    stable = 1;
    if (value)
        value->Stabilize();
}
