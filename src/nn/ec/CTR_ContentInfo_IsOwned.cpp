#include "vps_wave7_system_accessors.h"

// Retail symbol: nn::ec::CTR::ContentInfo::IsOwned(void) const
bool nn::ec::CTR::ContentInfo::IsOwned(void) const {
    return (flags & 2) != 0;
}
