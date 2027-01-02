#pragma Otime
#include "BasicMenu.h"

// BasicMenu::Close(void)
void BasicMenu::Close(void) {
    menuFlags |= FLAG_CLOSING;
    if ((menuFlags & FLAG_IN_PARENT) && parentMenu) {
        ++parentMenu->closingChildNum;
        menuFlags |= FLAG_CLOSING_IN_PARENT;
    }
}
