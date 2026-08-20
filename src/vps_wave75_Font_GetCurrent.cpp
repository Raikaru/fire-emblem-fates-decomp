#include "vps_wave75_direct_accessors.h"

int Font::GetCurrent(void) {
    return *reinterpret_cast<unsigned char *>(g_Font);
}
