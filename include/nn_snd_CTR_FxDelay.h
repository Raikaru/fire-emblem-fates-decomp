#ifndef FATES_NN_SND_CTR_FXDELAY_H
#define FATES_NN_SND_CTR_FXDELAY_H

namespace nn {
namespace snd {
namespace CTR {

struct FxDelay {
    char unused0[0x14];  // 0x00
    void *workBuffer;  // 0x14
    unsigned char pad18[0x24];
    unsigned int delayCount;  // 0x3C
    unsigned char pad40[0x15];
    unsigned char channelCount;  // 0x55

    unsigned int GetRequiredMemSize(void) __attribute__((noinline, used));
    void ReleaseWorkBuffer(void);
};

}  // namespace CTR
}  // namespace snd
}  // namespace nn

#endif
