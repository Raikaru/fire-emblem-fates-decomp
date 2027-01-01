#include "DirectAccessors.h"

nn::pia::session::SyncClock::SyncClock(void) {
    unsigned long long zero = 0;
    unsigned long long *value = &this->value8;
    *value = zero;
    this->value10 = 0;
}
