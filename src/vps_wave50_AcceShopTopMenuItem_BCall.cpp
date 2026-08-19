#pragma Otime
#include "AcceShopTopMenuItem.h"

// Retail symbol: AcceShopTopMenuItem::BCall(void)
int AcceShopTopMenuItem::BCall(void) {
    g_AcceShopTopMenuItemProc->Jump(0xc);
    return 0x401;
}
