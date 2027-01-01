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

// Retail symbol: title::BaseMenu::DrawFrontCursorDirect(int,int,int)
//
// Retail is a 2-instruction tail shim into GameMenu::DrawFrontCursorDirect
// with the FIRST argument decremented by 8, `this` passed through in r0:
// sub r1,r1,#8; b fn_004EB45C.

namespace title {
void DrawFrontCursorDirectBase(void *self, int x, int y, int z);

void BaseMenu::DrawFrontCursorDirect(int x, int y, int z) {
    DrawFrontCursorDirectBase(this, x - 8, y, z);
}
} // namespace title
