#include "MapMind.h"

Unit *map::Mind::GetDoubleTradeUnit(void) const {
    return UnitPool::Get(this->doubleTradeUnit);
}
