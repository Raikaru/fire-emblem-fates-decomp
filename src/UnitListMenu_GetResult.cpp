#pragma Otime
#include "UnitListMenu.h"

extern unsigned char g_UnitListMenuResult[];

unsigned char *UnitListMenu::GetResult(void) {
    return g_UnitListMenuResult;
}
