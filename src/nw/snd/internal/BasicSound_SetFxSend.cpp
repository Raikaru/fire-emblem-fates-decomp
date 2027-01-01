#include "nw_snd_internal_BasicSound.h"

void nw::snd::internal::BasicSound::SetFxSend(nw::snd::AuxBus bus, float value) {
    this->fxSend[bus] = value;
}
