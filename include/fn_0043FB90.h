#ifndef FATES_TITLE_BASE_MENU_DRAW_FRONT_CURSOR_DIRECT_H
#define FATES_TITLE_BASE_MENU_DRAW_FRONT_CURSOR_DIRECT_H

// Retail symbol: title::BaseMenu::DrawFrontCursorDirect(int,int,int)
//
// The retail function is an 8-byte tail shim into GameMenu's
// DrawFrontCursorDirect with y-8: sub r1,r1,#8; b fn_004EB45C.

struct GameMenu;

namespace title {
struct BaseMenu {
    void DrawFrontCursorDirect(int, int, int);
};
}

#endif // FATES_TITLE_BASE_MENU_DRAW_FRONT_CURSOR_DIRECT_H
