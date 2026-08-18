#ifndef FATES_FN_003C247C_NAME_EDIT_MENU_ITEM_GET_MENU_H
#define FATES_FN_003C247C_NAME_EDIT_MENU_ITEM_GET_MENU_H

struct Menu;

namespace {
struct NameEditMenuItem {
    unsigned char pad[0xc];
    Menu* menu;

    Menu* GetMenu(void);
};
}

#endif