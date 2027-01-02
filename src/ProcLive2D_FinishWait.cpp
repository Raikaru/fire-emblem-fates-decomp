#pragma Otime
#include "ProcLive2D.h"
#include "GameConfigData.h"
void ProcLive2D::FinishWait(void) {
    const unsigned int keys = 0x0c000402;
    KeyTick(keys);
    if (g_game_config->speedFlags & keys) {
        finishRequested = true;
    } else if (g_game_config->skipFlags & 8) {
        Jump(11);
        Live2DVoice::ReserveStop();
        Live2DVoice::Stop();
        return;
    }
    VoiceWait();
}
