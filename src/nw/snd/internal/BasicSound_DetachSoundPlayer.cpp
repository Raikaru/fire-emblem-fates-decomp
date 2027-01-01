#include "Wave40SoundPiaSetters.h"

void nw::snd::internal::BasicSound::DetachSoundPlayer(nw::snd::SoundPlayer *) {
    this->soundPlayer = 0;
}
