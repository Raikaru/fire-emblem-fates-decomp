#ifndef FATES_TITLE_TOPMENUDELETEITEM_H
#define FATES_TITLE_TOPMENUDELETEITEM_H

#include "title_TopMenuItem.h"

namespace title {
struct TopMenuDeleteItem : TopMenuItem {
    virtual ~TopMenuDeleteItem(void);
    virtual int BuildAttribute(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
};
}

#endif
