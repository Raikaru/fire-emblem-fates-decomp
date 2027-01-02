#pragma Otime
#include "ProcLive2D.h"
void ProcLive2D::AfterFinishVoiceTick(void) {
    if (finishVoiceTimer > finishFrameLimit) Next();
    CommandTick();
    heart.Leave(heartLeaveRate, touch);
}
