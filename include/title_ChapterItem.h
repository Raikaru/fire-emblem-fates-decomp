#ifndef FATES_TITLE_CHAPTERITEM_H
#define FATES_TITLE_CHAPTERITEM_H

#include "title_BaseMenuItem.h"

namespace title {

struct ChapterItem : BaseMenuItem {
    virtual ~ChapterItem(void);
    virtual int BuildAttribute(void);
    virtual int BuildH(void);
    virtual int ACall(void);
    virtual int BCall(void);
    virtual int GetWidth(BaseMenu::ITEM_SIZE) const;
};

}  // namespace title

#endif
