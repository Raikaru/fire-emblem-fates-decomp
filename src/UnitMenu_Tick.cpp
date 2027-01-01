#pragma Otime
#include "UnitMenu.h"

void UnitMenu::Tick(void) {
    if (prevSelect != select)
        UpdateGameInfo();
}
