#include "vps_wave76_accessors.h"

void *Resource::GetStealthShaderBinary(void) {
    void *value = *reinterpret_cast<void **>(g_ResourceStealth + 4);
    if (value) {
        value = reinterpret_cast<unsigned char *>(value) + 0x80;
    }
    return value;
}
