#ifndef FATES_TITLE_TEMPITEM_H
#define FATES_TITLE_TEMPITEM_H

#include "title_BaseMenuItem.h"

namespace title {

struct TempItem : BaseMenuItem {
    virtual ~TempItem(void);
    virtual int BuildAttribute(void);
    virtual int BuildH(void);
    virtual int ACall(void);
    virtual int BCall(void);
    virtual int GetWidth(BaseMenu::ITEM_SIZE) const;
};

}  // namespace title

#endif
