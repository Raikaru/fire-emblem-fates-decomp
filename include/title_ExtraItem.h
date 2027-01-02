#ifndef FATES_TITLE_EXTRA_ITEM_H
#define FATES_TITLE_EXTRA_ITEM_H

#include "title_BaseMenuItem.h"

namespace title {
struct ExtraItem : BaseMenuItem {
    virtual int BuildH(void);
    virtual int BCall(void);
};
}

#endif
