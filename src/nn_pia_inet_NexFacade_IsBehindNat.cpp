#include "DirectAccessors.h"

int nn::pia::inet::NexFacade::IsBehindNat(const StationLocation& location) {
    return location.behindNat & 1;
}
