#include "DirectAccessors.h"

nn::pia::session::SyncClock::SyncClock(void) {
    unsigned long long zero = 0;
    unsigned long long *value = &this->baseTime;
    *value = zero;
    this->baseTimeValid = 0;
}
