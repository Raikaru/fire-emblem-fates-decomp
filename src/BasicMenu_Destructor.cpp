#pragma O3
#pragma Otime
#include "BasicMenu.h"
#include "BasicMenuItem.h"
#include "Darkness.h"

// The complete destructor (0x004FBAA0) matches retail apart from its literal
// pool: ARMCC puts the pool after both destructors, retail directly after this
// one. Only the deleting destructor (0x004FBA8C) is registered.
BasicMenu::~BasicMenu(void) {
    if ((menuFlags & FLAG_IN_PARENT) && parentMenu)
        parentMenu->childMenuNum--;
    if ((menuFlags & FLAG_CLOSING_IN_PARENT) && parentMenu)
        parentMenu->closingChildNum--;
    for (int i = 0; i < allItemNum; i++)
        delete allItems[i];
    if (text) {
        delete[] text;
        text = 0;
    }
    if (items) {
        delete[] items;
        items = 0;
    }
    if (allItems) {
        delete[] allItems;
        allItems = 0;
    }
    if (menuFlags & FLAG_DARKNESS) {
        Darkness::Stop(static_cast<prim::Target::Type>(target));
        menuFlags &= ~FLAG_DARKNESS;
    }
}
