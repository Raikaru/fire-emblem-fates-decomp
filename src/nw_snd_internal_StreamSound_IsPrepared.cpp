#include "vps_wave9_sound_accessors.h"

// Retail symbol: nw::snd::internal::StreamSound::IsPrepared(void) const
int nw::snd::internal::StreamSound::IsPrepared(void) const {
    if (prepared == 0)
        return 0;
    return preparedValue;
}
