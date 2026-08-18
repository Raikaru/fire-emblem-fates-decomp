#include "castle_CastleUserData2.h"

namespace {
const float kTimeHourTable[] = {
    0.0f, 1.0f, 2.0f, 3.0f, 4.0f, 5.0f,
    6.0f, 7.0f, 8.0f, 9.0f, 10.0f, 11.0f,
    12.0f, 13.0f, 14.0f, 15.0f, 16.0f, 17.0f,
    18.0f, 19.0f, 20.0f, 21.0f, 22.0f, 23.0f
};
}

float castle::CastleUserData2::GetTimeHour(void) const {
    return kTimeHourTable[timeHour];
}
