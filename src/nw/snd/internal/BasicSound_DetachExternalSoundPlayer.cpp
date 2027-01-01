namespace nw {
namespace snd {

struct SoundActor;

namespace internal {

struct ExternalSoundPlayer;

struct BasicSound {
    char mData[0x14];                       // 0x00
    nw::snd::SoundActor* mSoundActor;       // 0x14
    ExternalSoundPlayer* mExternalSoundPlayer;  // 0x18

    void DetachExternalSoundPlayer(ExternalSoundPlayer* player);
};

}
}
}

void nw::snd::internal::BasicSound::DetachExternalSoundPlayer(nw::snd::internal::ExternalSoundPlayer* player) {
    this->mExternalSoundPlayer = 0;
}
