#pragma Otime
#include "UnitConfirmNoItem_decls.h"

// UnitConfirmNoItem::ACall(void)
int UnitConfirmNoItem::ACall(void) {
    g_UnitConfirmNoItemProc->Jump(0);
    return 0x401;
}
