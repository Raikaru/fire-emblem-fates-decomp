#include "DirectAccessors.h"

void nn::snd::CTR::VoiceImpl::SetSampleFormat(nn::snd::CTR::SampleFormat value) {
    unsigned short mask = 0xc;
    value = (nn::snd::CTR::SampleFormat)(((unsigned int)value << 2) & mask);
    sampleFlags = (sampleFlags & ~mask) | value;
}
