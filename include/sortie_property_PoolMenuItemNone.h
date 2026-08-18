#ifndef FATES_SORTIE_PROPERTY_POOL_MENU_ITEM_NONE_H
#define FATES_SORTIE_PROPERTY_POOL_MENU_ITEM_NONE_H

namespace sortie {
namespace property {
struct PoolMenuItemNone {
    struct Data {
        unsigned char padding[0x38];
        int value;
    };

    unsigned char padding[0xc];
    const Data *data;

    int ACall(void);
    int BuildAttribute(void);
};
}
}

#endif
