#include "NextLayoutMethods4.h"

void map::DualSupportCalculator::Clear(void) {
    unsigned int zero = 0;
    unsigned int minusOne = ~0u;
    this->value0 = zero;
    this->value4 = zero;
    this->value8 = minusOne;
    this->valuec = minusOne;
    this->value10 = zero;
    this->value12 = zero;
    this->value14 = zero;
    this->value16 = zero;
}

void map::TrickEnhanceCalculator::Clear(void) {
    unsigned int zero = 0;
    unsigned char nine = 9;
    this->value0 = zero;
    this->value4 = nine;
    this->value8 = zero;
    this->valuec = zero;
    this->value10 = zero;
    this->value12 = zero;
    this->value14 = zero;
    this->value16 = zero;
}
