#include "vps_wave12_castle_misc_accessors.h"

// Retail symbol: castle::anonymous_namespace::MI_Card::IsLocked(void) const
int castle::anonymous_namespace::MI_Card::IsLocked(void) const {
    return data->locked != 0;
}
