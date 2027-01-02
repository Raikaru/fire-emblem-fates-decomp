#include "BasicMenu.h"
#include "BasicMenuItem.h"
void BasicMenu::PoseUpdateItem() {
    int offset = 0;
    if (text && *text) {
        int width = items[0]->width * viewColumnNum + columnGap * (viewColumnNum - 1) + scrollBarW;
        if (minW > width) offset = (minW - width) >> 1;
    }
    for (int i=0; i<itemNum; ++i) {
        items[i]->x = items[i]->localX + x + (offset + marginW);
        items[i]->y = items[i]->localY + y + (marginH + textH) - scrollY;
    }
}
