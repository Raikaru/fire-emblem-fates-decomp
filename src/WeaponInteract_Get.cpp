#pragma Otime
#include "vps_wave38_weapon_interact.h"

const void *WeaponInteract::Get(void) {
    return *reinterpret_cast<const void **>(g_WeaponInteractState + 8);
}
