#ifndef FATES_FN_001FD340_H
#define FATES_FN_001FD340_H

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
