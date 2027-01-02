#ifndef FATES_TITLE_TOPMENUITEM_H
#define FATES_TITLE_TOPMENUITEM_H

#include "title_BaseMenuItem.h"

namespace title {
struct TopMenuItem : BaseMenuItem {
    TopMenuItem(const wchar_t *name);
    virtual void DrawDirect(int x, int y, const wchar_t *text);
    virtual int ACall(void);
    virtual int BCall(void);
};
}

#endif
