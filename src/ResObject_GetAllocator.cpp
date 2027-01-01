#include "misc_accessors_2.h"

void *ResObject::GetAllocator(void) const {
    return *reinterpret_cast<void **>(g_ResObject + 4);
}
