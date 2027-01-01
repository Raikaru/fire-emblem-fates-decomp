#pragma Otime
#include "vps_wave50_unit_confirm_yes_item.h"

// Retail symbol: UnitConfirmYesItem::ACall(void)
int UnitConfirmYesItem::ACall(void) {
    g_UnitConfirmYesItemProc->Jump(2);
    return 0x101;
}
