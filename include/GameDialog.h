#ifndef FATES_GAME_DIALOG_H
#define FATES_GAME_DIALOG_H

#include "game_menu_SplitMenu.h"

struct GameDialog : game::menu::SplitMenu {
    GameDialog(void);
    virtual ~GameDialog(void);
    virtual void PoseItem(void);
    virtual void PoseUpdateItem(void);

    static int GetResultIndex(void);
};

#endif
