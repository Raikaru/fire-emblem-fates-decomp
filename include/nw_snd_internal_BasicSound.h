#ifndef FATES_NW_SND_INTERNAL_BASIC_SOUND_H
#define FATES_NW_SND_INTERNAL_BASIC_SOUND_H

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
