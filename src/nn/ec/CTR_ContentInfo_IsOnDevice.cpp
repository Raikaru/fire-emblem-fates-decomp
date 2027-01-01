#include "vps_wave7_system_accessors.h"

// Retail symbol: nn::ec::CTR::ContentInfo::IsOnDevice(void) const
bool nn::ec::CTR::ContentInfo::IsOnDevice(void) const {
    return (flags & 1) != 0;
}
