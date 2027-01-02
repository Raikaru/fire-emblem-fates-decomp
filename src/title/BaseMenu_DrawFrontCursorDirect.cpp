// Retail symbol: title::BaseMenu::DrawFrontCursorDirect(int,int,int)
//
// Retail is a 2-instruction tail shim into GameMenu::DrawFrontCursorDirect
// with the first argument decremented by 8, `this` passed through in r0:
// sub r1,r1,#8; b GameMenu::DrawFrontCursorDirect(int,int,int).
#include "title_BaseMenu.h"

namespace title {
void BaseMenu::DrawFrontCursorDirect(int x, int y, int h) {
    GameMenu::DrawFrontCursorDirect(x - 8, y, h);
}
} // namespace title
