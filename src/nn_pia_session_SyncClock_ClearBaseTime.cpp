#include "DirectMethodConstructors.h"

void nn::pia::session::SyncClock::ClearBaseTime(void) {
    baseTimeValid = 0;
    baseTime = 0;
}
