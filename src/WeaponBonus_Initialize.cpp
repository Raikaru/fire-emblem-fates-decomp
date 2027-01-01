#include "misc_accessors_2.h"

void WeaponBonus::Initialize(const void *value) {
    *reinterpret_cast<const void **>(g_WeaponBonus + 4) = value;
}
