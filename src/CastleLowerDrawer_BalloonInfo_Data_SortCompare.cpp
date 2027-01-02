#pragma O3
#pragma Otime
#include "CastleLowerDrawer.h"
// Retail symbol: CastleLowerDrawer::BalloonInfo::Data::SortCompare(CastleLowerDrawer::BalloonInfo::Data&,CastleLowerDrawer::BalloonInfo::Data&,void*)
bool CastleLowerDrawer::BalloonInfo::Data::SortCompare(Data& lhs, Data& rhs, void*) {
    if (lhs.pos.y == rhs.pos.y) {
        if (lhs.pos.x < rhs.pos.x)
            return true;
    } else if (lhs.pos.y > rhs.pos.y) {
        return true;
    }
    return false;
}
