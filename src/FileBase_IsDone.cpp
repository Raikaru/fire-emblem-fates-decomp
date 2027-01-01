#include "AICannonData.h"

#pragma Otime
// Retail symbol: FileBase::IsDone(void) const
bool FileBase::IsDone(void) const {
    return object && (object->flags & 0x04000000);
}
