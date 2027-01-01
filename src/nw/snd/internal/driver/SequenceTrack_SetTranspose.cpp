#include "nw_snd_internal_audio_setters.h"

void nw::snd::internal::driver::SequenceTrack::SetTranspose(signed char value) {
    this->transpose = value;
}
