#pragma Otime
#include "MainMenu.h"

void MainMenu::KeyRight(bool repeat) {
    if (select)
        BasicMenu::KeyRight(repeat);
}
