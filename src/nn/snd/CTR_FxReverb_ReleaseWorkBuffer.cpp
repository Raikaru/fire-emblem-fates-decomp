#include "sound_pia_setters.h"

void nn::snd::CTR::FxReverb::ReleaseWorkBuffer(void) {
    this->workBuffer = 0;
}
