#include "fn_00500114.h"

namespace GrowSound {

// Retail symbol: GrowSound::SE::WeaponLevelUp(void)
// Tail call to Sound::MEPlay(const char*, int) with the sound name
// "STRM_FF_ITEM_GET1" and priority 4000.

__attribute__((used))
void SE::WeaponLevelUp(void) {
    Sound::MEPlay("STRM_FF_ITEM_GET1", 4000);
}

}
