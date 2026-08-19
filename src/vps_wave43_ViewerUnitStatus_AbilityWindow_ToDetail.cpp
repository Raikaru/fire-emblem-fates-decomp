#pragma Otime
#include "vps_wave43_viewer_unit_status.h"

// ViewerUnitStatus::AbilityWindow::ToDetail(bool)
void ViewerUnitStatus::AbilityWindow::ToDetail(bool finish) {
    state = 0;
    AbilityWindowStateHelper(g_AbilityWindowGlobal, 0);
    void *value = *reinterpret_cast<void **>(reinterpret_cast<char *>(this) + 8);
    if (value != 0) {
        *reinterpret_cast<unsigned char *>(reinterpret_cast<char *>(value) + 4) = 3;
    }
    if (finish) {
        AbilityWindowFinalHelper(g_AbilityWindowFinal);
    }
}
