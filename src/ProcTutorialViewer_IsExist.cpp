#pragma Otime
#include "vps_wave50_proc_tutorial_viewer.h"

// Retail symbol: ProcTutorialViewer::IsExist(void)
int ProcTutorialViewer::IsExist(void) {
    return *reinterpret_cast<ProcTutorialViewer **>(g_ProcTutorialViewerState) != 0;
}
