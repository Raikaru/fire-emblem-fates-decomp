#include "MapMindBand50.h"

int map::Mind::GetTargetUnit(void) const {
    return (int)UnitPool::Get(this->targetUnit);
}
