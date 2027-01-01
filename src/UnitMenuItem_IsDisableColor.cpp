#pragma Otime
#include "UnitMenuItem_decls.h"

int UnitMenuItem::IsDisableColor(void) {
    if (flags & 2)
        return 1;
    return 0;
}
