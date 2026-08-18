#include "DirectAccessors.h"

void HeightData::Clear(void) {
    this->layer = 2;
    this->values[0] = 0;
    this->values[1] = 0;
    this->values[2] = 0;
    this->values[3] = 0;
}
