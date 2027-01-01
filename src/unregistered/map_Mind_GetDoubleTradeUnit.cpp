#include "MapMind.h"

int map::Mind::GetDoubleTradeUnit(void) const {
    return (int)UnitPool::Get(this->doubleTradeUnit);
}
