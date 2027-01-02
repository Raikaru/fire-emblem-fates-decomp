#pragma Otime
#include "ProcSpa.h"
#include "Sound.h"

extern const char g_SpaExitSe[];

void ProcSpa::PlayLastSe(void) {
    if (this->unk30E && !g_GameSkipData->IsBlackOut()) Sound::SEPlay(g_SpaExitSe);
}
