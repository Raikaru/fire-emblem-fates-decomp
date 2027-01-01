#include "vps_wave28_battleunit_change_magic_side.h"

// Retail symbol: BattleUnit::ChangeMagicTargetSide(int)
void BattleUnit::ChangeMagicTargetSide(int side) {
    MagicTarget *target = this->magic;
    if (target != 0)
        target->vtable->changeMagicTargetSide(target, side);
}
