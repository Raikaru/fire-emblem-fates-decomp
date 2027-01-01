#include "nw_snd_sound_driver_methods.h"

void nw::snd::internal::driver::SequenceSoundPlayer::SetLocalVariable(int index, short value) {
    *reinterpret_cast<short *>(reinterpret_cast<unsigned char *>(this) + (index << 1) + 0xd0) = value;
}
