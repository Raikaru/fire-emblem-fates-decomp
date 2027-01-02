#ifndef FATES_CASTLE_LOWER_DRAWER_BUILDING_INFO_H
#define FATES_CASTLE_LOWER_DRAWER_BUILDING_INFO_H

#include "castle_CIcon_BalloonType.h"

namespace CastleLowerDrawer {

struct BuildingInfo {
    struct Data {
        unsigned short id;
        unsigned char kind;
        unsigned char level;
        unsigned char balloon;
        Data(unsigned short id, unsigned char kind, unsigned char level,
             castle::CIcon::BalloonType balloon);
    };
};

}

#endif
