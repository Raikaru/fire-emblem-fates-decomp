#include "AccessorSetupMethods.h"

const nn::math::VEC2 *castle::CastleState::GetPlayerPosition(LocationType location) const {
    return &this->positions[location];
}
