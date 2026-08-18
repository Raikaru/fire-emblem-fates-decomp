#include "vps_wave7_system_accessors.h"

// Retail symbol: link::castle::DataStoreSearchParam::IsUse(link::castle::DataStoreSearchParam::UseFlag) const
bool link::castle::DataStoreSearchParam::IsUse(UseFlag use) const {
    return (flags & static_cast<unsigned int>(use)) != 0;
}
