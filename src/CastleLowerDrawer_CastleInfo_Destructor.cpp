#pragma O3
#pragma Otime
#include "CastleLowerDrawer.h"
// Retail symbol: CastleLowerDrawer::CastleInfo::~CastleInfo(void)
CastleLowerDrawer::CastleInfo::~CastleInfo(void) {
    if (buildings) {
        delete buildings;
        buildings = 0;
    }
    if (actors) {
        delete actors;
        actors = 0;
    }
    if (balloons) {
        delete balloons;
        balloons = 0;
    }
}
