#include "nw_snd_internal_audio_setters.h"

void nw::snd::internal::driver::SequenceTrack::SetLpfFreq(float value) {
    this->lpfFreq = value;
}
