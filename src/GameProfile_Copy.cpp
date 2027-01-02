#pragma Otime
#include "GameProfile.h"

extern "C" void *memcpy(void *, const void *, unsigned int);

// Retail symbol: GameProfile::Copy(const GameProfile*)
void GameProfile::Copy(const GameProfile *other) {
    if (other != 0)
        memcpy(this, other, 0x1a8);
}
