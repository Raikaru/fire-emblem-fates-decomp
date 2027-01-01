#include "nw_snd_internal_driver_SequenceTrack.h"

void nw::snd::internal::driver::SequenceTrack::SetBiquadFilter(int index, float value) {
    this->biquadFilterValue = value;
    this->biquadFilterIndex = index;
}
