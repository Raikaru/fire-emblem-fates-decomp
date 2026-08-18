#include "Wave40SoundPiaSetters.h"

void nn::snd::CTR::FxDelay::ReleaseWorkBuffer(void) {
    this->workBuffer = 0;
}
