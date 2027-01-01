#include "sortie_skill_CommonMenu.h"

// Retail symbol: sortie::skill::CommonMenu::SetInput(bool)
void sortie::skill::CommonMenu::SetInput(bool enable) {
    if (enable) {
        inputFlags = (inputFlags & ~0x100) | 0x800;
    } else {
        inputFlags |= 0x100;
    }
}
