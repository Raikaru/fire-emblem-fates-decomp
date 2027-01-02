#include "BattleUnit.h"
#include "BattleUnitParams.h"

const BattleUnitParams* BattleUnit::GetUnitParams() const {
    if (g_BattleUnitData && slot >= 0 && slot < 4) return &g_BattleUnitData->params[slot];
    return 0;
}
