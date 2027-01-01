#ifndef FATES_CASTLE_SHOP_BUY_UNIT_INFO_DRAWER_H
#define FATES_CASTLE_SHOP_BUY_UNIT_INFO_DRAWER_H

namespace castle {
struct WeaponLevelDrawer {
    static void Initialize(void);
    static void Finalize(void);
};

struct ShopBuyUnitInfoDrawer {
    void Initialize(void);
    void Finalize(void);
};
}

#endif
