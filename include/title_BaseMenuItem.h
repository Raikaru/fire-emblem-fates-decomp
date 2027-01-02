#ifndef FATES_TITLE_BASEMENUITEM_H
#define FATES_TITLE_BASEMENUITEM_H

#include "title_BaseMenu.h"
#include "GameMenuItem.h"

namespace title {

struct BaseMenuItem : GameMenuItem {
    virtual int BuildH(void);
    virtual const wchar_t *GetName(void);
    virtual void DrawDirect(int x, int y, const wchar_t *text);
    virtual int GetItemSize(void) const;
    virtual int GetWidth(BaseMenu::ITEM_SIZE size) const;

    wchar_t name[0x10];  // 0x38
};

}  // namespace title

#endif
