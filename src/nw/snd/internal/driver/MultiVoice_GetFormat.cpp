#include "nw_snd_sound_driver_methods.h"

// Retail symbol: nw::snd::internal::driver::MultiVoice::GetFormat(void) const
int nw::snd::internal::driver::MultiVoice::GetFormat(void) const {
    return (this->voice != 0) ? this->format : 1;
}
