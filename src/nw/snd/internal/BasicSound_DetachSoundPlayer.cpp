#include "sound_pia_setters.h"

void nw::snd::internal::BasicSound::DetachSoundPlayer(nw::snd::SoundPlayer *) {
    this->soundPlayer = 0;
}
