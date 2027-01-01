#include "nw_snd_internal_audio_setters.h"

void nw::snd::internal::driver::SequenceTrack::SetBankIndex(int value) {
    this->bankIndex = (unsigned char)value;
}
