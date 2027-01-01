#include "DirectAccessors.h"

void nn::snd::CTR::VoiceImpl::SetVolume(float value) {
    unsigned short flags = volumeFlags;
    volume = value;
    volumeFlags = flags | 1;
}
