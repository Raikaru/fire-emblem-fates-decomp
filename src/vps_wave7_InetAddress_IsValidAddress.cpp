#include "vps_wave7_system_accessors.h"

// Retail symbol: nn::pia::common::InetAddress::IsValidAddress(void) const
bool nn::pia::common::InetAddress::IsValidAddress(void) const {
    return value != 0;
}
