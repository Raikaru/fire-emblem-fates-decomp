#include "Wave36AudioSetters.h"

void nw::snd::internal::driver::SequenceTrack::SetBankIndex(int value) {
    this->bankIndex = (unsigned char)value;
}
