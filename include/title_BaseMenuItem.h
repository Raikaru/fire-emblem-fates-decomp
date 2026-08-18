#ifndef FATES_TITLE_BASE_MENU_ITEM_H
#define FATES_TITLE_BASE_MENU_ITEM_H

namespace title {
struct BaseMenu {
    enum ITEM_SIZE {
        ITEM_OTHER = 0,
        ITEM_SMALL = 1,
    };
};

struct BaseMenuItem {
    int BuildH(void);
    int GetItemSize(void) const;
    int GetWidth(BaseMenu::ITEM_SIZE size) const
        __attribute__((noinline,used));
};
}


extern "C" void _ZN5title12BaseMenuItemD0Ev(void*);
#endif
