#pragma Otime
#include "GameMenu.h"

struct UnitMenu : GameMenu {
    virtual ~UnitMenu(void);
    void DrawFrontCursorDirect(int, int, int) __attribute__((noinline,used));
};
void UnitMenu::DrawFrontCursorDirect(int x, int y, int z) {
    GameMenu::DrawFrontCursorDirect(x + 4, y, z);
}
