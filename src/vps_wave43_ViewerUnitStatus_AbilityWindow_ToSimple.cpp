#pragma Otime
#include "vps_wave43_viewer_unit_status.h"

// ViewerUnitStatus::AbilityWindow::ToSimple(bool)
void ViewerUnitStatus::AbilityWindow::ToSimple(bool finish) {
    state = 1;
    AbilityWindowStateHelper(g_AbilityWindowGlobal, 1);
    void *value = *reinterpret_cast<void **>(reinterpret_cast<char *>(this) + 8);
    if (value != 0) {
        *reinterpret_cast<unsigned char *>(reinterpret_cast<char *>(value) + 4) = 1;
    }
    if (finish) {
        AbilityWindowFinalHelper(g_AbilityWindowFinal);
    }
}
