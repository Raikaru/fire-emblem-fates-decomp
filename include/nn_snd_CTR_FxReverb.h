#ifndef FATES_NN_SND_CTR_FXREVERB_H
#define FATES_NN_SND_CTR_FXREVERB_H

namespace nn {
namespace snd {
namespace CTR {

struct FxReverb {
    char unused0[0x28];  // 0x00
    void *workBuffer;  // 0x28

    void ReleaseWorkBuffer(void) __attribute__((noinline, used));
};

}  // namespace CTR
}  // namespace snd
}  // namespace nn

#endif
