#ifndef FATES_ACCE_SHOP_TOP_MENU_ITEM_H
#define FATES_ACCE_SHOP_TOP_MENU_ITEM_H

struct ProcInst {
    void Jump(int) __attribute__((noinline));
};

extern ProcInst *g_AcceShopTopMenuItemProc;

namespace game {
namespace menu {
struct SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline));
};
}
}

struct AcceShopTopMenuItem : game::menu::SplitLargeFixedMenuItem {
    int BuildAttribute(void);
    int BCall(void) __attribute__((noinline));
    int BuildW(void) __attribute__((noinline));
};

#endif
