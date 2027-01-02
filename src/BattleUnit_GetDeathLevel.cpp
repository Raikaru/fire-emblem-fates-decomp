#include "BattleUnit.h"
#include "BattleUnitParams.h"

int BattleUnit::GetDeathLevel() const {
    const BattleUnitParams *params = 0;
    if (g_BattleUnitData && slot >= 0 && slot < 4) params = &g_BattleUnitData->params[slot];
    if (params) return params->deathLevel;
    return 0;
}
