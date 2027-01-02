#include "UnitIcon.h"

namespace {
unsigned char StandDirection(UnitAnim::Type animation) {
    const unsigned char directions[12] = {4,1,2,4,8,5,6,9,10,4,4,4};
    return directions[animation];
}


}

int UnitIcon::GetRotDir(UnitAnim::Type from, UnitAnim::Type to) {
    unsigned char fromDirection = StandDirection(from);
    unsigned char toDirection = StandDirection(to);
    int start, end;
    switch (fromDirection) {
    default: start = 0; break;
    case 6: start = 45; break;
    case 2: start = 90; break;
    case 10: start = 135; break;
    case 8: start = 180; break;
    case 9: start = 225; break;
    case 1: start = 270; break;
    case 5: start = 315; break;
    }
    switch (toDirection) {
    case 6: end = 45; break;
    case 2: end = 90; break;
    case 10: end = 135; break;
    case 8: end = 180; break;
    case 9: end = 225; break;
    case 1: end = 270; break;
    case 5: end = 315; break;
    default: end = 0; break;
    }
    int delta = end - start;
    int sign = 0;
    if (delta > 0) sign = 1;
    else if (delta < 0) {
        sign = -1;
        delta = -delta;
    }
    if (delta > 180) sign = -sign;
    return sign;
}
