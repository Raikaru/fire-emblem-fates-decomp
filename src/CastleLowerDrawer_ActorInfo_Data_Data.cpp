#include "CastleLowerDrawer.h"

__attribute__((used))
CastleLowerDrawer::ActorInfo::Data::Data(const nn::math::VEC2& pos,
                                      map::MiniMap::Icon icon,
                                      castle::CIcon::BalloonType balloon) {
    this->pos = pos;
    this->icon = icon;
    this->balloon = balloon;
}
