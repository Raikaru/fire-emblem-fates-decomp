#pragma Otime
#include "menu_accessors.h"

// MI_DiningTopMenu::BuildW(void)
int MI_DiningTopMenu::BuildW(void) {
    int value = GetDiningValue();
    if (value < 100) value = 100;
    return value;
}
