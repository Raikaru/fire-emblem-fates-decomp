#ifndef FATES_NW_SND_SOUNDACTOR_H
#define FATES_NW_SND_SOUNDACTOR_H

namespace nw {
namespace snd {

struct SoundActor {
    struct PlayingSound {
        int m0;      // 0x00
        int m4;      // 0x04
        int mCount;  // 0x08
        int mC;      // 0x0c
    };

    PlayingSound mPlayingSounds[1];  // 16-byte stride

    int GetPlayingSoundCount(int index) const;
    void StopAllSound(int);
};

}  // namespace snd
}  // namespace nw

#endif
