#pragma Otime
#include "Unit.h"

void Unit::DetachClone(void) {
    if (clone == 0) return;
    clone->clone = 0;
    clone = 0;
}
