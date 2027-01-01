#ifndef FATES_NN_SND_CTR_VOICEIMPL_H
#define FATES_NN_SND_CTR_VOICEIMPL_H

#include "nn_snd_CTR_SampleFormat.h"

namespace nn { namespace snd { namespace CTR { struct MonoFilterCoefficients; } } }

namespace nn {
namespace snd {
namespace CTR {

struct VoiceImpl {
    unsigned char pad00[0x8];
    unsigned int playPosition;  // 0x08
    unsigned char pad0C[0x1];
    unsigned char waveBufferListUpdated;  // 0x0D
    unsigned char pad0E[0x2];
    unsigned int monoFilterCoefficients;  // 0x10
    unsigned char pad14[0xA];
    unsigned short sampleFlags;  // 0x1E
    unsigned char pad20[0x48];
    float volume;  // 0x68
    unsigned short volumeFlags;  // 0x6C

    void SetSampleFormat(SampleFormat value) __attribute__((noinline, used));
    void SetVolume(float value) __attribute__((noinline, used));
    void SetMonoFilterCoefficients(const MonoFilterCoefficients& value) __attribute__((noinline, used));
    unsigned int GetPlayPosition(void) const __attribute__((noinline, used));
};

}  // namespace CTR
}  // namespace snd
}  // namespace nn

#endif
