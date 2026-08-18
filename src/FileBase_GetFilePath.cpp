#include "vps_wave16_accessors.h"

#pragma Otime
// Retail symbol: FileBase::GetFilePath(void) const
const char *FileBase::GetFilePath(void) const {
    return object ? reinterpret_cast<const char *>(object) + 0x1c : "";
}
