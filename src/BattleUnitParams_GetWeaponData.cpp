#pragma Otime
#include "BattleUnitParams.h"
const void *BattleUnitParams::GetWeaponData(void) const {
    unit::Item *value = weapon;
    if (value == 0) {
        return 0;
    }
    return value->ToData();
}
