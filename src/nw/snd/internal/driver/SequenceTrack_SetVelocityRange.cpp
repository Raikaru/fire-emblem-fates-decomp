#include "nw_snd_internal_audio_setters.h"

void nw::snd::internal::driver::SequenceTrack::SetVelocityRange(unsigned char value) {
    this->velocityRange = value;
}
