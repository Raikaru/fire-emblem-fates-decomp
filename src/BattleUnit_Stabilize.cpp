#pragma Otime
#include "BattleUnit.h"

struct ClothGroup {
    void Stabilize(void) __attribute__((noinline));
};

// Retail symbol: BattleUnit::Stabilize(void)
void BattleUnit::Stabilize(void) {
    ClothGroup *value = group;
    stable = 1;
    if (value)
        value->Stabilize();
}
