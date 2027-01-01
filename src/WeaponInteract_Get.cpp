#pragma Otime
#include "WeaponInteract.h"

const void *WeaponInteract::Get(void) {
    return *reinterpret_cast<const void **>(g_WeaponInteractState + 8);
}
