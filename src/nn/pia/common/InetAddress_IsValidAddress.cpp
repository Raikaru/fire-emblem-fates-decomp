#include "system_accessors.h"

// Retail symbol: nn::pia::common::InetAddress::IsValidAddress(void) const
bool nn::pia::common::InetAddress::IsValidAddress(void) const {
    return address != 0;
}
