#pragma Otime
#include "BasicMenu.h"

void BasicMenu::SetVisible(bool visible) {
    // Retail tests the argument before it loads the flags.
    volatile BasicMenu *self = this;
    if (visible)
        self->menuFlags &= ~FLAG_HIDDEN;
    else
        self->menuFlags |= FLAG_HIDDEN;
}
