#ifndef FATES_TITLE_CONNECTBATTLEITEM_H
#define FATES_TITLE_CONNECTBATTLEITEM_H

#include "title_ExtraItem.h"

namespace title {
struct ConnectBattleItem : ExtraItem {
    virtual ~ConnectBattleItem(void);
    virtual void OnSelect(void);
    virtual int ACall(void);
    virtual int GetWidth(BaseMenu::ITEM_SIZE) const;
};
}

#endif
