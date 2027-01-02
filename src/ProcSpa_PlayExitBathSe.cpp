#pragma Otime
#include "ProcSpa.h"
#include "Sound.h"

extern const char g_SpaExitSe[];

void ProcSpa::PlayExitBathSe(void) {
    if (!g_GameSkipData->IsBlackOut()) Sound::SEPlay(g_SpaExitSe);
}
