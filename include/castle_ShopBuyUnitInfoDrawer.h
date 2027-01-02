#ifndef FATES_CASTLE_SHOP_BUY_UNIT_INFO_DRAWER_H
#define FATES_CASTLE_SHOP_BUY_UNIT_INFO_DRAWER_H

struct WeaponLevelDrawer {
    static void Initialize(void);
    static void Finalize(void);
};

namespace castle {
struct ShopBuyUnitInfoDrawer {
    void Initialize(void);
    void Finalize(void);
};
}

#endif
