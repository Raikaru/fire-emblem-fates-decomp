#include "nw_snd_internal_BasicSound.h"

void nw::snd::internal::BasicSound::DetachSoundPlayer(nw::snd::SoundPlayer *) {
    this->soundPlayer = 0;
}
