#pragma Otime
#include "vps_wave47_unit_confirm_no_item.h"

// UnitConfirmNoItem::ACall(void)
int UnitConfirmNoItem::ACall(void) {
    g_UnitConfirmNoItemProc->Jump(0);
    return 0x401;
}
