#include "misc_accessors_2.h"

void WeaponLevel::Initialize(const void *value) {
    *reinterpret_cast<const void **>(g_WeaponLevel) = value;
}
