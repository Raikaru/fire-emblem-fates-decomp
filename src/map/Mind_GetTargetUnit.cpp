#include "MapMind.h"

Unit *map::Mind::GetTargetUnit(void) const {
    return UnitPool::Get(this->targetUnit);
}
