#include "castle_CastleBuilding.h"

bool castle::CastleBuilding::Data::IsTerrain(void) const {
    return terrain > 0x1f4;
}
