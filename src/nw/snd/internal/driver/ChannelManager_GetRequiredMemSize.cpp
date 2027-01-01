#include "Wave42SoundRuntimeMethods.h"
#pragma O3

unsigned int nw::snd::internal::driver::ChannelManager::GetRequiredMemSize(int count) {
    return (count + 1) * 0x1b8;
}
