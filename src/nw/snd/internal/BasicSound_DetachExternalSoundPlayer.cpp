#include "nw_snd_internal_BasicSound.h"

void nw::snd::internal::BasicSound::DetachExternalSoundPlayer(nw::snd::internal::ExternalSoundPlayer* player) {
    this->mExternalSoundPlayer = 0;
}
