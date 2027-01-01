#pragma Otime
#include "BasicMenu.h"

bool BasicMenu::IsInactiveDraw(void) {
    if (childMenuNum > 0)
        return true;
    return blockCount != 0;
}
