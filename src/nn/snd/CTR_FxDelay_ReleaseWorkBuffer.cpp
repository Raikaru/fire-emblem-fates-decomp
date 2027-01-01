#include "sound_pia_setters.h"

void nn::snd::CTR::FxDelay::ReleaseWorkBuffer(void) {
    this->workBuffer = 0;
}
