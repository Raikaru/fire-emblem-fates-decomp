#ifndef FATES_ACCE_SHOP_TOP_MENU_ITEM_H
#define FATES_ACCE_SHOP_TOP_MENU_ITEM_H

#include "game_menu_SplitLargeFixedMenuItem.h"
#include "ProcInst.h"

extern ProcInst *g_AcceShopTopMenuItemProc;

struct AcceShopTopMenuItem : game::menu::SplitLargeFixedMenuItem {
    int BuildAttribute(void);
    int BCall(void) __attribute__((noinline));
    int BuildW(void) __attribute__((noinline));
};

#endif
