#ifndef FATES_TITLE_BASEMENUITEM_H
#define FATES_TITLE_BASEMENUITEM_H

#include "title_BaseMenu.h"

namespace title {

struct BaseMenuItem {
    unsigned char pad[0x38];
    char name[1];

    const char *GetName(void) __attribute__((noinline, used));
    int BuildH(void);
    int GetItemSize(void) const;
    int GetWidth(BaseMenu::ITEM_SIZE size) const __attribute__((noinline, used));
};

}  // namespace title

#endif
