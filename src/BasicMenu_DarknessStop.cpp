#pragma Otime
#include "BasicMenu.h"
#include "Darkness.h"

// BasicMenu::DarknessStop(void)
void BasicMenu::DarknessStop(void) {
    if (menuFlags & FLAG_DARKNESS) {
        Darkness::Stop(static_cast<prim::Target::Type>(target));
        menuFlags &= ~FLAG_DARKNESS;
    }
}
