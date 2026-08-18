#include "sortie_property_CommonMenu.h"

// Retail symbol: sortie::property::CommonMenu::ShowCursor(bool)
void sortie::property::CommonMenu::ShowCursor(bool show) {
    if (show) {
        inputFlags &= ~0x80;
    } else {
        inputFlags |= 0x80;
    }
}
