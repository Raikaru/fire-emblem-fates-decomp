#include "vps_wave76_accessors.h"

void WeaponLevel::Initialize(const void *value) {
    *reinterpret_cast<const void **>(g_WeaponLevel) = value;
}
