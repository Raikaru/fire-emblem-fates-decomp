#include "vps_wave76_accessors.h"

void WeaponBonus::Initialize(const void *value) {
    *reinterpret_cast<const void **>(g_WeaponBonus + 4) = value;
}
