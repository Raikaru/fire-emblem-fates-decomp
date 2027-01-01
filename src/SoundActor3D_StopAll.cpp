#pragma Otime
#include "nw_snd_SoundActor.h"
#include "sound_2.h"

// SoundActor3D::StopAll(int)
void SoundActor3D::StopAll(int value) {
    reinterpret_cast<nw::snd::SoundActor *>(this)->StopAllSound(
        static_cast<int>(static_cast<float>(value) * 0.06f));
}
