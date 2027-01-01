#include "Wave41SoundDriverMethods.h"

// Retail symbol: nw::snd::internal::driver::MultiVoice::GetFormat(void) const
int nw::snd::internal::driver::MultiVoice::GetFormat(void) const {
    return (this->voice != 0) ? this->format : 1;
}
