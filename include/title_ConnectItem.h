#ifndef FATES_TITLE_CONNECTITEM_H
#define FATES_TITLE_CONNECTITEM_H

#include "title_ExtraItem.h"

namespace title {
struct ConnectItem : ExtraItem {
    virtual ~ConnectItem(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
    virtual int GetWidth(BaseMenu::ITEM_SIZE) const;
};
}

#endif
