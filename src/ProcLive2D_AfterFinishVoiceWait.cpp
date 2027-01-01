#pragma Otime
#include "ProcLive2D.h"

// Retail symbol: ProcLive2D::AfterFinishVoiceWait(void)
void ProcLive2D::AfterFinishVoiceWait(void) {
    voiceWaitFrame -= g_DeltaFrame;
    if (voiceWaitFrame < 0)
        Next();
}
