#pragma Otime
#include "vps_wave50_proc_tutorial_viewer.h"

// Retail symbol: ProcTutorialViewer::Suspend(void)
void ProcTutorialViewer::Suspend(void) {
    ProcTutorialViewer *value =
        *reinterpret_cast<ProcTutorialViewer **>(g_ProcTutorialViewerState);
    if (value) {
        value->counter += 1;
    }
}
