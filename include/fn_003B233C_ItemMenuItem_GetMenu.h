#ifndef FATES_FN_003B233C_ITEM_MENU_ITEM_GET_MENU_H
#define FATES_FN_003B233C_ITEM_MENU_ITEM_GET_MENU_H

struct Menu;

namespace {
struct ItemMenuItem {
    unsigned char pad[0xc];
    Menu* menu;

    Menu* GetMenu(void);
};
}

#endif