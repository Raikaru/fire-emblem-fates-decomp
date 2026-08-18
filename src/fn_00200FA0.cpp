#include "fn_00200FA0.h"

namespace CastleLowerDrawer {

__attribute__((used))
ActorInfo::Data::Data(const nn::math::VEC2& pos, map::MiniMap::Icon icon,
                      castle::CIcon::BalloonType balloon) {
    this->pos = pos;
    this->icon = icon;
    this->balloon = balloon;
}

}
