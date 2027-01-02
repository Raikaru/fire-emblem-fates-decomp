#ifndef FATES_TITLE_MAPITEM_H
#define FATES_TITLE_MAPITEM_H

#include "title_BaseMenuItem.h"

namespace title {

struct MapItem : BaseMenuItem {
    virtual ~MapItem(void);
    virtual int BuildAttribute(void);
    virtual int BuildH(void);
    virtual int ACall(void);
    virtual int BCall(void);
    virtual int GetWidth(BaseMenu::ITEM_SIZE) const;
};

}  // namespace title

#endif
