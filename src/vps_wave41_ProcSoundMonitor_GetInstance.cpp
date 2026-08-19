#pragma Otime
#include "vps_wave41_menu_accessors.h"

// ProcSoundMonitor::GetInstance(void)
void *ProcSoundMonitor::GetInstance(void) {
    return g_ProcSoundMonitor;
}
