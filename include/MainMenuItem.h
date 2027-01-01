#ifndef FATES_MAINMENUITEM_H
#define FATES_MAINMENUITEM_H

#include "game_graphics_SplitWindow.h"

struct MainMenuItem {
    unsigned char pad[0xc];
    void *menu;

    void *GetMenu(void) __attribute__((noinline, used));
    int BCall(void);
    int GetOnX(void);
    int GetOnY(void);
    void DrawSplitWindow(int, int, int, int, game::graphics::SplitWindow::Type);
};

#endif
