#ifndef FATES_GAME_MENU_H
#define FATES_GAME_MENU_H

#include "BasicMenu.h"

struct GameMenu : BasicMenu {
    GameMenu(void);
    virtual ~GameMenu(void);
    virtual int BuildFont(void);
    virtual int BuildScrollBarW(void);
    virtual int BuildScrollBarMarginW(void);
    virtual void DrawFrontCursorDirect(int x, int y, int h);
};

#endif
