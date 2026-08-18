#include "castle_CastleUserData.h"

namespace castle {
namespace {
const float kTimeHourTable[4] = { 6.0f, 12.0f, 18.5f, 21.0f };
}
}

float castle::CastleUserData::GetTimeHour(void) const {
    return kTimeHourTable[timeHour];
}
