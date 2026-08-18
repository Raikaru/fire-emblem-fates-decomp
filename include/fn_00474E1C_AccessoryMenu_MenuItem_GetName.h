#ifndef FATES_FN_00474E1C_ACCESSORY_MENU_MENU_ITEM_GET_NAME_H
#define FATES_FN_00474E1C_ACCESSORY_MENU_MENU_ITEM_GET_NAME_H

namespace castle {
namespace {
struct AccessoryMenu {
    struct MenuItem {
        unsigned char pad[0x78];
        const char *name;

        const char **GetName(void);
    };
};
}
}

#endif