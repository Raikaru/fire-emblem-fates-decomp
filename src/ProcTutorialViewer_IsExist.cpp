#pragma Otime
#include "ProcTutorialViewer.h"

// Retail symbol: ProcTutorialViewer::IsExist(void)
int ProcTutorialViewer::IsExist(void) {
    return *reinterpret_cast<ProcTutorialViewer **>(g_ProcTutorialViewerState) != 0;
}
