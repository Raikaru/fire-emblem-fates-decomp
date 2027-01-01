#pragma Otime
#include "UnitMenu.h"

void UnitMenu::DrawFrontCursorDirect(int x, int y, int z) {
    GameMenu::DrawFrontCursorDirect(x + 4, y, z);
}
