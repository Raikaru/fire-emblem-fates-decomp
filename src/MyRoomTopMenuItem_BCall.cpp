#pragma Otime
#include "MyRoomTopMenuItem.h"
#include "ProcInst.h"

extern ProcInst *g_MyRoomTopMenuItemProc;

// MyRoomTopMenuItem::BCall(void)
int MyRoomTopMenuItem::BCall(void) {
    g_MyRoomTopMenuItemProc->Jump(15);
    return 0x401;
}
