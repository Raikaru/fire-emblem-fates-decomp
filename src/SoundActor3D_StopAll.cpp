#pragma Otime
#include "sound_2.h"

namespace nw { namespace snd {
struct SoundActor {
    void StopAllSound(int);
};
}}

// SoundActor3D::StopAll(int)
void SoundActor3D::StopAll(int value) {
    reinterpret_cast<nw::snd::SoundActor *>(this)->StopAllSound(
        static_cast<int>(static_cast<float>(value) * 0.06f));
}
