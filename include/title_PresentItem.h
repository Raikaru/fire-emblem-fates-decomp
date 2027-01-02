#ifndef FATES_TITLE_PRESENTITEM_H
#define FATES_TITLE_PRESENTITEM_H

#include "title_ExtraItem.h"

namespace title {
struct PresentItem : ExtraItem {
    virtual ~PresentItem(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
    virtual int GetWidth(BaseMenu::ITEM_SIZE) const;
};
}

#endif
