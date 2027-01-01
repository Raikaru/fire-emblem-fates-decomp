#pragma Otime
#include "Belong.h"
#include "Unit.h"

bool Unit::IsInvisible(void) const {
    return (Belong::Get(belong)->flags & 1) != 0;
}
