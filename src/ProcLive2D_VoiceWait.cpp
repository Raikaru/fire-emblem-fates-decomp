#include "ProcLive2D.h"

#pragma Otime
void ProcLive2D::VoiceWait(void) {
    if (Live2DVoice::IsPlay() != 0) {
        return;
    }
    ((ProcInst*)this)->Next();
}
