#pragma Otime
#include "vps_wave38_weapon_interact.h"

void WeaponInteract::Finalize(void) {
    if (*reinterpret_cast<const void **>(g_WeaponInteractState + 8))
        *reinterpret_cast<const void **>(g_WeaponInteractState + 8) = 0;
}
