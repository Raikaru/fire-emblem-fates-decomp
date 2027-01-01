#include "castle_Actor.h"

#pragma Otime
int castle::Actor::GetBalloonU(void) const {
    switch (balloonType) {
    case 1: return 0;
    case 2: return 1;
    default: return 5;
    }
}
