#pragma Otime
#include "BattleUnit.h"
#include "MagicTargetVTable.h"
#include "MagicTarget.h"

struct MagicTarget;

// Retail symbol: BattleUnit::ChangeMagicTargetSide(int)
void BattleUnit::ChangeMagicTargetSide(int side) {
    MagicTarget *target = this->magic;
    if (target != 0)
        target->vtable->changeMagicTargetSide(target, side);
}
