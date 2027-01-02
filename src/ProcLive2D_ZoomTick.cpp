#pragma Otime
#include "ProcLive2D.h"
void ProcLive2D::ZoomTick(void) {
    if (finishVoiceTimer > finishFrameLimit) Next();
    CommandTick();
    heart.Leave(heartLeaveRate, touch);
}
