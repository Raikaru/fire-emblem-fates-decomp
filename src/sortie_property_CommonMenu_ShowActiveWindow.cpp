#include "sortie_property_CommonMenu.h"

// Retail symbol: sortie::property::CommonMenu::ShowActiveWindow(bool)
void sortie::property::CommonMenu::ShowActiveWindow(bool show) {
    if (show) {
        activeWindow = 0;
    } else {
        activeWindow = 1;
    }
}
