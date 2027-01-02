#pragma O3
#pragma Otime
#include "BasicMenu.h"
#include "Darkness.h"

// BasicMenu::DarknessStart(void)
void BasicMenu::DarknessStart(void) {
    if (menuFlags & FLAG_DARKNESS_REQUEST) {
        Darkness::Start(static_cast<prim::Target::Type>(target), priority - 1);
        menuFlags = (menuFlags & ~FLAG_DARKNESS_REQUEST) | FLAG_DARKNESS;
    }
}
