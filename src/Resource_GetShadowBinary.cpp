#include "vps_wave76_accessors.h"

void *Resource::GetShadowBinary(void) {
    void *value = *reinterpret_cast<void **>(g_ResourceShadow + 4);
    if (value) {
        value = reinterpret_cast<unsigned char *>(value) + 0x80;
    }
    return value;
}
