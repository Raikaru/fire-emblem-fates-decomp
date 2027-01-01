#pragma Otime
#include "ViewerUnitStatus.h"

// ViewerUnitStatus::HideHelp(void)
void ViewerUnitStatus::HideHelp(void) {
    ViewerUnitStatusHideHelpImpl(reinterpret_cast<char *>(this) + 0x188);
}
