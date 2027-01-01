#include "nw_snd_internal_sound_accessors_2.h"

// Retail symbol: nw::snd::internal::StreamSound::IsPrepared(void) const
int nw::snd::internal::StreamSound::IsPrepared(void) const {
    if (prepared == 0)
        return 0;
    return preparedValue;
}
