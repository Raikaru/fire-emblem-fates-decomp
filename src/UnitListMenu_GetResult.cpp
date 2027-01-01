#pragma Otime
#include "vps_wave36_unit_list_menu.h"

extern unsigned char g_UnitListMenuResult[];

unsigned char *UnitListMenu::GetResult(void) {
    return g_UnitListMenuResult;
}
