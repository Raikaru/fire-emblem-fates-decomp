#include "vps_wave34_contents_accessors.h"

#pragma Otime

int CommandAlter::GetCommandOffset(void) {
    return *(int *)((char *)g_CommandAlter + 0x1c);
}
