#pragma Otime
#include "WeaponInteract.h"

// WeaponInteract::Initialize(const void*)
void WeaponInteract::Initialize(const void *value) {
    *reinterpret_cast<const void **>(g_WeaponInteractState + 8) = value;
}
