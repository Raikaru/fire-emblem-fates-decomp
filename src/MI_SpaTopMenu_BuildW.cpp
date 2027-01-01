#pragma Otime
#include "menu_methods.h"

int MI_SpaTopMenu::BuildW(void) {
    int value = game::menu::SplitLargeFixedMenuItem::BuildW();
    if (value < 100) return 100;
    return value;
}
