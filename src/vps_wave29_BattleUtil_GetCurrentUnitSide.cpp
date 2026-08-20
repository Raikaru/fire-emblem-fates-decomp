#include "vps_wave29_battleutil_current_side.h"

// Retail symbol: BattleUtil::GetCurrentUnitSide(void)
bool GetCurrentUnitSide(void) {
    if (*reinterpret_cast<unsigned int *>(
        reinterpret_cast<char *>(g_battleutil_state) + 0x2714) & 1)
        return true;
    return false;
}

