#include "Wave42SoundRuntimeMethods.h"

void nw::snd::internal::BasicSound::SetFxSend(nw::snd::AuxBus bus, float value) {
    this->fxSend[bus] = value;
}
