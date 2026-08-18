#include "vps_wave7_system_accessors.h"

// Retail symbol: nn::nex::InetAddress::GetAddress(void) const
unsigned int nn::nex::InetAddress::GetAddress(void) const {
    return (address >> 24) | ((address >> 8) & 0x0000ff00u) |
           ((address << 8) & 0x00ff0000u) | (address << 24);
}
