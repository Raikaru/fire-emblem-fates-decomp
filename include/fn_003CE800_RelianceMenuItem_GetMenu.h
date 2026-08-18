#ifndef FATES_FN_003CE800_RELIANCE_MENU_ITEM_GET_MENU_H
#define FATES_FN_003CE800_RELIANCE_MENU_ITEM_GET_MENU_H

struct Menu;

namespace {
struct RelianceMenuItem {
    unsigned char pad[0xc];
    Menu *menu;

    Menu *GetMenu(void);
};
}

#endif