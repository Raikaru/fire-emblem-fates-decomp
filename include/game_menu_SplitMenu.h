#ifndef FATES_GAME_MENU_SPLIT_MENU_H
#define FATES_GAME_MENU_SPLIT_MENU_H

#include "GameMenu.h"

namespace game {
namespace menu {

struct SplitMenu : GameMenu {
    SplitMenu(void);
    virtual ~SplitMenu(void);
    virtual void DrawWindow(void);
    virtual void DrawBackCursorDirect(int x, int y, int w, int h);
    virtual void CreateSplitList(void);
    virtual void DrawSplitWindowDirect(int, int, int, int, const void *);
};

}
}

#endif
