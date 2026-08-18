#include "vps_wave16_accessors.h"

#pragma Otime
// Retail symbol: FileBase::IsDone(void) const
int FileBase::IsDone(void) const {
    return object && (object->flags & 0x04000000);
}
