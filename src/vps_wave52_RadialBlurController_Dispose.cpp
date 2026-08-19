#pragma Otime
#include "vps_wave52_radial_blur_controller.h"

// Retail symbol: RadialBlurController::Dispose(void)
void RadialBlurController::Dispose(void) {
    g_RadialBlurState[8] = value30;
    g_RadialBlurState[9] = value34;
    g_RadialBlurState[10] = value38;
}
