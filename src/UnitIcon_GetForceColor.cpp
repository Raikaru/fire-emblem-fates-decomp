#pragma Otime
#include "UnitIcon.h"
int UnitIcon::GetForceColor(Force::Type force, bool isPlayer) {
    if (force == 0) return 0;
    if (force == 1) return isPlayer ? 3 : 1;
    if (force == 2) return 2;
    return 0;
}
