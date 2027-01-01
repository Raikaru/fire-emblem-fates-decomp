#include "map_Mind.h"

void map::Mind::ResetMind(void) {
    int minusOne = -1;
    int zero = 0;
    this->field5 = minusOne;
    this->field4 = minusOne;
    this->state = zero;
    this->field7 = zero;
    this->field8 = minusOne;
    this->targetUnit = zero;
    this->fieldB = minusOne;
    this->fieldA = minusOne;
    this->fieldC = zero;
    this->field10 = minusOne;
}
