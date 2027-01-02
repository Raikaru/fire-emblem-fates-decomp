#include "unit_Cloth.h"

void unit::Cloth::Clear(void) {
    this->value0 = 0;
    reinterpret_cast<unsigned int &>(this->accessories) = 0;
}
