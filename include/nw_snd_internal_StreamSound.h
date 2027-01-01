#ifndef FATES_NW_SND_INTERNAL_STREAMSOUND_H
#define FATES_NW_SND_INTERNAL_STREAMSOUND_H

namespace nw {
namespace snd {
namespace internal {

struct StreamSound {
    unsigned char padding[0x9c];
    unsigned char prepared;
    unsigned char padding2[0xcc];
    signed char preparedValue;

    int IsPrepared(void) const __attribute__((noinline, used));
    void *GetBasicSoundPlayerHandle(void);
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
