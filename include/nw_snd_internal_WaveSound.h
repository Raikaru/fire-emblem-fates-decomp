#ifndef FATES_NW_SND_INTERNAL_WAVESOUND_H
#define FATES_NW_SND_INTERNAL_WAVESOUND_H

namespace nw {
namespace snd {
namespace internal {

struct WaveSound {
    unsigned char padding[0x9c];
    unsigned char flag9c;
    unsigned char padding2[0x84];
    unsigned char flag121;
    unsigned char padding3[0xa2];
    unsigned char state;

    int IsPrepared(void) const __attribute__((noinline, used));
    void OnUpdateParam(void);
    void DetachTempSpecialHandle(void);
    void *GetBasicSoundPlayerHandle(void);
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
