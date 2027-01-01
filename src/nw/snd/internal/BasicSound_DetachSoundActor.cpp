#include "nw_snd_internal_BasicSound.h"

void nw::snd::internal::BasicSound::DetachSoundActor(nw::snd::SoundActor* actor) {
    this->mSoundActor = 0;
}
