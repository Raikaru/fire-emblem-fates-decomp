#include "vps_wave75_direct_accessors.h"

void *FieldWorld::GetObjectList(void) {
    void *data = *reinterpret_cast<void **>(
        reinterpret_cast<unsigned char *>(g_FieldWorld) + 8);
    return reinterpret_cast<unsigned char *>(data) + 0x54;
}
