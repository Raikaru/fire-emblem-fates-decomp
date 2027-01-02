#ifndef FATES_TITLE_TOPMENUCOPYITEM_H
#define FATES_TITLE_TOPMENUCOPYITEM_H

#include "title_TopMenuItem.h"

namespace title {
struct TopMenuCopyItem : TopMenuItem {
    virtual ~TopMenuCopyItem(void);
    virtual int BuildAttribute(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
};
}

#endif
