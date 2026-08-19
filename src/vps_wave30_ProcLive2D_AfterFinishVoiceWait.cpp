#include "vps_wave30_proclive2d_wait.h"

// Retail symbol: ProcLive2D::AfterFinishVoiceWait(void)
void ProcLive2D::AfterFinishVoiceWait(void) {
    waitFrame -= g_DeltaFrame;
    if (waitFrame < 0)
        ((ProcInst *)this)->Next();
}
