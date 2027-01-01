#pragma Otime
#include "UnitConfirmYesItem_decls.h"

// Retail symbol: UnitConfirmYesItem::ACall(void)
int UnitConfirmYesItem::ACall(void) {
    g_UnitConfirmYesItemProc->Jump(2);
    return 0x101;
}
