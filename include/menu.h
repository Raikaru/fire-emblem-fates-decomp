#ifndef FATES_MENU_H
#define FATES_MENU_H

#include "game_menu_SplitLargeFixedMenuItem.h"
#include "BasicMenuItem.h"

struct GameDialogItem : BasicMenuItem {
    int BuildW(void) __attribute__((noinline,used));
};

struct MI_JailTopMenu : game::menu::SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline,used));
};

#endif
