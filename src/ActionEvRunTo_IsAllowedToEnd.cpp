#include "ActionEvRunTo.h"

#pragma Otime
int ActionEvRunTo::IsAllowedToEnd(void) const {
    return 1;
}

const char* ActionEvRunTo::GetAnimName(void) const {
    return "Run";
}

float ActionEvRunTo::GetTurnRate(void) const {
    return 0.6666667f;
}

float ActionEvRunTo::GetDefaultAcc(void) const {
    return 0.2f;
}

float ActionEvRunTo::GetDefaultMaxVel(void) const {
    return 1.3f;
}
