#include "Wave35ScalarAccessors.h"

void *nw::snd::internal::WaveSound::GetBasicSoundPlayerHandle(void) {
    return reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(this) + 0x124);
}
