#include "sortie_skill_CommonMenu.h"

__attribute__((used))
bool sortie::skill::CommonMenu::IsInput(void) const {
    // Input is active while bit 8 of the input flags is clear.
    return 1 & ~(this->inputFlags >> 8);
}
