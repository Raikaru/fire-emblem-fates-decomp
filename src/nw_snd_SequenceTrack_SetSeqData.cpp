#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::driver::SequenceTrack::SetSeqData(const void *data, int size) {
    this->sequenceData = data;
    this->sequenceEnd = reinterpret_cast<const unsigned char *>(data) + size;
}
