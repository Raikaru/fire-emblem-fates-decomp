#include "map_DualSupportCalculator.h"
#include "map_TrickEnhanceCalculator.h"

void map::DualSupportCalculator::Clear(void) {
    unsigned int zero = 0;
    unsigned int minusOne = ~0u;
    this->unit = reinterpret_cast<Unit *>(zero);
    this->partner = reinterpret_cast<Unit *>(zero);
    this->x = minusOne;
    this->z = minusOne;
    this->values[0] = zero;
    this->values[1] = zero;
    this->values[2] = zero;
    this->values[3] = zero;
}

void map::TrickEnhanceCalculator::Clear(void) {
    unsigned int zero = 0;
    unsigned char nine = 9;
    this->unit = reinterpret_cast<Unit *>(zero);
    this->forceType = nine;
    this->value8 = zero;
    this->valueC = zero;
    this->value10 = zero;
    this->value12 = zero;
    this->value14 = zero;
    this->value16 = zero;
}
