#include "nw_snd_internal_driver_SequenceTrack.h"

void nw::snd::internal::driver::SequenceTrack::SetSeqData(const void *data, int size) {
    this->sequenceData = data;
    this->sequenceEnd = reinterpret_cast<const unsigned char *>(data) + size;
}
