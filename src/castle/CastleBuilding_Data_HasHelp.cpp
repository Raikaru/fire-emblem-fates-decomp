#include "castle_CastleBuilding.h"

#pragma Otime
bool castle::CastleBuilding::Data::HasHelp(void) const {
    if (this->value28 >= 3 &&
        this->value29 >= 3 &&
        this->terrain <= 0x1f4) {
        return true;
    }
    return false;
}
