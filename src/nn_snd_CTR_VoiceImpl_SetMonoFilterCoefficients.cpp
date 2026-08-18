#include "DirectAccessors.h"

void nn::snd::CTR::VoiceImpl::SetMonoFilterCoefficients(const nn::snd::CTR::MonoFilterCoefficients& value) {
    monoFilterCoefficients = value.value;
    unsigned short flags = volumeFlags;
    volumeFlags = flags | 8;
}
