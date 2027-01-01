#include "vps_wave76_accessors.h"

void *ResObject::GetAllocator(void) const {
    return *reinterpret_cast<void **>(g_ResObject + 4);
}
