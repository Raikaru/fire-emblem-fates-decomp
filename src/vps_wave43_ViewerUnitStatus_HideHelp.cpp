#pragma Otime
#include "vps_wave43_viewer_unit_status.h"

// ViewerUnitStatus::HideHelp(void)
void ViewerUnitStatus::HideHelp(void) {
    ViewerUnitStatusHideHelpImpl(reinterpret_cast<char *>(this) + 0x188);
}
