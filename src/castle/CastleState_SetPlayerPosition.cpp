#include "AccessorSetupMethods.h"

void castle::CastleState::SetPlayerPosition(LocationType location, nn::math::VEC2 value) {
    this->positions[location] = value;
}
