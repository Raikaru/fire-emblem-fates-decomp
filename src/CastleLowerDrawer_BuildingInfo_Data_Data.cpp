#include "CastleLowerDrawer_BuildingInfo.h"

namespace CastleLowerDrawer {

__attribute__((used))
BuildingInfo::Data::Data(unsigned short id, unsigned char kind,
                         unsigned char level, castle::CIcon::BalloonType balloon) {
    this->id = id;
    this->kind = kind;
    this->level = level;
    this->balloon = balloon;
}

}
