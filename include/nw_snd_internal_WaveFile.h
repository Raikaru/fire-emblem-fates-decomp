#ifndef FATES_NW_SND_INTERNAL_WAVEFILE_H
#define FATES_NW_SND_INTERNAL_WAVEFILE_H

namespace nw {
namespace snd {
namespace internal {

struct WaveFile {
    struct ChannelInfo {
    unsigned char pad00[0x4];
    unsigned int offset;  // 0x04
    unsigned char pad08[0x4];
    unsigned int dspAdpcmInfo;  // 0x0C

    const void *GetSamplesAddress(const void *base) const __attribute__((noinline, used));
    const void *GetDspAdpcmInfo(void) const;
    };
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
