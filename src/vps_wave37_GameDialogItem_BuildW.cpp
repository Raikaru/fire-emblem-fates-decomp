#pragma Otime
#include "vps_wave37_menu.h"

int GameDialogItem::BuildW(void) {
    int value = BasicMenuItem::BuildW();
    if (value < 80) value = 80;
    return value;
}
