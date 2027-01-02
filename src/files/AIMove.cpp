// Retail symbol: __sti___10_AIMove_cpp
// Part of AIMove.cpp: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "AIThink.h"
#include "TerrainCost.h"
#include "map_Image.h"
#include "map_Mind.h"

// Not matching yet: 15 words differ.
int AIThink::IsEscapePosition(int x, int z) {
    if (map::Image::s_instance->left == x) {
        if (TerrainCost::GetCostFromUnit(this->unit, map::Image::s_instance->fieldC08.Get(x - 1, z)) >= 0)
            return 1;
    }
    if (map::Image::s_instance->top == z) {
        if (TerrainCost::GetCostFromUnit(this->unit, map::Image::s_instance->fieldC08.Get(x, z - 1)) >= 0)
            return 1;
    }
    if (map::Image::s_instance->right - 1 == x) {
        if (TerrainCost::GetCostFromUnit(this->unit, map::Image::s_instance->fieldC08.Get(x + 1, z)) >= 0)
            return 1;
    }
    if (map::Image::s_instance->bottom - 1 == z) {
        if (TerrainCost::GetCostFromUnit(this->unit, map::Image::s_instance->fieldC08.Get(x, z + 1)) >= 0)
            return 1;
    }
    if (GetTrickFromAccess(x, z, (map::trick::Type)6) != 0)
        return 1;
    return 0;
}

// Not matching yet: 34 words differ.
int AIThink::ActionMoveIdle(int, AIValue *, AIValue *) {
    if (IsMoveOver(this->unit, this->unit->x, this->unit->z))
        return MoveTo(this->unit->x, this->unit->z, 0);
    if (IsAllowIdleMutation() == 0)
        return 0;
    map::Mind::Get()->x = this->unit->x;
    map::Mind::Get()->z = this->unit->z;
    map::Mind::Get()->state = 1;
    if (ProcessingMutation() == 1) {
        if (map::Mind::Get()->state != 1)
            return 1;
    }
    map::Mind::Get()->state = 0;
    this->unit->ai.flags |= 0x400000;
    return 0;
}
