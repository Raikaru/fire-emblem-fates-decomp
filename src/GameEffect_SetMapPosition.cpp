// Retail symbol: GameEffect::SetMapPosition(const nn::math::VEC3&)
#pragma Otime
#include "GameEffect.h"

GameEffect GameEffect::SetMapPosition(const nn::math::VEC3 &position) {
    return SetMapPosition(position.x, position.y, position.z);
}
