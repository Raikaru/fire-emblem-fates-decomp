#include "vps_wave75_direct_accessors.h"

WeaponLevel *WeaponLevel::Get(void) {
    return *reinterpret_cast<WeaponLevel **>(g_WeaponLevel);
}
