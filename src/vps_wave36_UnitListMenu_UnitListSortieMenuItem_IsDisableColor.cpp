#pragma Otime
#include "vps_wave36_unit_list_menu.h"

int UnitListMenu::UnitListSortieMenuItem::IsDisableColor(void) {
    if (state->flags & 0x600)
        return 0;
    return 1;
}
