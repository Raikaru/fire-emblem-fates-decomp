#ifndef FATES_TITLE_BASEMENU_H
#define FATES_TITLE_BASEMENU_H

#include "game_menu_SplitMenu.h"

namespace title {

struct BaseMenu : game::menu::SplitMenu {
    enum ITEM_SIZE {
        ITEM_OTHER = 0,
        ITEM_SMALL = 1,
    };

    virtual int CursorOffsetY_Big(void) const;
    virtual int CursorOffsetY_Small(void) const;
    virtual bool IsCursorMoving(void) const;
    virtual void AfterBuild(void);
    virtual void DrawWindow(void);
    virtual void DrawWindowDirect(int x, int y, int w, int h);
    virtual void DrawBackCursorDirect(int x, int y, int w, int h);
    virtual void DrawFrontCursorDirect(int x, int y, int h);
};

}  // namespace title

#endif
