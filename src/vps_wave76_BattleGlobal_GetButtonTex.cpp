#include "vps_wave76_accessors.h"

void *BattleGlobal::GetButtonTex(void) {
    return *reinterpret_cast<void **>(g_BattleGlobal + 0x34);
}
