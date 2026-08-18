#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::driver::Channel::SetBiquadFilter(int index, float value) {
    this->biquadFilterValue = value;
    this->biquadFilterIndex = index;
}
