#include "sound_runtime_methods.h"

void nw::snd::internal::driver::SequenceTrack::SetBiquadFilter(int index, float value) {
    this->biquadFilterValue = value;
    this->biquadFilterIndex = index;
}
