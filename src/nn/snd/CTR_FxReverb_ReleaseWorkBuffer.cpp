#include "Wave40SoundPiaSetters.h"

void nn::snd::CTR::FxReverb::ReleaseWorkBuffer(void) {
    this->workBuffer = 0;
}
