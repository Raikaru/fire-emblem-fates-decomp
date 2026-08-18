#include "Wave41SoundDriverMethods.h"

void nw::snd::SoundPlayer::SetBiquadFilter(int index, float value) {
    this->biquadFilterIndex = index;
    this->biquadFilterValue = value;
}
