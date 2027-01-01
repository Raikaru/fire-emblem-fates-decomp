#include "nw_snd_internal_BasicSound.h"

int nw::snd::internal::BasicSound::IsPause(void) const {
    return this->pauseState == 1 || this->pauseState == 2;
}
