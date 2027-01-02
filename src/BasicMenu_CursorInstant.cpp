#include "BasicMenu.h"

void BasicMenu::CursorInstant() {
    int nextX, nextY;
    GetCursorMovedPosition(select, &nextX, &nextY);
    cursorStartX = nextX; cursorX = nextX;
    cursorStartY = nextY; cursorY = nextY;
    cursorFrame = 0;
    prevSelect = select;
}
