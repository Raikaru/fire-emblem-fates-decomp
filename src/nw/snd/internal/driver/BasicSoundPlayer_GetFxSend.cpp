#include "nw_snd_sound_driver_methods.h"

float nw::snd::internal::driver::BasicSoundPlayer::GetFxSend(nw::snd::AuxBus bus) const {
    return this->fxSend[bus];
}
