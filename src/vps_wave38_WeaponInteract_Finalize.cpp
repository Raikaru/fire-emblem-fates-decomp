#pragma Otime
#include "vps_wave38_weapon_interact.h"

void WeaponInteract::Finalize(void) {
    const void *value = *reinterpret_cast<const void **>(g_WeaponInteractState + 8);
    if (value)
        *reinterpret_cast<const void **>(g_WeaponInteractState + 8) = 0;
}
