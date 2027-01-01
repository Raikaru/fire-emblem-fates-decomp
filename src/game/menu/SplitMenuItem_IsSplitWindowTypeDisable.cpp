#include "game_menu_SplitMenuItem.h"

int game::menu::SplitMenuItem::IsSplitWindowTypeDisable(void) {
    return (mSplitType & 2u) >> 1;
}
