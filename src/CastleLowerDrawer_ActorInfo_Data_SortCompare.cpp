#pragma O3
#pragma Otime
#include "CastleLowerDrawer.h"
// Retail symbol: CastleLowerDrawer::ActorInfo::Data::SortCompare(CastleLowerDrawer::ActorInfo::Data&,CastleLowerDrawer::ActorInfo::Data&,void*)
bool CastleLowerDrawer::ActorInfo::Data::SortCompare(Data& lhs, Data& rhs, void*) {
    if (lhs.pos.y == rhs.pos.y) {
        if (lhs.pos.x < rhs.pos.x)
            return true;
    } else if (lhs.pos.y > rhs.pos.y) {
        return true;
    }
    return false;
}
