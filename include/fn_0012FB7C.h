#ifndef FATES_FN_0012FB7C_H
#define FATES_FN_0012FB7C_H

namespace nw {
namespace snd {

struct SoundActor;

namespace internal {

struct ExternalSoundPlayer;

struct BasicSound {
    char mData[0x14];                       // 0x00
    nw::snd::SoundActor* mSoundActor;       // 0x14
    ExternalSoundPlayer* mExternalSoundPlayer;  // 0x18

    void DetachSoundActor(nw::snd::SoundActor* actor);
};

}
}
}

#endif