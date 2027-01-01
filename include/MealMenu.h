#ifndef FATES_MEAL_MENU_H
#define FATES_MEAL_MENU_H

#include "game_menu_SplitMenu.h"

struct MealMenu : game::menu::SplitMenu {
    virtual ~MealMenu(void);
    virtual void DrawFrontCursor(void);
};

#endif
