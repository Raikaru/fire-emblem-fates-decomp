#ifndef FATES_CASTLE_LOWER_DRAWER_BUILDING_INFO_H
#define FATES_CASTLE_LOWER_DRAWER_BUILDING_INFO_H

namespace castle {
namespace CIcon {
enum BalloonType {
    BALLOON_0 = 0,
};
}
}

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
