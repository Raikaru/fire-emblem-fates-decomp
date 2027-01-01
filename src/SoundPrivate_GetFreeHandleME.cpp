#pragma Otime
#include "vps_wave35_sound.h"

extern unsigned char g_SoundPrivateState[];

// SoundPrivate::GetFreeHandleME(void)
void *SoundPrivate::GetFreeHandleME(void) {
    return reinterpret_cast<unsigned char *>(
        *reinterpret_cast<unsigned char **>(g_SoundPrivateState)) + 0x5b8;
}
