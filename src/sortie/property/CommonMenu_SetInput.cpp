#include "sortie_property_CommonMenu.h"

// Retail symbol: sortie::property::CommonMenu::SetInput(bool)
void sortie::property::CommonMenu::SetInput(bool enable) {
    if (enable) {
        inputFlags = (inputFlags & ~0x100) | 0x800;
    } else {
        inputFlags |= 0x100;
    }
}
