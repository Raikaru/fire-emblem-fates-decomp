#pragma Otime
#include "UnitListMenu.h"

int UnitListMenu::UnitListSortieMenuItem::IsDisableColor(void) {
    if (state->flags & 0x600)
        return 0;
    return 1;
}
