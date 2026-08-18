#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::driver::BasicSoundPlayer::SetBiquadFilter(int index, float value) {
    this->biquadFilterValue = value;
    this->biquadFilterIndex = index;
}
