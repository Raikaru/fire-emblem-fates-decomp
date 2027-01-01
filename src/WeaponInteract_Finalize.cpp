#pragma Otime
#include "WeaponInteract.h"

void WeaponInteract::Finalize(void) {
    if (*reinterpret_cast<const void **>(g_WeaponInteractState + 8))
        *reinterpret_cast<const void **>(g_WeaponInteractState + 8) = 0;
}
