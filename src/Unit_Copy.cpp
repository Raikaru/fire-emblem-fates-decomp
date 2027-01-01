#pragma Otime
#include "Unit.h"

void Unit::Copy(const Unit *other) {
    if (other != 0) *this = *other;
}
