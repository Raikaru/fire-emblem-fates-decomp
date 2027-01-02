#ifndef FATES_TITLE_TOP_MENU_H
#define FATES_TITLE_TOP_MENU_H

#include "title_BaseMenu.h"
#include "Singleton.h"

namespace title {
struct TopMenu : BaseMenu, Singleton<TopMenu> {
    virtual void AfterBuild(void);
    virtual void PoseItem(void);
    virtual void PoseUpdateItem(void);
    virtual void KeyLeft(bool);
    virtual void KeyRight(bool);
    virtual void MoveUp(bool);
    virtual void MoveDown(bool);
    virtual void GetCursorMovedPosition(int select, int *x, int *y);
    virtual void DrawFrontCursorDirect(int x, int y, int h);
};
}

#endif
