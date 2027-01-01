#include "castle_CastleBuilding.h"

bool castle::CastleBuilding::Data::IsFood(void) const {
    if ((unsigned int)(this->value3 - 0x10) > 9u) {
        return false;
    }
    return true;
}
