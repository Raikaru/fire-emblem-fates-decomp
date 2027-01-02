#include "BasicMenu.h"

void BasicMenu::PoseXY() {
    int screenWidth = target == 0 ? 400 : 320;
    if (x < 0) {
        if (right < 0) x = (screenWidth - w) >> 1;
        else x = right - w;
    }
    if (y < 0) {
        if (bottom < 0) y = (240 - h) >> 1;
        else y = bottom - h;
    }
}
