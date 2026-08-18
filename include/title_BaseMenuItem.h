#ifndef FATES_TITLE_BASE_MENU_ITEM_H
#define FATES_TITLE_BASE_MENU_ITEM_H

namespace title {
struct BaseMenuItem {
    int BuildH(void);
    int GetItemSize(void) const;
};
}


extern "C" void _ZN5title12BaseMenuItemD0Ev(void*);
#endif
