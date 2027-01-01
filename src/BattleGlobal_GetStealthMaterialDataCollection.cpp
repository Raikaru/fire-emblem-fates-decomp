#include "vps_wave76_accessors.h"

void *BattleGlobal::GetStealthMaterialDataCollection(void) {
    return *reinterpret_cast<void **>(g_BattleGlobal + 0x44);
}
