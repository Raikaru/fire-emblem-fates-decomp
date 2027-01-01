#include "Force.h"

void Force::Initialize(Type newType) {
    Unit *none = 0;
    type = (unsigned char)newType;
    first = none;
    last = none;
}
