#include "nw_snd_sound_driver_methods.h"

void nw::snd::internal::driver::Channel::SetBiquadFilter(int index, float value) {
    this->biquadFilterValue = value;
    this->biquadFilterIndex = index;
}
