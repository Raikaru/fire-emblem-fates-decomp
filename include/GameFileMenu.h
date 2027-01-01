#ifndef FATES_GAME_FILE_MENU_H
#define FATES_GAME_FILE_MENU_H

#include "game_menu_SplitMenu.h"

struct GameFileMenu : GameMenu {
    virtual ~GameFileMenu(void);

    int IsIdle(void) const;
};

#endif
