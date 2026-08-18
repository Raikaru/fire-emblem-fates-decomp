#include "map_Route.h"

void map::Route::Reset(void) {
    unsigned char zero = 0;
    unsigned char fixed = 0x80;
    this->value80 = zero;
    this->value87 = zero;
    this->value88 = zero;
    this->value0 = fixed;
}
