#include "Unit.h"

// Retail symbol: Unit::GetDoubleMovePower(const Unit*) const
int Unit::GetDoubleMovePower(const Unit *unit) const {
    (void)unit;
    return doubleMoveUnit->doubleMovePower;
}
