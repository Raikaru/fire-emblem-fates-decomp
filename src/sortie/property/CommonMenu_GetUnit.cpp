#include "sortie_property_CommonMenu.h"

// Retail symbol: sortie::property::CommonMenu::GetUnit(void)
sortie::property::CommonMenu::Unit *sortie::property::CommonMenu::GetUnit(void) {
    unsigned int i = index;
    Unit **p = units;
    return p[i]->GetUnit();
}
