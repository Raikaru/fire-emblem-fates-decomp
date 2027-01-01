#include "nw_snd_SoundArchive.h"

void nw::snd::SoundArchive::Finalize(void) {
    this->mFlags = 0;
    this->mFlagsC = 0x2f;
    this->mFlagsD = 0;
}
