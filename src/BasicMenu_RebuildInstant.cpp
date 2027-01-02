#pragma Otime
#include "BasicMenu.h"

// BasicMenu::RebuildInstant(bool,bool)
void BasicMenu::RebuildInstant(bool position, bool size) {
    if (position) x = y = -1;
    if (size) w = h = -1;
    menuFlags |= FLAG_REBUILD_INSTANT;
    Build();
    menuFlags &= ~0x70000000u;
}
