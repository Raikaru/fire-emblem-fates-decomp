#include "AccessorSetupMethods.h"

const castle::VEC2 *castle::CastleState::GetPlayerPosition(LocationType location) const {
    return &this->positions[location];
}
