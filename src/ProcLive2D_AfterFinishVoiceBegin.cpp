#pragma Otime
#include "ProcLive2D.h"
void ProcLive2D::AfterFinishVoiceBegin(void) {
    if (sceneMode == 3) {
        finishRequested = false;
        finishVoiceTimer = 0;
        sceneMode = 4;
        currentTiming = finishTiming;
    }
}
