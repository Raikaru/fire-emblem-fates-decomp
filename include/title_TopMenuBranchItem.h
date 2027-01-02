#ifndef FATES_TITLE_TOP_MENU_BRANCH_ITEM_H
#define FATES_TITLE_TOP_MENU_BRANCH_ITEM_H

#include "title_TopMenuItem.h"

namespace title {
struct TopMenuBranchItem : TopMenuItem {
    virtual ~TopMenuBranchItem(void);
    virtual int BuildAttribute(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
    virtual int GetItemSize(void) const;
};
}

#endif
