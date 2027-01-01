#include "nw_snd_internal_driver_SequenceTrack.h"

void nw::snd::internal::driver::SequenceTrack::SetBankIndex(int value) {
    this->bankIndex = (unsigned char)value;
}
