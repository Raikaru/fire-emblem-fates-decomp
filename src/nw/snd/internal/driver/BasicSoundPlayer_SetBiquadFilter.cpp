#include "nw_snd_sound_driver_methods.h"

void nw::snd::internal::driver::BasicSoundPlayer::SetBiquadFilter(int index, float value) {
    this->biquadFilterValue = value;
    this->biquadFilterIndex = index;
}
