#include "castle_Actor.h"

#pragma Otime
int castle::Actor::GetBalloonL(void) const {
    switch (balloonType) {
    case 1: return 2;
    case 2: return 3;
    default: return 5;
    }
}
