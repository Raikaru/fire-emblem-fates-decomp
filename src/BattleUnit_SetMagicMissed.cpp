#pragma Otime
#include "BattleUnit.h"
#include "MagicTargetVTable.h"
#include "MagicTarget.h"

struct MagicTarget;

// Retail symbol: BattleUnit::SetMagicMissed(void)
void BattleUnit::SetMagicMissed(void) {
    MagicTarget *target = this->magic;
    if (target != 0)
        target->vtable->setMagicMissed(target);
}
