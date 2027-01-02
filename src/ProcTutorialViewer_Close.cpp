#pragma Otime
#include "ProcTutorialViewer.h"

void ProcTutorialViewer::Close() {
    ProcTutorialViewer *viewer = *reinterpret_cast<ProcTutorialViewer **>(g_ProcTutorialViewerState);
    if (viewer && !viewer->closing) viewer->Jump(4);
}
