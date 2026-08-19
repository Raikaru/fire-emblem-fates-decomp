#include "vps_wave28_battleunit_set_magic_missed.h"

// Retail symbol: BattleUnit::SetMagicMissed(void)
void BattleUnit::SetMagicMissed(void) {
    MagicTarget *target = this->magic;
    if (target != 0)
        target->vtable->setMagicMissed(target);
}
