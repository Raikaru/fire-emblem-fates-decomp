#include "BasicMenu.h"
void BasicMenu::DrawText() {
    if (text && *text) {
        int textX = x + ((w - minW) >> 1);
        int textY = y + marginH;
        DrawTextDirect(textX, textY);
    }
}
