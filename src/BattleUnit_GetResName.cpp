#include "BattleUnit.h"
#include "BattleUnitParams.h"

const BattleUnitResName* BattleUnit::GetResName() const {
    if (g_BattleUnitData && slot >= 0 && slot < 4) goto found;
    return 0;
found:
    return &g_BattleUnitData->resources[slot];
}
