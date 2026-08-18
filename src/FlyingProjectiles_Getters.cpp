#include "FlyingProjectiles.h"

#pragma Otime

float FlyingArrow::GetRotYDeg(void) const {
    return 90.0f;
}
bool FlyingArrow::IsEnd(void) const {
    return this->value58 > 0xc0400000;
}

float FlyingArrow::GetSpeed(void) const {
    return 180.0f;
}

float FlyingSword::GetRotYDeg(void) const {
    return 0.0f;
}

float FlyingSword::GetSpeed(void) const {
    return 140.0f;
}


