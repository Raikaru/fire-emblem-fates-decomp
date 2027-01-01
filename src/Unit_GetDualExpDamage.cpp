#pragma Otime
#include "Unit.h"

int Unit::GetDualExpDamage(ExpMode::Type mode, const Unit *unit) const {
    int value = GetExpDamage(mode, unit);
    if (value >= 2)
        value >>= 1;
    return value;
}
