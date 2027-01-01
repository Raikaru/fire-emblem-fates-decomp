#pragma Otime
#include "EffectObject.h"

extern "C" unsigned char g_effect_allocator[];
const void *EffectObject::GetAllocator(void) const {
    return *reinterpret_cast<void **>(g_effect_allocator + 4);
}
