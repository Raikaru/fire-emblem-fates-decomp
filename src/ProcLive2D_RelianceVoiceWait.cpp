#pragma Otime
#include "ProcLive2D.h"
#include "GameConfigData.h"
void ProcLive2D::RelianceVoiceWait(void) {
    if (Live2DVoice::IsPlay()) {
        if (g_game_config->skipFlags & 8) {
            Live2DVoice::Stop();
            Next();
        }
    } else Next();
}
