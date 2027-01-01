#include "nw_snd_sound_driver_methods.h"

void nw::snd::internal::driver::BasicSoundPlayer::SetFxSend(nw::snd::AuxBus bus, float value) {
    this->fxSend[bus] = value;
}
