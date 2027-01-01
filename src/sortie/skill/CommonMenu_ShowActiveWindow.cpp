#include "sortie_skill_CommonMenu.h"

// Retail symbol: sortie::skill::CommonMenu::ShowActiveWindow(bool)
void sortie::skill::CommonMenu::ShowActiveWindow(bool show) {
    if (show) {
        activeWindow = 0;
    } else {
        activeWindow = 1;
    }
}
