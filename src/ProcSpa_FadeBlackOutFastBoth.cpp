#pragma Otime
#include "ProcSpa.h"
#include "Fade.h"

void ProcSpa::FadeBlackOutFastBoth(void) {
    if (!g_GameSkipData->IsBlackOut()) {
        Fade::BlackOut(1000, Fade::TARGET_0);
        Fade::BlackOut(1000, Fade::TARGET_1);
    }
}
