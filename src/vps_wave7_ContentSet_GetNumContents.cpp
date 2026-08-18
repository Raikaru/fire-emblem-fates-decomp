#include "vps_wave7_system_accessors.h"

// Retail symbol: nn::ec::CTR::ContentSet::GetNumContents(void) const
unsigned int nn::ec::CTR::ContentSet::GetNumContents(void) const {
    return block->count;
}
