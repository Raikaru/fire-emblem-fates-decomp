#ifndef FATES_TITLE_ALLDELETEITEM_H
#define FATES_TITLE_ALLDELETEITEM_H

#include "title_ExtraItem.h"

namespace title {
struct AllDeleteItem : ExtraItem {
    virtual ~AllDeleteItem(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
    virtual int GetWidth(BaseMenu::ITEM_SIZE) const;
};
}

#endif
