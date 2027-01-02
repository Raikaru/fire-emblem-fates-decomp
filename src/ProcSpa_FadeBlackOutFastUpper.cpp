#pragma Otime
#include "ProcSpa.h"
#include "Fade.h"

void ProcSpa::FadeBlackOutFastUpper(void) {
    if (!g_GameSkipData->IsBlackOut()) Fade::BlackOut(250, Fade::TARGET_0);
}
