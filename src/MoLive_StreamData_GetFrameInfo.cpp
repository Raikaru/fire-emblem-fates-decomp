#include "vps_wave12_castle_misc_accessors.h"

// Retail symbol: MoLive::StreamData::GetFrameInfo(void) const
const void *MoLive::StreamData::GetFrameInfo(void) const {
    unsigned int index = end >= start ? end - start : end;
    return reinterpret_cast<const void *>(frames[index].value);
}
