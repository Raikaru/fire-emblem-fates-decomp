#pragma Otime
#include "AcceShopTopMenuItem.h"

// Retail symbol: AcceShopTopMenuItem::BuildW(void)
int AcceShopTopMenuItem::BuildW(void) {
    int value = game::menu::SplitLargeFixedMenuItem::BuildW();
    if (value < 100) {
        return 100;
    }
    return value;
}
