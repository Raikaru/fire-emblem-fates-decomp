#include "ActionEvWalkTo.h"

#pragma Otime
int ActionEvWalkTo::IsAllowedToEnd(void) const {
    return 0;
}

const char* ActionEvWalkTo::GetAnimName(void) const {
    return "\x95\xe0\x82\xab";
}

float ActionEvWalkTo::GetTurnRate(void) const {
    return 0.0f;
}

float ActionEvWalkTo::GetDefaultAcc(void) const {
    return 0.15f;
}

float ActionEvWalkTo::GetDefaultMaxVel(void) const {
    return 0.32f;
}
