#include "nw_snd_sound_driver_methods.h"

void nw::snd::SoundPlayer::SetBiquadFilter(int index, float value) {
    this->biquadFilterIndex = index;
    this->biquadFilterValue = value;
}
