#ifndef FATES_TITLE_TOPMENUEXTRAITEM_H
#define FATES_TITLE_TOPMENUEXTRAITEM_H

#include "title_TopMenuItem.h"

namespace title {
struct TopMenuExtraItem : TopMenuItem {
    virtual ~TopMenuExtraItem(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
};
}

#endif
