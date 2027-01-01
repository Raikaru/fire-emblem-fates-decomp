#pragma Otime
#include "vps_wave36_unit_menu_item.h"

int UnitMenuItem::IsDisableColor(void) {
    if (flags & 2)
        return 1;
    return 0;
}
