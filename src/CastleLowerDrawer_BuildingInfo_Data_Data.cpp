#include "CastleLowerDrawer_BuildingInfo.h"

__attribute__((used))
CastleLowerDrawer::BuildingInfo::Data::Data(unsigned short id, unsigned char kind,
                         unsigned char level, castle::CIcon::BalloonType balloon) {
    this->id = id;
    this->kind = kind;
    this->level = level;
    this->balloon = balloon;
}
