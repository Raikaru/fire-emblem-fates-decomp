#pragma Otime
#include "MyRoomTopMenuItem.h"

// MyRoomTopMenuItem::BuildW(void)
int MyRoomTopMenuItem::BuildW(void) {
    int value = SplitLargeFixedMenuItem::BuildW();
    if (value < 100) {
        value = 100;
    }
    return value;
}
