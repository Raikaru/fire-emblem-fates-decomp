#pragma Otime
#include "BasicMenuItem.h"
#include "MRUI_Unit_Disable.h"

// MRUI_Unit_Disable::OnSelect(void)
void MRUI_Unit_Disable::OnSelect(void) {
    reinterpret_cast<BasicMenuItem *>(this)->OnSelect();
}
