#ifndef FATES_TITLE_TOP_MENU_START_ITEM_H
#define FATES_TITLE_TOP_MENU_START_ITEM_H

#include "title_TopMenuItem.h"

namespace title {
struct TopMenuStartItem : TopMenuItem {
    virtual ~TopMenuStartItem(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
    virtual int GetItemSize(void) const;
};
}

#endif
