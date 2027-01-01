#include "vps_wave34_accessors.h"

#pragma Otime

int MI_LilithTop::BuildW(void) {
    int value = SplitLargeFixedMenuItem::BuildW();
    if (value < 100) value = 100;
    return value;
}
