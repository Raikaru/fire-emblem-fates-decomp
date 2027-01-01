#include "scalar_accessors.h"

void *nw::snd::internal::StreamSound::GetBasicSoundPlayerHandle(void) {
    return reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(this) + 0x118);
}
