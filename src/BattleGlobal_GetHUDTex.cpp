#include "vps_wave76_accessors.h"

void *BattleGlobal::GetHUDTex(void) {
    return *reinterpret_cast<void **>(g_BattleGlobal + 0x3c);
}
