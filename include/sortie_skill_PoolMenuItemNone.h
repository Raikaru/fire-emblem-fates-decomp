#ifndef FATES_SORTIE_SKILL_POOL_MENU_ITEM_NONE_H
#define FATES_SORTIE_SKILL_POOL_MENU_ITEM_NONE_H

namespace sortie {
namespace skill {
struct PoolMenuItemNone {
    struct Data {
        unsigned char padding[0x38];
        int value;
    };

    unsigned char padding[0xc];
    const Data *data;

    int ACall(void);
    int GetSkill(void);
    int BuildAttribute(void);
};
}
}

#endif
