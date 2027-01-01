#ifndef FATES_TITLE_MAPITEM_H
#define FATES_TITLE_MAPITEM_H

#include "title_BaseMenu.h"

namespace title {

struct MapItem {
    unsigned char pad[0x20];
    int width;

    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline, used));
    int BuildH(void);
};

}  // namespace title

#endif
