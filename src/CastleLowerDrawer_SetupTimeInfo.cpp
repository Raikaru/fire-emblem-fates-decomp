#pragma Otime
#include "vps_wave45_castle_lower_drawer.h"

// CastleLowerDrawer::SetupTimeInfo(castle::TimeType)
void CastleLowerDrawer::SetupTimeInfo(castle::TimeType value) {
    *reinterpret_cast<unsigned char *>(reinterpret_cast<char *>(this) + 0x1488) = static_cast<unsigned char>(value);
}
