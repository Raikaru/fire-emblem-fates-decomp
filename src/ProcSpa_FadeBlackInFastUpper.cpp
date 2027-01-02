#pragma Otime
#include "ProcSpa.h"
#include "Fade.h"

void ProcSpa::FadeBlackInFastUpper(void) {
    if (!g_GameSkipData->IsBlackOut()) Fade::BlackIn(250, Fade::TARGET_0);
}
