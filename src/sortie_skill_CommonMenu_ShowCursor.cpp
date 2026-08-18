#include "sortie_skill_CommonMenu.h"

// Retail symbol: sortie::skill::CommonMenu::ShowCursor(bool)
void sortie::skill::CommonMenu::ShowCursor(bool show) {
    if (show) {
        inputFlags &= ~0x80;
    } else {
        inputFlags |= 0x80;
    }
}
