#pragma Otime
#include "menu_accessors.h"

// ProcSoundMonitor::GetInstance(void)
void *ProcSoundMonitor::GetInstance(void) {
    return g_ProcSoundMonitor;
}
