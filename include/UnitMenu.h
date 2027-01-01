#ifndef FATES_UNIT_MENU_H
#define FATES_UNIT_MENU_H

#include "game_menu_SplitMenu.h"

struct Unit;

struct UnitMenu : game::menu::SplitMenu {
    virtual ~UnitMenu(void);
    virtual void Tick(void) __attribute__((noinline,used));
    virtual void AfterBuild(void) __attribute__((noinline));
    virtual void DrawWindow(void);
    virtual void Persistent(void);
    virtual void DrawFrontCursorDirect(int, int, int) __attribute__((noinline,used));
    virtual void DrawSplitWindowDirect(int, int, int, int, const void*);
    virtual int IsUpdateGameInfo(void) const;
    virtual void SetGameInfo(Unit*);
    virtual void UpdateGameInfo(void);
};

#endif
