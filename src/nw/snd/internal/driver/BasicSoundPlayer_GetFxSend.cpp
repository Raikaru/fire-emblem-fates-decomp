#include "Wave41SoundDriverMethods.h"

float nw::snd::internal::driver::BasicSoundPlayer::GetFxSend(nw::snd::AuxBus bus) const {
    return this->fxSend[bus];
}
