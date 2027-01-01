#include "MapMind.h"

int map::Mind::GetUnit(void) const {
    return (int)UnitPool::Get(this->unit);
}
