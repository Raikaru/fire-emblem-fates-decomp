#pragma Otime
#include "MRUI_Unit_Disable.h"

struct BasicMenuItem {
    void OnSelect(void) __attribute__((noinline));
};

// MRUI_Unit_Disable::OnSelect(void)
void MRUI_Unit_Disable::OnSelect(void) {
    reinterpret_cast<BasicMenuItem *>(this)->OnSelect();
}
