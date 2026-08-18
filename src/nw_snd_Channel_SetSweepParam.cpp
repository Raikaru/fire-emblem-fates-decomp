#include "Wave42SoundRuntimeMethods.h"

void nw::snd::internal::driver::Channel::SetSweepParam(float value, int period, bool enabled) {
    this->sweepParam = value;
    this->sweepValue = 0;
    this->sweepPeriod = period;
    this->sweepEnabled = enabled;
}
