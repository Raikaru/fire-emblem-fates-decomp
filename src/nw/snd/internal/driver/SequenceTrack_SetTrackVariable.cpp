#include "nw_snd_sound_driver_methods.h"

void nw::snd::internal::driver::SequenceTrack::SetTrackVariable(int index, short value) {
    *reinterpret_cast<short *>(reinterpret_cast<unsigned char *>(this) + (index << 1) + 0x10c) = value;
}
