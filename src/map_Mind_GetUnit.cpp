#include "MapMindBand50.h"

int map::Mind::GetUnit(void) const {
    return (int)UnitPool::Get(this->unit);
}
