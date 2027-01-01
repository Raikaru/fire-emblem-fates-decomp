#pragma Otime
#include "vps_wave41_menu_accessors.h"

// MI_LeaveMenuBase::BuildW(void)
int MI_LeaveMenuBase::BuildW(void) {
    unsigned char *value = *reinterpret_cast<unsigned char **>(reinterpret_cast<char *>(this) + 0xc);
    return *reinterpret_cast<int *>(value + 0x68);
}
