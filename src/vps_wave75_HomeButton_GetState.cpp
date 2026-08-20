#include "vps_wave75_direct_accessors.h"

int HomeButton::GetState(void) {
    return *reinterpret_cast<unsigned char *>(g_HomeButton + 7);
}
