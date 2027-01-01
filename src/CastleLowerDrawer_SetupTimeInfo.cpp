#pragma Otime
#include "CastleLowerDrawer.h"

// CastleLowerDrawer::SetupTimeInfo(castle::TimeType)
void CastleLowerDrawer::SetupTimeInfo(castle::TimeType value) {
    *reinterpret_cast<unsigned char *>(reinterpret_cast<char *>(this) + 0x1488) = static_cast<unsigned char>(value);
}
