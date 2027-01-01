#pragma Otime
#include "MainMenu.h"

void MainMenu::DrawFrontCursorDirect(int x, int y, int h) {
    if (!(menuFlags & (FLAG_NO_INPUT | FLAG_SKIP_INPUT)))
        GameMenu::DrawFrontCursorDirect(x, y, h);
}
