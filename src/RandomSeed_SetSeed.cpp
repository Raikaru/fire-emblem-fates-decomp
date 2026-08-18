#include "DirectAccessors.h"

void RandomSeed::SetSeed(const RandomSeed *seed) {
    this->values[0] = seed->values[0];
    this->values[1] = seed->values[1];
    this->values[2] = seed->values[2];
    this->values[3] = seed->values[3];
}
