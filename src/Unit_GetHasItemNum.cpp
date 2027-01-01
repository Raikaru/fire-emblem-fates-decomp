#pragma Otime
#include "Unit.h"

int Unit::GetHasItemNum(void) const {
    if (items[0].id == 0) return 0;
    if (items[1].id == 0) return 1;
    if (items[2].id == 0) return 2;
    if (items[3].id == 0) return 3;
    if (items[4].id == 0) return 4;
    return 5;
}
