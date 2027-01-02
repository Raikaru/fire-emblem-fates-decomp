#include "BattleUnit.h"
#include "BattleUnitParams.h"

nn::math::VEC3 BattleUnit::GetFocusPos() const {
    nn::math::VEC3 result = position;
    const BattleUnitResName *resource = 0;
    if (g_BattleUnitData && slot >= 0 && slot < 4) resource = &g_BattleUnitData->resources[slot];
    if (resource) result.y += resource->tallType.GetHeightOffset();
    return result;
}
