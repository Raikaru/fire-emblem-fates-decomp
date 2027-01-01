#include "castle_CastleBuilding.h"

// Retail symbol: castle::CastleBuilding::Data::IsGolem(void) const
int castle::CastleBuilding::Data::IsGolem(void) const {
    return (value30 & 0xffu) == 14 || (value30 & 0xffu) == 15;
}
