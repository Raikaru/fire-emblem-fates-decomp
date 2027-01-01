#include "nw_snd_SoundArchive.h"

int nw::snd::SoundArchive::IsAvailable(void) const {
    return this->mFlags != 0;
}
