#pragma Otime
#include "MainMenu.h"

void MainMenu::KeyLeft(bool repeat) {
    if (select)
        BasicMenu::KeyLeft(repeat);
}
