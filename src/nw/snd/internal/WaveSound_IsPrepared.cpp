#include "nw_snd_internal_WaveFile.h"
#include "nw_snd_internal_WaveSound.h"

// Retail symbol: nw::snd::internal::WaveSound::IsPrepared(void) const
int nw::snd::internal::WaveSound::IsPrepared(void) const {
    if (flag121 != 0)
        return 1;
    if (flag9c == 0)
        return 0;
    return state >= 3;
}
