#include "misc_accessors_2.h"

void *Resource::GetColorMapBinary(void) {
    void *value = *reinterpret_cast<void **>(g_ResourceColorMap + 4);
    if (value) {
        value = reinterpret_cast<unsigned char *>(value) + 0x80;
    }
    return value;
}
