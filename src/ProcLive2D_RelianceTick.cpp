#pragma Otime
#include "ProcLive2D.h"
#include "GameConfigData.h"
void ProcLive2D::RelianceTick(void) {
    VoiceWait();
    if (g_game_config->skipFlags & 8) Jump(13);
}
