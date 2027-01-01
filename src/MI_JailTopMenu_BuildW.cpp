#pragma Otime
#include "vps_wave37_menu.h"

int MI_JailTopMenu::BuildW(void) {
    int value = SplitLargeFixedMenuItem::BuildW();
    if (value < 100) value = 100;
    return value;
}
