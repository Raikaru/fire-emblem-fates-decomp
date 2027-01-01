#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::driver::BasicSoundPlayer::SetFxSend(nw::snd::AuxBus bus, float value) {
    this->fxSend[bus] = value;
}
