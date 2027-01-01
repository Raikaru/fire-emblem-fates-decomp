#ifndef FATES_MAIN_MENU_H
#define FATES_MAIN_MENU_H

#include "game_menu_SplitMenu.h"

struct MainMenu : game::menu::SplitMenu {
    virtual ~MainMenu(void);
    virtual void KeyLeft(bool);
    virtual void KeyRight(bool);
    virtual void DrawFrontCursorDirect(int x, int y, int h);
};

#endif
