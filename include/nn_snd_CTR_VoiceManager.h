#ifndef FATES_NN_SND_CTR_VOICEMANAGER_H
#define FATES_NN_SND_CTR_VOICEMANAGER_H

namespace nn {
namespace snd {
namespace CTR {

struct VoiceManager {
    unsigned char padding[0x18];
    unsigned int finalResult;

    void Finalize(void) __attribute__((noinline, used));
    ~VoiceManager(void) __attribute__((noinline, used));
};

}  // namespace CTR
}  // namespace snd
}  // namespace nn

#endif
