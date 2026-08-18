#include "vps_wave16_accessors.h"

#pragma Otime
// Retail symbol: FileBase::IsAsyncLoading(void) const
int FileBase::IsAsyncLoading(void) const {
    return object && (object->flags & 0x60000000);
}
