#include "MapMind.h"

Unit *map::Mind::GetUnit(void) const {
    return UnitPool::Get(this->unit);
}
