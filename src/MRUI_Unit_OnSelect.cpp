#pragma Otime
#include "BasicMenuItem.h"

struct MRUI_Unit : BasicMenuItem {
    __attribute__((noinline, used)) void OnSelect(void);
};
void MRUI_Unit::OnSelect(void) {
    BasicMenuItem::OnSelect();
}
