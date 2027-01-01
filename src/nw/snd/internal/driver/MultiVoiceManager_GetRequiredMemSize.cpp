#include "Wave42SoundRuntimeMethods.h"

unsigned int nw::snd::internal::driver::MultiVoiceManager::GetRequiredMemSize(int count) {
    return (count + (count << 1)) << 5;
}
